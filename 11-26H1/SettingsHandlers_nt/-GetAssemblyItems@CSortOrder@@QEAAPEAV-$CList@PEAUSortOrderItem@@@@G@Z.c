/*
 * XREFs of ?GetAssemblyItems@CSortOrder@@QEAAPEAV?$CList@PEAUSortOrderItem@@@@G@Z @ 0x180260244
 * Callers:
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x18025E9CC (-AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z.c)
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x180262B94 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall CSortOrder::GetAssemblyItems(__int64 a1, __int16 a2)
{
  _QWORD *i; // r8
  _WORD *v3; // rax

  for ( i = *(_QWORD **)(a1 + 64); i; i = (_QWORD *)*i )
  {
    v3 = (_WORD *)i[2];
    if ( *v3 == a2 )
      return v3 + 4;
  }
  return 0LL;
}
