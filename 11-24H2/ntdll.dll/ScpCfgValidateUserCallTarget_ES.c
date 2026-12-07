/*
 * XREFs of ScpCfgValidateUserCallTarget_ES
 * Callers:
 *     <none>
 * Callees:
 *     ScpCfgHandleInvalidCallTarget_ES
 */

void __fastcall ScpCfgValidateUserCallTarget_ES(unsigned __int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rax

  v1 = *(_QWORD *)(8 * (a1 >> 9) + 0x123456789ABCDEFLL);
  v2 = a1 >> 3;
  if ( (a1 & 0xF) != 0 )
  {
    v2 &= ~1uLL;
    if ( !_bittest64(&v1, v2) )
    {
LABEL_6:
      ScpCfgHandleInvalidCallTarget_ES();
      return;
    }
LABEL_5:
    if ( _bittest64(&v1, v2 | 1) )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( !_bittest64(&v1, v2) )
  {
    goto LABEL_5;
  }
}
