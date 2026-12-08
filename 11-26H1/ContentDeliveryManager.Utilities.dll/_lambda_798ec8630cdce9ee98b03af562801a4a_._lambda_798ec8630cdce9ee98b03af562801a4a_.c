/*
 * XREFs of ??0_lambda_798ec8630cdce9ee98b03af562801a4a_@@QEAA@AEBQEAVUniqueExtendedExecutionSession@@AEBQ81@EAAJPEAUIInspectable@@PEAUIExtendedExecutionRevokedEventArgs@ExtendedExecution@ApplicationModel@Windows@@@Z@Z
 * Callers:
 *     ?RuntimeClassInitialize@UniqueExtendedExecutionSession@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_798ec8630cdce9ee98b03af562801a4a_::_lambda_798ec8630cdce9ee98b03af562801a4a_(
        HSTRING_HEADER *a1,
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 result; // rax

  a1->Reserved.Reserved1 = (PVOID)*a2;
  result = (__int64)a1;
  *(_OWORD *)&a1->Reserved.Reserved2[8] = *a3;
  return result;
}
