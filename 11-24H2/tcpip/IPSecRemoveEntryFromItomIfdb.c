/*
 * XREFs of IPSecRemoveEntryFromItomIfdb @ 0x14013FEAC
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018F060 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IPSecRemoveEntryFromItomIfdb(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *result; // rax

  v1 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (result = (_QWORD *)a1[1], (_QWORD *)*result != a1) )
    __fastfail(3u);
  *result = v1;
  *(_QWORD *)(v1 + 8) = result;
  return result;
}
