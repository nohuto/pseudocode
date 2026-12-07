/*
 * XREFs of CrmSrvRegister
 * Callers:
 *     CrmGlobalsStartCrmRegistrations
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CrmLogSrvRegisterStart
 *     CrmLogSrvRegisterStop
 *     CrmRegistrationCleanup
 *     CrmRegistrationInitialize
 *     CrmRegistrationStart
 */

__int64 __fastcall CrmSrvRegister(_RTL_SRWLOCK **a1, int a2, const wchar_t *a3, _BYTE *a4, __int64 a5)
{
  _RTL_SRWLOCK *Heap; // rax
  unsigned int v10; // ebx
  _RTL_SRWLOCK *v11; // rdi
  int v12; // r15d

  CrmLogSrvRegisterStart();
  if ( a2 >= 309 )
  {
    v10 = -1073741811;
  }
  else
  {
    Heap = (_RTL_SRWLOCK *)HampAllocateHeap(0x98uLL);
    v10 = 0;
    v11 = Heap;
    if ( Heap )
    {
      CrmRegistrationInitialize((__int64)Heap);
      v12 = CrmRegistrationStart((__int64)v11, a4, a2, a5);
      if ( v12 < 0 )
      {
        CrmRegistrationCleanup(v11, 1LL);
        HampFreeHeap(v11);
        v10 = v12;
      }
      else
      {
        *a1 = v11;
      }
    }
    else
    {
      v10 = -1073741801;
    }
  }
  CrmLogSrvRegisterStop(a2, a3, a4, v10);
  return v10;
}
