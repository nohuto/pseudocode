/*
 * XREFs of SHELL32_Create_IEnumUICommand
 * Callers:
 *     <none>
 * Callees:
 *     Create_IEnumUICommand
 */

// attributes: thunk
__int64 __fastcall SHELL32_Create_IEnumUICommand(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        void **ppv)
{
  return Create_IEnumUICommand(a1, a2, a3, ppv);
}
