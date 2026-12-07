/*
 * XREFs of Bulk_TransferData_DetermineTransferMechanism
 * Callers:
 *     Bulk_RetrieveNextStage
 * Callees:
 *     CommonBuffer_QueueWorkItem
 *     XilCoreCommonBuffer_AcquireBuffer
 */

void __fastcall Bulk_TransferData_DetermineTransferMechanism(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v3; // r9
  int v4; // r8d
  unsigned int v5; // r10d
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned int *v9; // rsi
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // edx
  _KEVENT *v14; // r14
  bool v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    v4 = *(unsigned __int16 *)(v3 + 2);
    if ( v4 != 56 )
    {
      v5 = v4 - 8;
      switch ( *(_WORD *)(v3 + 2) )
      {
        case 8:
        case 9:
        case 0xA:
        case 0x32:
        case 0x37:
          break;
        case 0x39:
        case 0x3A:
          goto LABEL_17;
        default:
          goto LABEL_4;
      }
    }
    v5 = v4 - 8;
LABEL_4:
    v6 = *(_QWORD *)(a1 + 56);
    if ( *(_BYTE *)(v6 + 328) && v1 <= 8 )
    {
      *(_DWORD *)(a1 + 76) = 1;
      return;
    }
    if ( v5 <= 0x32 && v4 != 56 )
    {
      switch ( v5 )
      {
        case '1':
        case '2':
          goto LABEL_8;
        default:
          break;
      }
    }
    v7 = *(_QWORD **)(v3 + 48);
    if ( !v7 || !*v7 )
    {
LABEL_8:
      if ( v1 <= *(_DWORD *)(v6 + 24) )
      {
        *(_BYTE *)(v6 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 96));
        v8 = (_QWORD *)(v6 + 224);
        v9 = *(unsigned int **)(v6 + 224);
        if ( v9 == (unsigned int *)(v6 + 224) )
        {
          v12 = *(_QWORD *)(v6 + 40);
          v13 = *(_DWORD *)(v6 + 24);
          v15 = 0;
          v14 = *(_KEVENT **)(v12 + 120);
          v9 = XilCoreCommonBuffer_AcquireBuffer((__int64)&v14[3].Header.WaitListHead.Blink, v13, v6, 0x32676E52u, &v15);
          if ( v15 )
          {
            CommonBuffer_QueueWorkItem(v14);
          }
        }
        else
        {
          if ( *((_QWORD **)v9 + 1) != v8 || (v10 = *(_QWORD *)v9, *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9) )
          {
            __fastfail(3u);
          }
          *v8 = v10;
          *(_QWORD *)(v10 + 8) = v8;
          *((_QWORD *)v9 + 1) = v9;
          *(_QWORD *)v9 = v9;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 96), *(_BYTE *)(v6 + 104));
        *(_QWORD *)(a1 + 96) = v9;
        if ( v9 )
        {
          v11 = 2;
LABEL_15:
          *(_DWORD *)(a1 + 76) = v11;
          return;
        }
      }
    }
LABEL_17:
    v11 = 3;
    goto LABEL_15;
  }
  *(_DWORD *)(a1 + 76) = 0;
}
