/*
 * XREFs of ??_GCChannelTable@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CChannelTable@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CChannelTable::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this, char a2)
{
  CChannelTable::~CChannelTable(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
