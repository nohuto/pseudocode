/*
 * XREFs of COpenCmdPromptAsAdmin_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_COpenCmdPromptAsAdmin_
 */

__int64 __fastcall COpenCmdPromptAsAdmin_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstance_COpenCmdPromptAsAdmin_(a2, a3);
  }
}
