/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
    {
      result = StringCchCopyW((char *)v8, 260LL, v7);
    }
  }
  if ( (int)result >= 0 )
  {
    return PathGetPathDisplayName((__int64)v8, (__int64)v4, v3);
  }
  return result;
}
