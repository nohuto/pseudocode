/*
 * XREFs of ?ContactIsSingleFingerPanning@CPTPEngine@@AEAA_NUtagPOINT@@0@Z
 * Callers:
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPTPEngine::ContactIsSingleFingerPanning(CPTPEngine *this, struct tagPOINT a2, struct tagPOINT a3)
{
  int v3; // r9d
  int v4; // r9d
  int v6; // r9d
  int v7; // edx
  int v8; // eax

  v3 = *((_DWORD *)this + 44);
  if ( !v3 )
  {
    return 0;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    if ( v4 != 1 || a2.x < *((_DWORD *)this + 10) - *((_DWORD *)this + 895) )
    {
      return 0;
    }
  }
  else if ( a2.x > *((_DWORD *)this + 895) )
  {
    return 0;
  }
  v6 = a3.y - a2.y;
  if ( a3.y - a2.y < 0 )
  {
    v6 = a2.y - a3.y;
  }
  v7 = a2.x - a3.x;
  v8 = -v7;
  if ( v7 > 0 )
  {
    v8 = v7;
  }
  return v6 > 2 * v8;
}
