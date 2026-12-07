/*
 * XREFs of ??_GViewEventArgsForPropertyChanged@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewEventArgsForPropertyChanged@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HSTRING *__fastcall ViewEventArgsForPropertyChanged::`scalar deleting destructor'(HSTRING *this, char a2)
{
  ViewEventArgsForPropertyChanged::~ViewEventArgsForPropertyChanged(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
