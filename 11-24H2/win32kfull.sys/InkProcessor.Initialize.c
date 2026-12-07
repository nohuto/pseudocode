/*
 * XREFs of ?Initialize@InkProcessor@@SAJXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??0InkProcessor@@AEAA@XZ
 */

__int64 __fastcall InkProcessor::Initialize(__int64 a1)
{
  unsigned int v1; // ebx
  InkProcessor *v2; // rax
  __int64 v3; // rcx
  InkProcessor *v4; // rdi
  __int64 v5; // rcx

  v1 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 3272) )
  {
    v2 = (InkProcessor *)Win32AllocPoolZInit(112LL, 1349217865LL);
    if ( v2 )
    {
      v4 = InkProcessor::InkProcessor(v2);
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v3) + 3272) = v4;
    if ( !*(_QWORD *)(W32GetUserSessionState(v5) + 3272) )
    {
      return (unsigned int)-1073741801;
    }
  }
  return v1;
}
