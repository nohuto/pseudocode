/*
 * XREFs of ?IsOffloadDisabled@@YAHPEAUIMMDevice@@@Z
 * Callers:
 *     AudioServerIsFormatSupported
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsOffloadDisabled(struct IMMDevice *a1)
{
  unsigned int v1; // ebx
  int v2; // eax
  int v3; // edi
  __int64 v4; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v7 = 0LL;
  v2 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))a1->lpVtbl->OpenPropertyStore)(a1, 0LL, &v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("TryGetDevicePropertyStore", 1331, v2);
LABEL_5:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::GetPropertyStoreProperty", 2058, v3);
    goto LABEL_6;
  }
  v4 = v7;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
         v7,
         &PKEY_Endpoint_AllowOffloading,
         &pvar);
  if ( v3 < 0 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v4 = v7;
LABEL_7:
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v3 >= 0 )
  {
    if ( pvar.vt )
    {
      LOBYTE(v1) = pvar.iVal == 0;
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_d97cd75b7e523f6e3aab445bd1885f2d_Traceguids, v3);
  }
  PropVariantClear(&pvar);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_d97cd75b7e523f6e3aab445bd1885f2d_Traceguids, v1);
  }
  return v1;
}
