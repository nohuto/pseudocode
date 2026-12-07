/*
 * XREFs of ?GetRepresentationWindowData@CWindowData@@QEAAPEAV1@W4WindowRepresentationType@@@Z
 * Callers:
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 * Callees:
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 */

CWindowData *__fastcall CWindowData::GetRepresentationWindowData(CWindowData *a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax
  __int64 v8; // rax

  v2 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    return a1;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return (CWindowData *)v2;
    }
    if ( !CWindowData::IsImmersiveWindow(a1) )
    {
      v8 = *((_QWORD *)a1 + 61);
      if ( v8 )
      {
        return *(CWindowData **)(v8 + 80);
      }
    }
    return a1;
  }
  v6 = *((_QWORD *)a1 + 60);
  if ( !v6 )
  {
    return a1;
  }
  return *(CWindowData **)(v6 + 32);
}
