/*
 * XREFs of VmProxyRemovePath @ 0x140068704
 * Callers:
 *     VmProxyAddRemovePath @ 0x140082E5C (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x140034540 (memmove.c)
 *     VmProxyGetPrefix @ 0x1400685EC (VmProxyGetPrefix.c)
 *     VmProxyIsSubString @ 0x14006C02C (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 Prefix; // rax
  __int64 *v7; // rbp
  int *v8; // r14
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rdx
  int IsSubString; // edi
  __int64 v13; // r8
  int Default; // eax
  int v15; // edx
  __int64 v16; // rax
  int v17; // r8d
  int v18; // ebx
  void *v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  if ( !v5 )
    return (unsigned int)-1073741811;
  if ( !a3 )
  {
    v7 = (__int64 *)(a1 + 56);
    v8 = (int *)(a1 + 48);
    goto LABEL_9;
  }
  Prefix = VmProxyGetPrefix(a1, a3, 0);
  if ( !Prefix )
    return (unsigned int)-1073741811;
  v7 = (__int64 *)(Prefix + 16);
  v8 = (int *)(Prefix + 24);
LABEL_9:
  v9 = *v7;
  if ( !v9 )
    return (unsigned int)-1073741275;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)(v9 + 2 * v10) );
  if ( !v10 )
    return (unsigned int)-1073741275;
  IsSubString = VmProxyIsSubString(v9, a2, &v20);
  if ( IsSubString >= 0 )
  {
    if ( v20 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)v20 + v16) );
      v17 = *v8;
      do
        ++v4;
      while ( *((_WORD *)v20 + v4) );
      v18 = v17 - 2 * v4 - 2;
      memmove(
        v20,
        (char *)v20 + 2 * (unsigned int)v16 + 2,
        v17 - 2 * (unsigned int)(((__int64)v20 + 2 * (unsigned int)v16 + 2 - v9) >> 1));
      *v8 = v18;
      return (unsigned int)IsSubString;
    }
    return (unsigned int)-1073741275;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v11, v13);
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(Default, v15, 1, 13, (__int64)&WPP_21757cae172839c3bf7ee0615dbb680b_Traceguids, IsSubString);
  }
  return (unsigned int)IsSubString;
}
