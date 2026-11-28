/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive @ 0x14019FC80
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // r8
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  _OWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 232LL)) )
  {
    if ( *(_BYTE *)(v3 + 50) )
    {
      v4 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v6[0] = *(_QWORD *)v3;
      v5 = *((_QWORD *)Context + 5);
      WORD4(v6[0]) = 3;
      HIDWORD(v6[0]) = *((_DWORD *)Context + 4);
      v6[2] = v4;
      *(_QWORD *)&v6[3] = v5;
      DWORD2(v6[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v6);
    }
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)Context + 232LL), 0xFFFFFFFE);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E7049u);
}
