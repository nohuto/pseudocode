/*
 * XREFs of ??1CEnumUITasks@@EEAA@XZ @ 0x18022C250
 * Callers:
 *     ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1801C5FF0 (--_ECEnumUITasks@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumUITasks::~CEnumUITasks(HLOCAL *this)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
}
