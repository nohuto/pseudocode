/*
 * XREFs of NtfsCleanVolumeMetadata
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanMftMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanUsnJournalMetadata
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextExtension
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCleanVolumeMetadata(__int64 a1, PIRP a2)
{
  int v4; // edi
  unsigned int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  ULONG Options; // r15d
  __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD *v10; // rsi
  __int64 v11; // rax
  _QWORD *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // r15d
  unsigned __int16 *v16; // rdi
  __int64 v17; // r11
  unsigned __int16 v18; // dx
  __int64 v20; // [rsp+20h] [rbp-39h]
  __int64 v21; // [rsp+30h] [rbp-29h]
  __int64 v22; // [rsp+70h] [rbp+17h] BYREF
  __int64 v23; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+80h] [rbp+27h] BYREF
  int v25; // [rsp+D0h] [rbp+77h]
  __int64 v26; // [rsp+D8h] [rbp+7Fh] BYREF

  v26 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v25 = -1;
  if ( (dword_1400999B8 & 0x4000) == 0 && (dword_1400999B8 & 0x8000000) == 0 )
  {
    v4 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x12AABFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1223360;
LABEL_88:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
      return (unsigned int)v4;
    }
    return (unsigned int)v4;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v26, &v24, &v23, &v22, 1);
  if ( !v22 || !_bittest16((const signed __int16 *)(v22 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v22 )
      {
        v15 = *(unsigned __int16 *)(v22 + 104);
      }
      else
      {
        v15 = 0;
      }
      if ( v22 )
      {
        v16 = (unsigned __int16 *)(v22 + 16);
      }
      else
      {
        v16 = 0LL;
      }
      v17 = *(_QWORD *)(v26 + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
      {
        v18 = 0;
      }
      LODWORD(v21) = v18 >> 1;
      LODWORD(v20) = *(unsigned __int16 *)(v26 + 7872) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        *v16 >> 1,
        &fsctrl_c43738,
        KeGetCurrentThread(),
        v26,
        v20,
        *(_QWORD *)(v26 + 7880),
        v21,
        v17 + 32,
        *(_QWORD *)(v23 + 184),
        *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
        *v16 >> 1,
        *((_QWORD *)v16 + 1),
        v15);
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12AAE9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1223402;
      goto LABEL_88;
    }
    return (unsigned int)v4;
  }
  if ( (*(_DWORD *)(v26 + 4) & 0x2000000) == 0 )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( Options - 1 <= 2 )
    {
      v4 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12AAFCu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1223421;
        goto LABEL_88;
      }
      return (unsigned int)v4;
    }
    v4 = NtfsCleanLogFileMetadata((_LIST_ENTRY *)a1, 0);
    if ( v4 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v4 < 0xFFFFFFED
        && v4 != -1073741802
        && (unsigned int)(v4 + 2147483643) > 1
        && v4 != -1073741807
        && v4 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v4, 0x12AB08u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0LL, v4 >= 0);
      if ( NtfsStatusDebugFlags
        && (unsigned int)v4 < 0xFFFFFFED
        && v4 != -1073741802
        && (unsigned int)(v4 + 2147483643) > 1
        && v4 != -1073741807
        && v4 != -1073741608 )
      {
        v5 = 1223433;
        goto LABEL_88;
      }
      return (unsigned int)v4;
    }
    v9 = a1 + 472;
    v10 = (_QWORD *)(a1 + 472);
    if ( !*(_QWORD *)(a1 + 472) )
    {
      if ( Options )
      {
        v25 = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
        if ( (v25 & 0xFFFFFFE0) != 0 )
        {
          v4 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12AB14u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v5 = 1223445;
            goto LABEL_88;
          }
          return (unsigned int)v4;
        }
      }
      NtfsInitializeIrpContextExtension(a1);
      v10 = (_QWORD *)(a1 + 472);
    }
    if ( *(_BYTE *)(*(_QWORD *)v9 + 112LL) )
    {
      v25 = *(_DWORD *)(*(_QWORD *)v9 + 108LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v9 + 108LL) = v25;
      *(_BYTE *)(*(_QWORD *)v9 + 112LL) = 1;
      *(_QWORD *)(*(_QWORD *)v9 + 72LL) = SharedUserData.TickCountQuad;
    }
    if ( (v25 & 1) != 0 )
    {
      v4 = NtfsCleanQuotaFileMetadata((_LIST_ENTRY *)a1);
      if ( v4 < 0 )
      {
        goto LABEL_60;
      }
      v11 = *v10;
      v10 = (_QWORD *)(a1 + 472);
      *(_DWORD *)(v11 + 108) &= ~1u;
    }
    v12 = v10;
    if ( (v25 & 2) != 0 )
    {
      v4 = NtfsCleanMftMetadata(a1);
      if ( v4 < 0 )
      {
        goto LABEL_60;
      }
      v13 = *v10;
      v10 = (_QWORD *)(a1 + 472);
      *(_DWORD *)(v13 + 108) &= ~2u;
    }
    if ( (v25 & 8) == 0 )
    {
LABEL_54:
      if ( (v25 & 4) != 0 )
      {
        *(_DWORD *)(*v12 + 108LL) &= ~4u;
      }
      v4 = NtfsCleanLogFileMetadata((_LIST_ENTRY *)a1, (v25 & 0x10) != 0 ? 0xC : 0);
      if ( v4 >= 0 )
      {
        *(_DWORD *)(*v12 + 108LL) &= ~0x10u;
        *(_QWORD *)(*v12 + 72LL) = (signed __int64)((unsigned int)dword_1400996B0
                                                  * (SharedUserData.TickCountQuad - *(_QWORD *)(*v12 + 72LL)))
                                 / 10000000;
      }
      goto LABEL_60;
    }
    v4 = NtfsCleanUsnJournalMetadata((_LIST_ENTRY *)a1, v8);
    if ( v4 >= 0 )
    {
      v14 = *v12;
      v12 = v10;
      *(_DWORD *)(v14 + 108) &= ~8u;
      goto LABEL_54;
    }
LABEL_60:
    if ( NtfsStatusDebugFlags
      && v4
      && v4 != 294
      && (unsigned int)(v4 - 298) > 1
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741802
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != -1073741807
      && v4 != 259
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v4, 0x12ABB9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0LL, v4 >= 0);
    return (unsigned int)v4;
  }
  v4 = -1073741662;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12AAEFu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v5 = 1223408;
    goto LABEL_88;
  }
  return (unsigned int)v4;
}
