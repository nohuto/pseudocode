/*
 * XREFs of LdrpDispatchUserCallTargetES
 * Callers:
 *     <none>
 * Callees:
 *     LdrpHandleInvalidUserCallTarget
 */

void __fastcall LdrpDispatchUserCallTargetES(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r11
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r10

  v4 = *(_QWORD *)(qword_1801EF508 + 8 * (v3 >> 9));
  v5 = v3 >> 3;
  if ( (v3 & 0xF) != 0 )
  {
    v6 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( _bittest64(&v4, v6) && _bittest64(&v4, v6 | 1) )
    {
      goto LABEL_3;
    }
  }
  else if ( _bittest64(&v4, v5) )
  {
LABEL_3:
    ((void (*)(void))v3)();
    return;
  }
  LdrpHandleInvalidUserCallTarget(a1, a2, a3);
}
