/*
 * XREFs of ?AddPages@CRegistryVerbsContextMenu@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803B61A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddPages(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct _PSP *, __int64))
{
  return (*((__int64 (__fastcall **)(_QWORD, int (*)(struct _PSP *, __int64)))this + 24))(*((_QWORD *)this + 11), a2);
}
