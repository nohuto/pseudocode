/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 *     ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Release@CUADBLog@@QEAAKXZ
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rsi
  struct CUADBLog *v4; // rbx
  HKEY *v7; // rax
  HKEY *v8; // rdi
  const unsigned __int16 *v9; // r8
  int v10; // ebp
  signed __int64 v11; // rax
  __int64 result; // rax
  unsigned __int8 v13[16]; // [rsp+30h] [rbp-98h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-88h] BYREF

  v3 = a1;
  v4 = 0LL;
  if ( !g_uempDbSvr[a1] )
  {
    LODWORD(v7) = CUADBLog_Create();
    v8 = v7;
    if ( v7 )
    {
      if ( (int)SHStringFromGUIDW((__int64)a2, (__int64)pszSubKey, 39LL) < 0
        || (int)CUADBLog::ChDir((CUADBLog *)v8, L"UserAssist") < 0
        || (v10 = RegChkVersion(v8[151], pszSubKey, v9), v10 < 0)
        || (int)CUADBLog::ChDir((CUADBLog *)v8, pszSubKey) < 0
        || v10 == 1 && (*(_DWORD *)v13 = 5, (int)CUADBLog::SetValue(v8, L"Version", 4u, v13, 4u) < 0)
        || (int)CUADBLog::ChDir((CUADBLog *)v8, L"Count") < 0
        || _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
      {
        CUADBLog::Release((CUADBLog *)v8);
      }
    }
  }
  v11 = g_uempDbSvr[v3];
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 1200));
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
