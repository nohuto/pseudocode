/*
 * XREFs of ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IKW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiPolyTextOutW
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepPolyTextOutW(struct XDCOBJ *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rdx
  unsigned __int64 v10; // r12
  int **i; // r14
  unsigned int v12; // edi
  char *v13; // rcx
  _DWORD v15[2]; // [rsp+70h] [rbp-1A8h] BYREF
  int v16; // [rsp+78h] [rbp-1A0h] BYREF
  _BYTE v17[144]; // [rsp+80h] [rbp-198h] BYREF
  char v18; // [rsp+110h] [rbp-108h] BYREF

  v5 = a3;
  v8 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return 0;
  }
  else
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17);
    v15[1] = *(unsigned __int16 *)(*(_QWORD *)a1 + 12LL);
    v15[0] = 22;
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v17, (__int64)a1, 0LL) )
    {
      v10 = a2 + 56 * v5;
      for ( i = (int **)(a2 + 48); (unsigned __int64)(i - 6) < v10; i += 7 )
      {
        v12 = *((_DWORD *)i - 10);
        v13 = &v18;
        if ( ((30 * v12 + 7) & 0xFFFFFFF8) > 0xC0 )
        {
          v13 = 0LL;
        }
        if ( !*GrepExtTextOutWLocked(
                 &v16,
                 a1,
                 *((_DWORD *)i - 12),
                 *((_DWORD *)i - 11),
                 *((_DWORD *)i - 6),
                 (LONG *)i - 5,
                 (unsigned __int16 *)*(i - 4),
                 v12,
                 *i,
                 *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 213LL),
                 v13,
                 a4,
                 (struct RFONTOBJ::Tag *)v15) )
        {
          v8 = 0;
          break;
        }
      }
    }
    else
    {
      v8 = XDCOBJ::bFullScreen(a1);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, v9);
  }
  return v8;
}
