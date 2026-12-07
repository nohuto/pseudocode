/*
 * XREFs of ?GetModifierKeyState@ElementHelpers@@YA?AW4ModifierKeys@@XZ
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 ElementHelpers::GetModifierKeyState()
{
  int *v0; // rbx
  unsigned int v1; // edi

  v0 = (int *)&unk_18081C8C0;
  v1 = 0;
  do
  {
    if ( GetKeyState(*v0) < 0 )
    {
      v1 |= v0[1];
    }
    v0 += 2;
  }
  while ( v0 != (int *)&unk_18081C8E8 );
  return v1;
}
