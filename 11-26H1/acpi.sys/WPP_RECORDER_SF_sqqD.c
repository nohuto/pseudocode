/*
 * XREFs of WPP_RECORDER_SF_sqqD
 * Callers:
 *     AcpiSetupNativeMethodContext
 *     AcpiTranslatePepDeviceControlResourcesInternal
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sqqD(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, int a5, const char *a6, ...)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  unsigned __int64 v10; // r11
  __int64 v11; // rsi
  ULONG v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  const char *v16; // rcx
  bool v17; // zf
  __int64 v19; // [rsp+E0h] [rbp+38h] BYREF
  va_list va; // [rsp+E0h] [rbp+38h]
  __int64 v21; // [rsp+E8h] [rbp+40h] BYREF
  va_list va1; // [rsp+E8h] [rbp+40h]
  va_list va2; // [rsp+F0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v6 = -1LL;
  v7 = a6;
  v10 = (unsigned __int64)a3 >> 16;
  v11 = 5LL;
  v13 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control[v10].Logger,
      43LL,
      &WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
      a4,
      v16,
      v15,
      (__int64 *)va,
      8LL,
      (__int64 *)va1);
  }
  v17 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v11 = v6 + 1;
    v17 = a6 == 0LL;
  }
  if ( v17 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           a3,
           (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
           a4,
           v7,
           v11,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
