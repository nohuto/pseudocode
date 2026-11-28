/*
 * XREFs of NtfsGetObjectId @ 0x140160B14
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  int v10; // edx
  int ObjectIdInternal; // edi
  unsigned int v13; // r8d
  __int64 v14; // rcx

  v2 = a2[23];
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_30;
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  if ( v8 && ((v10 = *(unsigned __int8 *)(v8 + 88), v10 == 2) || v10 == 3) )
  {
    if ( *(_QWORD *)(v7 + 160) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
      {
        ObjectIdInternal = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35048Eu);
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 3474575;
          goto LABEL_28;
        }
      }
      else
      {
        if ( a2[3] )
          goto LABEL_8;
        v14 = a2[1];
        if ( !v14 )
        {
          ObjectIdInternal = -1073741592;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x3504A7u);
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v13 = 3474600;
            goto LABEL_28;
          }
          return (unsigned int)ObjectIdInternal;
        }
        if ( (*(_BYTE *)(v14 + 10) & 5) != 0
           ? *(PVOID *)(v14 + 24)
           : MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u) )
        {
LABEL_8:
          if ( *(_DWORD *)(v2 + 8) < 0x40u )
          {
            ObjectIdInternal = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3504B1u);
            NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
            if ( NtfsStatusDebugFlags )
            {
              v13 = 3474610;
LABEL_28:
              NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v13);
            }
          }
          else
          {
            ObjectIdInternal = NtfsGetObjectIdInternal(a1);
            if ( ObjectIdInternal >= 0 )
              *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
            if ( NtfsStatusDebugFlags
              && ObjectIdInternal
              && ObjectIdInternal != 294
              && (unsigned int)(ObjectIdInternal - 298) > 1
              && (unsigned int)ObjectIdInternal < 0xFFFFFFED
              && ObjectIdInternal != -1073741608
              && ObjectIdInternal != -1073741802
              && ObjectIdInternal != -1073741807
              && (unsigned int)(ObjectIdInternal + 2147483643) > 1
              && ObjectIdInternal != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, ObjectIdInternal, 0x3504C5u);
            }
            NtfsExtendedCompleteRequestInternal(
              a1,
              (unsigned __int64)a2,
              ObjectIdInternal,
              a2 != 0LL,
              ObjectIdInternal >= 0);
          }
        }
        else
        {
          ObjectIdInternal = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3504A1u);
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v13 = 3474594;
            goto LABEL_28;
          }
        }
      }
    }
    else
    {
      ObjectIdInternal = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x350482u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741156, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3474563;
        goto LABEL_28;
      }
    }
  }
  else
  {
LABEL_30:
    ObjectIdInternal = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350477u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 3474552;
      goto LABEL_28;
    }
  }
  return (unsigned int)ObjectIdInternal;
}
