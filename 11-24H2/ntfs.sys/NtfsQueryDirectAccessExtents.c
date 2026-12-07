/*
 * XREFs of NtfsQueryDirectAccessExtents
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQueryDaxExtentsInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  PFILE_OBJECT FileObject; // rdi
  unsigned __int64 FsContext; // r12
  _WORD *FsContext2; // rdi
  __int64 v8; // r13
  KPROCESSOR_MODE v9; // r8
  __int16 v10; // r15
  unsigned __int16 *v11; // r9
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  unsigned int v14; // edi
  unsigned int v15; // r8d
  int v16; // eax
  signed int v17; // eax
  unsigned int Length; // edi
  _DWORD *v20; // rax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  char v22[4]; // [rsp+80h] [rbp-78h] BYREF
  unsigned int DaxExtentsInternal; // [rsp+84h] [rbp-74h]
  int v24; // [rsp+88h] [rbp-70h]
  __int64 v25; // [rsp+90h] [rbp-68h]
  _IRP *v26; // [rsp+98h] [rbp-60h]
  _IRP *v27; // [rsp+A0h] [rbp-58h]
  __int64 v28; // [rsp+A8h] [rbp-50h]
  __int128 v29; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-38h]

  v25 = a1;
  v26 = a2;
  v27 = a2;
  v22[0] = 0;
  v29 = 0LL;
  v30 = 0LL;
  a2->IoStatus.Information = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      v24 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v24 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v24 = 1;
  }
  v9 = NtfsEffectiveMode((__int64)a2);
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v10 = FsContext2[52];
      }
      else
      {
        LOBYTE(v10) = 0;
      }
      v12 = *(_QWORD *)(v8 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
      {
        v13 = 0;
      }
      v28 = v12 + 32;
      v11 = (unsigned __int16 *)((unsigned __int64)(FsContext2 + 8) & -(__int64)(FsContext2 != 0LL));
      McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
        *v11 >> 1,
        &fsctrl_c44409,
        (__int64)KeGetCurrentThread(),
        v24,
        v8,
        *(_WORD *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v13 >> 1,
        v12 + 32,
        *(_QWORD *)(FsContext + 184),
        *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
        *v11 >> 1,
        *((_QWORD *)v11 + 1),
        v10,
        v9);
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12AD8Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1224075;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
  {
    v14 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12ADA1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1224098;
    goto LABEL_62;
  }
  v16 = *(_DWORD *)(FsContext + 512);
  if ( (v16 & 0x4000000) != 0 )
  {
    v14 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12ADB3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1224116;
    goto LABEL_62;
  }
  if ( (v16 & 0x40) != 0 )
  {
    v14 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x12ADB9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1224122;
    goto LABEL_62;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v17 = -1073741202;
  }
  else
  {
    v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  DaxExtentsInternal = v17;
  if ( v17 >= 0 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( CurrentStackLocation->Parameters.Create.Options >= 0x18 && Length >= 8 )
    {
      v20 = NtfsMapUserBuffer((__int64)a2, 16);
      v22[0] = 1;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v29 = *(_OWORD *)&Parameters->NamedPipeType;
      v30 = *(_QWORD *)&Parameters->InboundQuota;
      v22[0] = 0;
      DaxExtentsInternal = NtfsQueryDaxExtentsInternal(
                             a1,
                             CurrentStackLocation->FileObject,
                             FsContext,
                             (__int64 *)&v29,
                             Length,
                             v20,
                             (__int64 *)&a2->IoStatus.Information,
                             v22);
      v14 = DaxExtentsInternal;
      if ( NtfsStatusDebugFlags
        && DaxExtentsInternal
        && DaxExtentsInternal != 294
        && DaxExtentsInternal - 298 > 1
        && DaxExtentsInternal < 0xFFFFFFED
        && DaxExtentsInternal != -1073741802
        && DaxExtentsInternal + 2147483643 > 1
        && DaxExtentsInternal != -1073741807
        && DaxExtentsInternal != 259
        && DaxExtentsInternal != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, DaxExtentsInternal, 0x12AE0Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, v27 != 0LL, (v14 & 0x80000000) == 0);
      return v14;
    }
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12ADD8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1224153;
    goto LABEL_62;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, DaxExtentsInternal, 0x12ADBFu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, DaxExtentsInternal, a2 != 0LL, (DaxExtentsInternal & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, DaxExtentsInternal, 0x12ADC0u);
  }
  return DaxExtentsInternal;
}
