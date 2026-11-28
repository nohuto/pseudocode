/*
 * XREFs of NtfsZeroRange @ 0x14025C91C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x140043B1C (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *a1, unsigned __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  int v7; // ebx
  unsigned int v8; // r8d
  __int64 *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  a1[3] |= 1u;
  LOBYTE(v2) = 0;
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  if ( v6 >= 0x10 )
  {
    if ( v6 >= 0x18 && (v2 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v2 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        McTemplateU0pdd_EtwWriteTransfer(
          (unsigned int)*(char *)(a2 + 64),
          &fsctrl_c14218,
          (__int64)KeGetCurrentThread(),
          v2,
          *(_BYTE *)(a2 + 64));
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x123793u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1193876;
        goto LABEL_47;
      }
    }
    else
    {
      v9 = *(__int64 **)(a2 + 24);
      if ( *v9 < 0 || (v10 = v9[1], v10 < 0) || *v9 > v10 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237A2u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193891;
          goto LABEL_47;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), &v13, &v16, &v15, &v14, 1) == 2 )
      {
        if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
        {
          v7 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1237B8u);
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193913;
            goto LABEL_47;
          }
        }
        else if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
        {
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237C8u);
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193929;
            goto LABEL_47;
          }
        }
        else
        {
          v11 = v15;
          a1[66] = *(_DWORD *)(v14 + 100);
          v7 = NtfsZeroRangeInStream((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), v11, v9, v9[1], v2);
          if ( v7 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( v7 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v7 < 0xFFFFFFED
                && v7 != -1073741802
                && (unsigned int)(v7 + 2147483643) > 1
                && v7 != -1073741807
                && v7 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)a1, v7, 0x1237F0u);
              }
              NtfsRaiseStatusInternal((__int64)a1, v7, 0, 0, 1193968LL);
            }
            if ( NtfsStatusDebugFlags && v7 && v7 != 294 && (unsigned int)(v7 - 298) > 1 )
              NtfsStatusTraceAndDebugInternal((__int64)a1, v7, 0x1237ECu);
            NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v7, a2 != 0, v7 >= 0);
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237B2u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193907;
          goto LABEL_47;
        }
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x123774u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193845;
LABEL_47:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return (unsigned int)v7;
}
