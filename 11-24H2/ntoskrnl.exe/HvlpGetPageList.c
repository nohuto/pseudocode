/*
 * XREFs of HvlpGetPageList
 * Callers:
 *     HvlAddPagesCallbackRoutine
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlpMarkHypervisorPagesForHibernation
 * Callees:
 *     HvlpGetPageListIterator
 *     HvlpInvokeGetPageListHypercall
 */

__int64 __fastcall HvlpGetPageList(int a1, __int64 *a2, _DWORD *a3)
{
  _WORD *PageListIterator; // rax
  _WORD *v6; // rbx
  __int64 v8; // rsi
  unsigned int v9; // edi
  __int64 v10; // r8
  unsigned __int64 v11; // rcx

  *a2 = 0LL;
  *a3 = 0;
  PageListIterator = HvlpGetPageListIterator(a1);
  v6 = PageListIterator;
  if ( !*((_BYTE *)PageListIterator + 2) )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)PageListIterator + 1);
  v9 = 261;
  while ( 1 )
  {
    v10 = (unsigned __int16)*v6;
    if ( (unsigned __int16)v10 < *(_WORD *)(v8 + 8) )
    {
      break;
    }
    if ( *(_QWORD *)v8 == -1LL )
    {
      return 0;
    }
    HvlpInvokeGetPageListHypercall((__int64)v6, *(_QWORD *)v8);
    *v6 = 0;
  }
  v11 = *(_QWORD *)(v8 + 8 * v10 + 16);
  *a2 = v11 & 0xFFFFFFFFFFLL;
  *a3 = (v11 >> 40) + 1;
  *v6 = v10 + 1;
  return v9;
}
