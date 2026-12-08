/*
 * XREFs of PnpDeleteLockedDeviceNodes
 * Callers:
 *     PipRemoveDevicesInRelationList
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     _PnpSetObjectProperty
 *     KeBugCheckEx
 *     McTemplateK0z_EtwWriteTransfer
 *     PipSendGuestAssignedNotification
 *     PnpDeleteLockedDeviceNode
 *     PnpRequestDeviceRemoval
 *     PoFxIdleDevice
 */

__int64 __fastcall PnpDeleteLockedDeviceNodes(
        __int64 a1,
        unsigned int **a2,
        int a3,
        char a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        UNICODE_STRING *a8)
{
  int v8; // r10d
  char v9; // bl
  __int64 v12; // r11
  unsigned int v14; // r12d
  __int64 v15; // rdi
  int v16; // esi
  unsigned int *v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // r13
  ULONG_PTR v22; // rbx
  unsigned int v23; // esi
  int v24; // ebp
  __int64 v25; // rcx
  int v26; // edi
  unsigned int v27; // ebx
  unsigned int v28; // esi
  unsigned int *v29; // r8
  unsigned int v30; // edx
  __int64 v31; // rax
  ULONG_PTR v32; // rcx
  __int64 v33; // rbx
  NTSTATUS v34; // eax

  v8 = 0;
  v9 = a4;
  v12 = a1;
  if ( *((_BYTE *)a2 + 8) )
  {
    v14 = (a3 == 1) + 1;
    v15 = 0LL;
LABEL_5:
    v16 = v15;
    while ( *((_BYTE *)a2 + 8) )
    {
      v17 = *a2;
      v18 = **a2;
      if ( (unsigned int)v15 >= (unsigned int)v18 )
      {
        break;
      }
      if ( v14 > 1 )
      {
        if ( v14 != 2 )
        {
          return (unsigned int)v8;
        }
        v15 = (unsigned int)(v18 + ~(_DWORD)v15);
      }
      if ( !v17 || (unsigned int)v15 >= (unsigned int)v18 )
      {
        break;
      }
      v19 = 3 * v15;
      v20 = v17[6 * v15 + 6];
      v15 = (unsigned int)(v16 + 1);
      v21 = *(_QWORD *)&v17[2 * v19 + 4];
      ++v16;
      if ( v20 || v9 )
      {
        if ( v21 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v21 + 312) + 40LL);
        }
        else
        {
          v22 = 0LL;
        }
        if ( v21 == v12 )
        {
          v23 = a5;
          v24 = a6;
        }
        else
        {
          if ( v20 != 1 || a3 == 1 )
          {
            v23 = 0;
          }
          else
          {
            v23 = 51;
          }
          v24 = 0;
        }
        if ( (unsigned int)(a3 - 2) <= 1 )
        {
          v25 = *(unsigned int *)(v22 + 704);
          *(_DWORD *)(v22 + 704) &= ~0x2000u;
          if ( (v25 & 0x2000) != 0 )
          {
            if ( (byte_140EF0314 & 8) != 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                v25,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_Guest_Unassigned,
                v18,
                *(const wchar_t **)(v22 + 48));
            }
            PnpSetObjectProperty(
              *(_QWORD **)&PiPnpRtlCtx,
              *(unsigned __int16 **)(v22 + 48),
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_AssignedToGuest,
              0,
              0LL,
              0,
              0);
            v34 = PipSendGuestAssignedNotification(v22, 0);
            if ( v34 < 0 )
            {
              PnpRequestDeviceRemoval(v22, 0, 57, v34);
            }
          }
        }
        v8 = PnpDeleteLockedDeviceNode(v22, a3, v23, v24, a7, a8);
        if ( v8 >= 0 )
        {
          v12 = a1;
          v9 = a4;
          goto LABEL_5;
        }
        if ( (*(_DWORD *)(v22 + 704) & 4) == 0 )
        {
          KeBugCheckEx(0xCAu, 0xDuLL, v22, 4uLL, 0LL);
        }
        PoFxIdleDevice(*(_QWORD *)(v22 + 32));
        *(_DWORD *)(v22 + 704) &= ~4u;
        if ( a3 == 1 || !(_DWORD)v15 )
        {
          v26 = 3;
          v27 = 0;
        }
        else
        {
          v27 = **a2 - v15;
          v26 = 2;
        }
LABEL_31:
        v28 = v27;
        while ( *((_BYTE *)a2 + 8) )
        {
          v29 = *a2;
          v30 = **a2;
          if ( v27 >= v30 )
          {
            break;
          }
          if ( v26 != 2 )
          {
            break;
          }
          v33 = v30 + ~v27;
          if ( !v29 || (unsigned int)v33 >= v30 )
          {
            break;
          }
          _mm_lfence();
          v31 = *(_QWORD *)&v29[6 * v33 + 4];
          v27 = ++v28;
          if ( v21 == v31 )
          {
            goto LABEL_31;
          }
          if ( v31 )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(v31 + 312) + 40LL);
          }
          else
          {
            v32 = 0LL;
          }
          PnpDeleteLockedDeviceNode(v32, 1, 0, 0, a7, a8);
        }
        return (unsigned int)-2147483608;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
