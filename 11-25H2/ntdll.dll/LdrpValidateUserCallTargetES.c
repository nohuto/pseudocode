/*
 * XREFs of LdrpValidateUserCallTargetES
 * Callers:
 *     RtlGuardRestoreContext
 *     RtlUnwindEx
 * Callees:
 *     LdrpHandleInvalidUserCallTarget
 */

void __fastcall LdrpValidateUserCallTargetES(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax

  v3 = *(_QWORD *)(qword_1801F0508 + 8 * (a1 >> 9));
  v4 = a1 >> 3;
  if ( (a1 & 0xF) == 0 )
  {
    if ( _bittest64(&v3, v4) )
    {
      return;
    }
LABEL_6:
    LdrpHandleInvalidUserCallTarget(a1, v3, a3);
    return;
  }
  v5 = v4 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !_bittest64(&v3, v5) || !_bittest64(&v3, v5 | 1) )
  {
    goto LABEL_6;
  }
}
