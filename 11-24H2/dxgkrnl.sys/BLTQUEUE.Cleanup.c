/*
 * XREFs of ?Cleanup@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ??1BLTQUEUE@@QEAA@XZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?SetIndirectSwapChainHandles@BLTQUEUE@@QEAAJPEAX@Z
 *     _guard_dispatch_icall
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::Cleanup(BLTQUEUE *this)
{
  void (__fastcall ***v2)(_QWORD, _QWORD); // rcx
  char *v3; // rcx
  char *v4; // rbx
  _EX_TIMER *v5; // rcx
  _EX_TIMER *v6; // rcx

  if ( *((_QWORD *)this + 89) )
  {
    *((_QWORD *)this + 91) = KeGetCurrentThread();
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
      *((_DWORD *)this + 169) |= 0x10u;
      KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
    }
    else
    {
      *((_BYTE *)this + 659) = 1;
    }
    KeSetEvent((PRKEVENT)this + 23, 0, 0);
    ZwWaitForSingleObject(*((HANDLE *)this + 89), 0, 0LL);
    ZwClose(*((HANDLE *)this + 89));
    v2 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 16);
    *((_QWORD *)this + 91) = 0LL;
    *((_QWORD *)this + 89) = 0LL;
    *((_QWORD *)this + 90) = 0LL;
    (**v2)(v2, 0LL);
    *((_QWORD *)this + 16) = 0LL;
    BLTQUEUE::SetIndirectSwapChainHandles(this, 0LL);
    v3 = (char *)*((_QWORD *)this + 379);
    if ( v3 )
    {
      v4 = v3 - 8;
      `vector destructor iterator'(
        v3,
        64LL,
        *((_QWORD *)v3 - 1),
        (void (__fastcall *)(char *))_DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE::~_DXGDOD_PERIODIC_FRAME_NOTIFICATION_STORAGE);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
      *((_QWORD *)this + 379) = 0LL;
    }
    v5 = (_EX_TIMER *)*((_QWORD *)this + 18);
    if ( v5 )
    {
      ExDeleteTimer(v5, 1u, 0, 0LL);
      *((_QWORD *)this + 18) = 0LL;
    }
    v6 = (_EX_TIMER *)*((_QWORD *)this + 19);
    if ( v6 )
    {
      ExDeleteTimer(v6, 1u, 0, 0LL);
      *((_QWORD *)this + 19) = 0LL;
    }
  }
}
