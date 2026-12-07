/*
 * XREFs of ?AddPublicObject@@YAHIPEAXK@Z
 * Callers:
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     UserSetLastError
 */

__int64 __fastcall AddPublicObject(int a1, void *a2, int a3)
{
  void **v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  int v11; // ecx

  if ( a1 == 2 || a1 == 9 || a1 == 130 )
  {
    v6 = IsObjectPublic(a2);
    if ( v6 )
    {
      v11 = *((_DWORD *)v6 + 4);
      if ( v11 < 2147483646 )
      {
        *((_DWORD *)v6 + 4) = v11 + 1;
        return 1LL;
      }
      UserSetLastError(-1073741675);
    }
    else
    {
      v7 = Win32AllocPoolZInit(24LL, 878998357LL);
      v9 = (_QWORD *)v7;
      if ( v7 )
      {
        *(_DWORD *)(v7 + 16) = 1;
        *(_QWORD *)(v7 + 8) = a2;
        *(_DWORD *)(v7 + 20) = a3;
        v10 = *(_QWORD *)(W32GetUserSessionState(v8) + 20976);
        *v9 = v10;
        *(_QWORD *)(W32GetUserSessionState(v10) + 20976) = v9;
        GiveObject(a1, (__int64)a2, 0);
        return 1LL;
      }
    }
  }
  return 0LL;
}
