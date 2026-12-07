/*
 * XREFs of KseDriverLoadImage
 * Callers:
 *     IopInitializeBuiltinDriver
 *     MmLoadSystemImageEx
 * Callees:
 *     KsepApplyShimsToDriver
 *     KsepDebugPrint
 *     KsepEvntLogShimsApplied
 *     KsepGetShimsForDriver
 *     KsepLogInfo
 *     KsepPoolFreePaged
 *     KsepStringDuplicateUnicode
 */

__int64 __fastcall KseDriverLoadImage(ULONG_PTR a1, _DWORD *a2)
{
  int ShimsForDriver; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  void *v10; // [rsp+48h] [rbp-8h]
  unsigned int v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF

  v11 = 0;
  v12 = 0LL;
  v8 = 0uLL;
  v9 = 0LL;
  v10 = 0LL;
  *a2 = 0;
  if ( !a1 || dword_140E66D14 != 2 || (KseEngine & 1) != 0 )
  {
    goto LABEL_3;
  }
  ShimsForDriver = KsepStringDuplicateUnicode((__int64)&v8, (const void **)(a1 + 88));
  if ( ShimsForDriver >= 0 )
  {
    ShimsForDriver = KsepStringDuplicateUnicode((__int64)&v9, (const void **)(a1 + 72));
    if ( ShimsForDriver >= 0 )
    {
      ShimsForDriver = KsepGetShimsForDriver(
                         (__int64)&v8,
                         (__int64)&v9,
                         *(_QWORD *)(a1 + 48),
                         *(_DWORD *)(a1 + 64),
                         &v12,
                         &v11);
      if ( ShimsForDriver >= 0 )
      {
        ShimsForDriver = KsepApplyShimsToDriver(a1, (__int64)&v8, v12, v11);
        if ( ShimsForDriver >= 0 )
        {
          v6 = v11;
          v7 = v12;
          *a2 = 1;
          KsepEvntLogShimsApplied((unsigned __int16 *)&v8, v7, v6);
        }
      }
    }
  }
  if ( !ShimsForDriver )
  {
    dword_140E66D18 |= 0x800u;
    qword_140E66D68 = *(_QWORD *)(a1 + 48);
    goto LABEL_10;
  }
  if ( ShimsForDriver >= 0 )
  {
LABEL_10:
    KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 458948LL;
    if ( (KsepDebugFlag & 1) != 0 )
    {
      KsepDebugPrint(4LL, (int)"KSE: Applied %d shim(s) to [%ws].\n", v11, *((_QWORD *)&v8 + 1));
    }
    KsepLogInfo(4, "KSE: Applied %d shim(s) to [%ws].\n", v11, *((_QWORD *)&v8 + 1));
    goto LABEL_13;
  }
  if ( ShimsForDriver != -1073740948 )
  {
LABEL_3:
    ShimsForDriver = 0;
    goto LABEL_13;
  }
  KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 458939LL;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(4LL, (int)"KSE: driver blocked from loading [%ws].\n", *((_QWORD *)&v8 + 1));
  }
  KsepLogInfo(4, "KSE: driver blocked from loading [%ws].\n", *((_QWORD *)&v8 + 1));
LABEL_13:
  if ( *((_QWORD *)&v8 + 1) )
  {
    KsepPoolFreePaged(*((void **)&v8 + 1));
    v8 = 0LL;
  }
  if ( v10 )
  {
    KsepPoolFreePaged(v10);
  }
  return (unsigned int)ShimsForDriver;
}
