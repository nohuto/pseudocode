/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x14000E168
 * Callers:
 *     UsbcDbgBreak @ 0x140014078 (UsbcDbgBreak.c)
 *     GetDeviceText @ 0x14002AC94 (GetDeviceText.c)
 *     ChangeParentD3ColdStateLocked @ 0x14002C6F0 (ChangeParentD3ColdStateLocked.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qs(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned int v13; // ebp
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // rcx
  int v19; // [rsp+20h] [rbp-48h]

  v7 = a7;
  v10 = -1LL;
  v11 = (unsigned __int64)a3 >> 16;
  v13 = a2;
  v14 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v11 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v14, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v11 + 1) >= a2 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a7;
    if ( !a7 )
      v18 = "NULL";
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v11),
      43LL,
      a5,
      a4,
      &a6,
      8LL,
      v18,
      v17,
      0LL);
  }
  if ( v7 )
  {
    do
      ++v10;
    while ( v7[v10] );
  }
  if ( !v7 )
    v7 = "NULL";
  LOWORD(v19) = a4;
  return WppAutoLogTrace(a1, v13, a3, a5, v19, &a6, 8LL, v7);
}
