/*
 * XREFs of ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 * Callers:
 *     EngFillPath
 *     EngStrokeAndFillPath
 * Callees:
 *     <none>
 */

void __fastcall RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED(RGNMEMOBJTMPIFNEEDED *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)this);
    RGNOBJ::vDeleteRGNOBJ((__int64)this);
  }
}
