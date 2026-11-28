/*
 * XREFs of ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x1801A1E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CSettingsManager@@EEAA@XZ @ 0x1801A1DFC (--1CSettingsManager@@EEAA@XZ.c)
 */

CSettingsManager *__fastcall CSettingsManager::`scalar deleting destructor'(CSettingsManager *this, char a2)
{
  CSettingsManager::~CSettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
