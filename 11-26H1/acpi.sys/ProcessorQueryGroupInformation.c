/*
 * XREFs of ProcessorQueryGroupInformation
 * Callers:
 *     IrqPolicyUpdatePolicy
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessorQueryGroupInformation(__int64 a1, _DWORD *a2, char *a3)
{
  USHORT MaximumGroupCount; // ax
  char v6; // cl
  __int64 result; // rax
  __int64 v8; // rax
  __int64 *v9; // rdx
  bool v10; // cf

  MaximumGroupCount = KeQueryMaximumGroupCount();
  v6 = 0;
  if ( !MaximumGroupCount )
  {
    return 3221225485LL;
  }
  v8 = *(_QWORD *)ProcessorGroupByNumber;
  if ( !*(_QWORD *)ProcessorGroupByNumber )
  {
    return 3221225485LL;
  }
  v9 = *(__int64 **)(v8 + 16);
  while ( v9 != (__int64 *)(v8 + 16) )
  {
    v10 = *((_DWORD *)v9 + 4) < 0xFFFFu;
    v9 = (__int64 *)*v9;
    if ( !v10 )
    {
      v6 = 1;
    }
  }
  *a2 = *(_DWORD *)(v8 + 36);
  result = 0LL;
  *a3 = v6;
  return result;
}
