/*
 * XREFs of ?Initialize@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@PEAX11@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CScheduler::Initialize(
        CScheduler *this,
        struct IMessageLoopExtensions *a2,
        void *a3,
        void *a4,
        void *a5)
{
  *(_QWORD *)this = a5;
  *((_QWORD *)this + 10) = *((_QWORD *)this + 6);
  *((_QWORD *)this + 8) = a3;
  *((_QWORD *)this + 9) = a4;
}
