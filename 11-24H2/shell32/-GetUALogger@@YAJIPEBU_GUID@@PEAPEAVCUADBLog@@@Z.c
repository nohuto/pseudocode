/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180048854
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180048B5C (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18004866C (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x1800486AC (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x1800487B8 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18018AEB8 (-RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1802290E0 (-Release@CUADBLog@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rsi
  struct CUADBLog *v4; // rbx
  HKEY *v7; // rax
  HKEY *v8; // rdi
  const unsigned __int16 *v9; // r8
  unsigned int v10; // r9d
  int v11; // ebp
  signed __int64 v12; // rax
  __int64 result; // rax
  unsigned __int8 v14[16]; // [rsp+30h] [rbp-98h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-88h] BYREF

  v3 = a1;
  v4 = 0LL;
  if ( !g_uempDbSvr[a1] )
  {
    LODWORD(v7) = CUADBLog_Create();
    v8 = v7;
    if ( v7 )
    {
      if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) < 0
        || (int)CUADBLog::ChDir((CUADBLog *)v8, L"UserAssist") < 0
        || (v11 = RegChkVersion(v8[151], pszSubKey, v9, v10), v11 < 0)
        || (int)CUADBLog::ChDir((CUADBLog *)v8, pszSubKey) < 0
        || v11 == 1 && (*(_DWORD *)v14 = 5, (int)CUADBLog::SetValue(v8, L"Version", 4u, v14, 4u) < 0)
        || (int)CUADBLog::ChDir((CUADBLog *)v8, L"Count") < 0
        || _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
      {
        CUADBLog::Release((CUADBLog *)v8);
      }
    }
  }
  v12 = g_uempDbSvr[v3];
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 1200));
    result = 0LL;
    v4 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  else
  {
    result = 2147500037LL;
  }
  *a3 = v4;
  return result;
}
