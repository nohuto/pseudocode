/*
 * XREFs of ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     <none>
 */

bool __fastcall MNIspItemStringUnchanged(struct tagITEM *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 *v3; // rax

  if ( a3 == *((_QWORD *)a1 + 11) )
  {
    v3 = (unsigned __int16 *)*((_QWORD *)a1 + 3);
    if ( v3 == a2 )
    {
      return 1;
    }
    if ( v3 && *v3 == 8 )
    {
      return v3 + 1 == a2;
    }
  }
  return 0;
}
