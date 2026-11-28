/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180127CAC
 * Callers:
 *     FindActCtxSectionGuid @ 0x1800BE690 (FindActCtxSectionGuid.c)
 *     DeactivateActCtx @ 0x1800DD390 (DeactivateActCtx.c)
 *     ActivateActCtx @ 0x1800DD450 (ActivateActCtx.c)
 *     FindActCtxSectionStringW @ 0x1800E0030 (FindActCtxSectionStringW.c)
 *     GetCurrentActCtx @ 0x1800ED890 (GetCurrentActCtx.c)
 *     ReleaseActCtx @ 0x1800EF020 (ReleaseActCtx.c)
 *     AddRefActCtx @ 0x1800F4BB0 (AddRefActCtx.c)
 *     QueryActCtxSettingsW @ 0x1800F4C00 (QueryActCtxSettingsW.c)
 *     CreateActCtxW @ 0x1800FC3B0 (CreateActCtxW.c)
 *     QueryActCtxW @ 0x1801004D0 (QueryActCtxW.c)
 *     ZombifyActCtx @ 0x18012C440 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADCE8 == 1 )
    return 1;
  if ( dword_1803ADCE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADCE8 = 2 - (v1 != 0);
  return result;
}
