/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ @ 0x1800EAD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  char *v1; // rbx

  v1 = (char *)this + 16;
  if ( *((_QWORD *)this + 2) )
  {
    SafeRelease<IViewSettings>((__int64 *)this + 2);
    *((_DWORD *)v1 + 2) = -1;
  }
}
