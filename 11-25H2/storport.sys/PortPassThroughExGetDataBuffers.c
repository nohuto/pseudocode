/*
 * XREFs of PortPassThroughExGetDataBuffers
 * Callers:
 *     PortPassThroughExSendAsync
 *     PortPassThroughExValidate
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PortPassThroughExGetDataBuffers(__int64 a1, _IRP *a2, char a3, _QWORD *a4, _QWORD *a5)
{
  char *v5; // r10
  __int64 v6; // r11
  char *v7; // rcx
  _QWORD *result; // rax

  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    v6 = *(_QWORD *)(a1 + 40);
    if ( !a3 )
    {
      v6 += (__int64)a2->AssociatedIrp.MasterIrp;
    }
  }
  else
  {
    v6 = 0LL;
  }
  *a4 = v6;
  if ( *(_DWORD *)(a1 + 36) )
  {
    v7 = *(char **)(a1 + 48);
    if ( a3 )
    {
      v5 = v7;
    }
    else
    {
      v5 = &v7[(unsigned __int64)a2->AssociatedIrp.MasterIrp];
    }
  }
  result = a5;
  *a5 = v5;
  return result;
}
