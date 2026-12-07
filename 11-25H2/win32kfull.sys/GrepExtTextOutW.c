/*
 * XREFs of ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     GreExtTextOutW
 *     NtGdiExtTextOutW
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 */

_DWORD *__fastcall GrepExtTextOutW(
        _DWORD *a1,
        struct XDCOBJ *a2,
        int a3,
        unsigned int a4,
        int a5,
        LONG *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        int *a9,
        void *a10,
        unsigned int a11,
        int a12)
{
  int v13; // ebx
  __int64 v17; // rdx
  __int128 v19; // [rsp+70h] [rbp-89h] BYREF
  __int64 v20; // [rsp+80h] [rbp-79h]
  int v21; // [rsp+88h] [rbp-71h]
  _QWORD v22[18]; // [rsp+90h] [rbp-69h] BYREF
  int v23; // [rsp+130h] [rbp+37h] BYREF
  int v24; // [rsp+138h] [rbp+3Fh] BYREF
  int v25; // [rsp+13Ch] [rbp+43h]

  v13 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x10000) == 0 )
  {
    v25 = *(unsigned __int16 *)(*(_QWORD *)a2 + 12LL);
    v24 = a12;
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v22);
    v20 = 0LL;
    v19 = 0LL;
    v21 = 0;
    v22[0] = 0LL;
    memset(&v22[10], 0, 24);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)&v19, (__int64)a2, 0LL) )
    {
      v13 = *GrepExtTextOutWLocked(
               &v23,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 213LL),
               a10,
               a11,
               (struct RFONTOBJ::Tag *)&v24);
    }
    else
    {
      v13 = XDCOBJ::bFullScreen(a2);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v19, v17);
  }
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v13);
  return a1;
}
