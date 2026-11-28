/*
 * XREFs of USBPORT_Core_iEndpointPaused @ 0x180025D58
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     MPf_Get32BitFrameNumber @ 0x180013B70 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Core_iEndpointPaused(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r15
  __int64 v8; // rdi
  ULONG_PTR v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 812675141;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(int *)(a2 + 96);
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *(_QWORD **)(v2 + 4432);
  while ( v7 != (_QWORD *)(v2 + 4432) )
  {
    v8 = (__int64)(v7 - 2);
    USBPORT_AssertSig((ULONG_PTR)(v7 - 2), *((_DWORD *)v7 + 8), 0x43787254u);
    v7 = (_QWORD *)*v7;
    v9 = USBPORT_EndpointFromHandle(*(_QWORD *)(v8 + 440));
    USBPORT_AssertSig(v9, *(_DWORD *)(v9 + 16), 0x50456368u);
    if ( a2 == v9 && *(_DWORD *)(v8 + 112) == 8 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v8 + 108) & 0x20) != 0 )
      {
        v11 = *(_QWORD *)(v8 + 232);
        v12 = *(_DWORD *)(v11 + 128) + *(_DWORD *)(v11 + 132);
        if ( *(_QWORD *)(v10 + 40) )
        {
          v13 = *(_QWORD *)(v10 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
          *(_DWORD *)v13 = 829452357;
          *(_QWORD *)(v13 + 8) = v8;
          *(_QWORD *)(v13 + 16) = v11;
          *(_QWORD *)(v13 + 24) = v12;
        }
        v14 = (unsigned int)MPf_Get32BitFrameNumber(v2);
        v15 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v16 = 846229573;
          *(_QWORD *)(v16 + 8) = v8;
          *(_QWORD *)(v16 + 16) = v14;
          *(_QWORD *)(v16 + 24) = v12;
        }
        if ( (*(_DWORD *)(v2 + 1328) & 0x10) != 0 || (unsigned int)v14 - v12 - 2 < 0x7FFFFFFF )
        {
          v17 = *(_QWORD *)(a1 + 64);
          if ( !*(_QWORD *)(v17 + 40) )
            goto LABEL_19;
          v18 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v18 = 863006789;
          *(_QWORD *)(v18 + 16) = (unsigned int)v14;
          goto LABEL_18;
        }
      }
      else
      {
        if ( *(_QWORD *)(v10 + 40) )
        {
          v18 = *(_QWORD *)(v10 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
          *(_DWORD *)v18 = 879784005;
          *(_QWORD *)(v18 + 16) = 0LL;
LABEL_18:
          *(_QWORD *)(v18 + 8) = v8;
          *(_QWORD *)(v18 + 24) = 0LL;
        }
LABEL_19:
        USBPORT_Core_iCancelPriorityTransfer(a1, v8);
      }
    }
  }
}
