/*
 * XREFs of PepQueryWpsTable
 * Callers:
 *     PepQueryUpdateWpsTable
 * Callees:
 *     _guard_dispatch_icall
 *     GetDevExtFromIndex
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PepQueryWpsTable(__int64 DevExtFromIndex)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rsi
  int v4; // ebx
  char v6[4]; // [rsp+28h] [rbp-30h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  unsigned int v9; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0LL;
  v9 = 0;
  v7 = 0LL;
  if ( dword_140016FC8 == dword_1400165E4 )
  {
    v3 = qword_140016FD8;
    v4 = *(_DWORD *)qword_140016FD8;
    memset(qword_140016FD8, 0, (unsigned int)(24 * *(_DWORD *)qword_140016FD8 + 8));
    *v3 = v4;
    KeInitializeEnumerationContext((__int64)&v7, (__int64)&unk_140016A28);
    while ( !(unsigned int)KeEnumerateNextProcessor((__int64)&v9, (__int64)&v7) )
    {
      DevExtFromIndex = GetDevExtFromIndex(v9);
      *(_QWORD *)&v3[6 * *(unsigned int *)(DevExtFromIndex + 56) + 2] = *(_QWORD *)(DevExtFromIndex + 1120);
    }
    v2 = ((__int64 (__fastcall *)(_QWORD, _DWORD *))qword_140016A20)(*(_QWORD *)(DevExtFromIndex + 1120), v3);
    if ( v2 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = v2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)2,
        0xCu,
        (LPGUID)&WPP_8e2bd501024a3f356a388249f760a2d5_Traceguids,
        *(_DWORD *)v6,
        v7,
        v8);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
