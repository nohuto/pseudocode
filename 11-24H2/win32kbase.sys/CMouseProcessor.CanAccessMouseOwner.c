/*
 * XREFs of ?CanAccessMouseOwner@CMouseProcessor@@QEBA_NUtagUIPI_INFO@@@Z
 * Callers:
 *     CheckIntegrityAccessToCapture
 * Callees:
 *     _anonymous_namespace_::ValidateUIPI_0
 */

char __fastcall CMouseProcessor::CanAccessMouseOwner(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // bl
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v3 = 1;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4408), 1, 1) )
  {
    return 0;
  }
  v4 = *((_DWORD *)a2 + 2);
  v6 = *a2;
  v7 = v4;
  if ( !anonymous_namespace_::ValidateUIPI_0((const struct tagUIPI_INFO *)&v6, (CInputDest *)(a1 + 4288), a3) )
  {
    return 0;
  }
  return v3;
}
