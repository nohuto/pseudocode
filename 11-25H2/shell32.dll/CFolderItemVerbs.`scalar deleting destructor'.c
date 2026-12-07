/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z
 *     ?Release@CFolderItemVerbs@@UEAAKXZ
 * Callees:
 *     ??1CFolderItemVerbs@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
