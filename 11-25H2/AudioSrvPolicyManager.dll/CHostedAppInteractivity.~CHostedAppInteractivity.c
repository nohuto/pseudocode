/*
 * XREFs of ??1CHostedAppInteractivity@@QEAA@XZ
 * Callers:
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CHostedAppInteractivity::~CHostedAppInteractivity(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *this = 0LL;
  }
}
