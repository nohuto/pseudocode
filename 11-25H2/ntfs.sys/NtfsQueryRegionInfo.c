/*
 * XREFs of NtfsQueryRegionInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, _IRP *a2)
{
  unsigned __int16 *v4; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // r11
  unsigned __int8 *FsContext2; // rcx
  __int64 v9; // r15
  int v10; // eax
  int v11; // r12d
  int v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  _IRP *MasterIrp; // rcx
  unsigned int Options; // r8d
  unsigned int Length; // r9d
  unsigned int v19; // eax
  signed int v20; // r15d
  _IRP *v21; // rbx
  signed int v22; // ebx
  __int64 v23; // rcx
  unsigned __int16 v24; // r9
  unsigned int v25; // [rsp+58h] [rbp-50h]
  size_t Size[7]; // [rsp+70h] [rbp-38h] BYREF
  int v27; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v28; // [rsp+C0h] [rbp+18h]
  void *Src; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0LL;
  LOBYTE(v27) = 0;
  Src = 0LL;
  Size[0] = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v11 = 1;
  }
  a2->IoStatus.Information = 0LL;
  if ( !FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v27 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v27 = 0;
      }
      if ( FsContext2 )
      {
        v4 = (unsigned __int16 *)(FsContext2 + 16);
      }
      v23 = *(_QWORD *)(v9 + 248);
      v24 = *(_WORD *)(v23 + 6);
      if ( v24 > 0x40u || (v24 & 1) != 0 )
      {
        v24 = 0;
      }
      Size[1] = v23 + 32;
      v25 = *v4 >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v25,
        &fsctrl_c40976,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v24 >> 1,
        v23 + 32,
        v11,
        FsContext[23],
        *(_QWORD *)(FsContext[23] + 8LL),
        v25,
        *((_QWORD *)v4 + 1),
        v27);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A020u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1220641;
    goto LABEL_93;
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 0x8000021) == 1 )
  {
    goto LABEL_24;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v13 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12A030u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1220657;
LABEL_93:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( (v12 & 0x8000001) == 1 )
  {
LABEL_24:
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options >= 0x10 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length >= 0x20 )
        {
          v19 = *(_DWORD *)(&MasterIrp->Size + 1);
          if ( v19 <= Options && v19 >= 0x10 && *(_DWORD *)&MasterIrp->Type == 32 )
          {
            if ( v19 < Options )
            {
              Options = *(_DWORD *)(&MasterIrp->Size + 1);
            }
            v20 = NtfsCallQueryTieringRegionIoctl(
                    a1,
                    *(_QWORD *)(a1 + 96),
                    Options,
                    Length,
                    (unsigned int)MasterIrp->MdlAddress,
                    HIDWORD(MasterIrp->MdlAddress),
                    &MasterIrp->Flags,
                    (unsigned int **)&Src,
                    (char *)&v27,
                    Size);
            v28 = v20;
            v21 = a2->AssociatedIrp.MasterIrp;
            if ( (int)(v20 + 0x80000000) < 0 || v20 == -2147483643 )
            {
              memmove(a2->AssociatedIrp.MasterIrp, Src, Size[0]);
              *(_DWORD *)&v21->Type = 64;
            }
            a2->IoStatus.Information = Size[0];
            if ( Src )
            {
              if ( (_BYTE)v27 )
              {
                ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
              }
              else
              {
                ExFreePoolWithTag(Src, 0);
              }
            }
            v22 = v28;
            if ( NtfsStatusDebugFlags
              && v28
              && v28 != 294
              && v28 - 298 > 1
              && v28 < 0xFFFFFFED
              && v28 != -1073741802
              && v28 + 2147483643 > 1
              && v28 != -1073741807
              && v28 != 259
              && v28 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v28, 0x12A0BFu);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, v20 >= 0);
            v13 = v28;
            if ( !NtfsStatusDebugFlags
              || !v28
              || v28 == 294
              || v28 - 298 <= 1
              || v28 >= 0xFFFFFFED
              || v28 == -1073741802
              || v28 + 2147483643 <= 1
              || v28 == -1073741807
              || v28 == 259
              || v28 == -1073741608 )
            {
              return v13;
            }
            v14 = 1220800;
          }
          else
          {
            v13 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A06Cu);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
            if ( !NtfsStatusDebugFlags )
            {
              return v13;
            }
            v14 = 1220717;
          }
        }
        else
        {
          v13 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A05Du);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v13;
          }
          v14 = 1220702;
        }
      }
      else
      {
        v13 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A053u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v13;
        }
        v14 = 1220692;
      }
    }
    else
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A049u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1220682;
    }
    goto LABEL_93;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x12A03Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A03Du);
  }
  return 3221226094LL;
}
