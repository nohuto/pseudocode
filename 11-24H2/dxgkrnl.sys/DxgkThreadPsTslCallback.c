/*
 * XREFs of ?DxgkThreadPsTslCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall DxgkThreadPsTslCallback(ReferenceCounted *a1)
{
  --dword_14016BD54;
  ReferenceCounted::Release(a1);
}
