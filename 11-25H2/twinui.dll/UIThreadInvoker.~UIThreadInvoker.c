/*
 * XREFs of ??1UIThreadInvoker@@QEAA@XZ
 * Callers:
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall UIThreadInvoker::~UIThreadInvoker(HWND *this)
{
  HWND v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    DestroyWindow(v1);
  }
}
