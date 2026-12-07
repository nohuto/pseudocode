/*
 * XREFs of ??1ModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAA@XZ
 * Callers:
 *     ??_GModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAAPEAXI@Z
 *     ?RunNotificationWorker@ModernResourceEnforcer@@IEAAXXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 */

void __fastcall ModernResourceEnforcer::ModernResourceEnforcerWorkItem::~ModernResourceEnforcerWorkItem(
        ModernResourceEnforcer::ModernResourceEnforcerWorkItem *this)
{
  char *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( *((_DWORD *)this + 32) > 1u )
  {
    v3 = (void *)*((_QWORD *)this + 14);
    if ( v3 )
    {
      HampFreeHeap(v3);
    }
    v4 = (void *)*((_QWORD *)this + 15);
    if ( v4 )
    {
      HampFreeHeap(v4);
    }
  }
  v2 = (char *)*((_QWORD *)this + 1);
  if ( v2 != (char *)this + 24 )
  {
    operator delete(v2);
  }
}
