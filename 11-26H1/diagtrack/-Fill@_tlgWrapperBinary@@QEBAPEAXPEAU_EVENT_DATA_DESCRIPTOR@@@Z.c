/*
 * XREFs of ?Fill@_tlgWrapperBinary@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18015B954
 * Callers:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18000625C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTe.c)
 * Callees:
 *     <none>
 */

void *__fastcall _tlgWrapperBinary::Fill(_tlgWrapperBinary *this, struct _EVENT_DATA_DESCRIPTOR *a2)
{
  unsigned int v2; // r8d
  void *result; // rax

  *((_QWORD *)a2 + 1) = 2LL;
  *(_QWORD *)a2 = (char *)a2 + 24;
  v2 = *((unsigned __int16 *)this + 4);
  *((_QWORD *)a2 + 2) = *(_QWORD *)this;
  result = a2;
  *((_QWORD *)a2 + 3) = v2;
  return result;
}
