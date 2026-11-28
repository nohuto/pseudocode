/*
 * XREFs of USBPORT_FreeControllerCommonBuffers @ 0x180029DF8
 * Callers:
 *     USBPORT_AllocateControllerCommonBuffers @ 0x180029648 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x180041AB8 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_FreeControllerCommonBuffers(__int64 a1)
{
  ULONG_PTR v1; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rbp
  _QWORD **v5; // rdi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  _QWORD **v8; // rbx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( *(_QWORD *)(v1 + 2168) )
  {
    USBPORT_HalFreeCommonBuffer(a1);
    *(_QWORD *)(v1 + 2168) = 0LL;
  }
  if ( *(_QWORD *)(v1 + 2160) )
  {
    USBPORT_HalFreeCommonBuffer(a1);
    *(_QWORD *)(v1 + 2160) = 0LL;
  }
  v3 = (_QWORD *)(v1 + 2176);
  v4 = 8LL;
  do
  {
    if ( *v3 )
    {
      USBPORT_HalFreeCommonBuffer(a1);
      *v3 = 0LL;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  v5 = (_QWORD **)(v1 + 2240);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
LABEL_19:
      __fastfail(3u);
    *v5 = v7;
    v7[1] = v5;
    USBPORT_HalFreeCommonBuffer(a1);
  }
  v8 = (_QWORD **)(v1 + 2256);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
      break;
    if ( (_QWORD **)v9[1] != v8 )
      goto LABEL_19;
    v10 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      goto LABEL_19;
    *v8 = v10;
    v10[1] = v8;
    USBPORT_HalFreeCommonBuffer(a1);
  }
}
