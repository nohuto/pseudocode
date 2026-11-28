/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x1800B6324
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1800B5B20 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtRemote::_GetDisplayName(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // r11d
  unsigned __int16 *v4; // r10
  __int64 v5; // r8
  __int64 result; // rax
  char *v7; // r8
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = a3;
  *a2 = 0;
  v4 = a2;
  v5 = *((_QWORD *)this + 72);
  result = 2147500037LL;
  v8[0] = 0;
  if ( !*(_DWORD *)(v5 + 180) )
  {
    v7 = *(char **)(v5 + 160);
    if ( *(_WORD *)v7 )
      result = StringCchCopyW((char *)v8, 260LL, v7);
  }
  if ( (int)result >= 0 )
    return PathGetPathDisplayName(v8, v4, v3);
  return result;
}
