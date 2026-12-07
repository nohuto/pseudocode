/*
 * XREFs of ?GetLabel@CVolume@@QEAAJPEAGK@Z
 * Callers:
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CVolume::GetLabel(CVolume *this, char *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  unsigned int v6; // edi
  char *v8; // r8

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  v6 = 0;
  *(_WORD *)a2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v8 = (char *)*((_QWORD *)this + 29);
  if ( v8 )
  {
    v6 = StringCchCopyW(a2, a3, v8);
  }
  LeaveCriticalSection(v3);
  return v6;
}
