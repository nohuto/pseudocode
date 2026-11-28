/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x1801318B4
 * Callers:
 *     FindActCtxSectionGuid @ 0x1800C13C0 (FindActCtxSectionGuid.c)
 *     DeactivateActCtx @ 0x1800D24A0 (DeactivateActCtx.c)
 *     ActivateActCtx @ 0x1800D24F0 (ActivateActCtx.c)
 *     FindActCtxSectionStringW @ 0x1800E0620 (FindActCtxSectionStringW.c)
 *     GetCurrentActCtx @ 0x1800EEFB0 (GetCurrentActCtx.c)
 *     ReleaseActCtx @ 0x1800F0370 (ReleaseActCtx.c)
 *     AddRefActCtx @ 0x1800F6630 (AddRefActCtx.c)
 *     QueryActCtxSettingsW @ 0x1800F67B0 (QueryActCtxSettingsW.c)
 *     CreateActCtxW @ 0x1800FF880 (CreateActCtxW.c)
 *     QueryActCtxW @ 0x180103F60 (QueryActCtxW.c)
 *     ZombifyActCtx @ 0x180135F30 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECB8 == 1 )
    return 1;
  if ( dword_1803AECB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECB8 = 2 - (v1 != 0);
  return result;
}
