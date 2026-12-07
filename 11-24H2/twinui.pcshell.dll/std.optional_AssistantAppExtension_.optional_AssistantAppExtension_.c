/*
 * XREFs of ??$?0AEBUAssistantAppExtension@@$0A@@?$optional@UAssistantAppExtension@@@std@@QEAA@AEBUAssistantAppExtension@@@Z
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ??0AssistantAppExtension@@QEAA@AEBU0@@Z
 */

AssistantAppExtension *__fastcall std::optional<AssistantAppExtension>::optional<AssistantAppExtension>(
        AssistantAppExtension *a1,
        const struct AssistantAppExtension *a2)
{
  AssistantAppExtension *result; // rax

  AssistantAppExtension::AssistantAppExtension(a1, a2);
  result = a1;
  *((_BYTE *)a1 + 440) = 1;
  return result;
}
