/*
 * XREFs of LdrpValidateUserCallTarget
 * Callers:
 *     RtlGuardRestoreContext
 *     RtlUnwindEx
 * Callees:
 *     LdrpHandleInvalidUserCallTarget
 */

void __fastcall LdrpValidateUserCallTarget(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rax

  v3 = *(_QWORD *)(qword_1801EF508 + 8 * (a1 >> 9));
  v4 = a1 >> 3;
  if ( (a1 & 0xF) != 0 )
  {
    v4 &= ~1uLL;
    if ( !_bittest64(&v3, v4) )
    {
LABEL_6:
      LdrpHandleInvalidUserCallTarget(a1, v3, a3);
      return;
    }
LABEL_5:
    if ( _bittest64(&v3, v4 | 1) )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( !_bittest64(&v3, v4) )
  {
    goto LABEL_5;
  }
}
