/*
 * XREFs of ScpCfgValidateUserCallTargetES_ES
 * Callers:
 *     <none>
 * Callees:
 *     ScpCfgHandleInvalidCallTarget_ES
 */

void __fastcall ScpCfgValidateUserCallTargetES_ES(unsigned __int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax

  v1 = *(_QWORD *)(8 * (a1 >> 9) + 0x123456789ABCDEFLL);
  v2 = a1 >> 3;
  if ( (a1 & 0xF) == 0 )
  {
    if ( _bittest64(&v1, v2) )
    {
      return;
    }
LABEL_6:
    ScpCfgHandleInvalidCallTarget_ES();
    return;
  }
  v3 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !_bittest64(&v1, v3) || !_bittest64(&v1, v3 | 1) )
  {
    goto LABEL_6;
  }
}
