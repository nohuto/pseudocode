/*
 * XREFs of ?PmIsConversionInProgress@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140023210
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x14002B2F0 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIsConversionInProgress(PDEVICE_OBJECT *a1, struct _PARTITION_EXTENSION *a2)
{
  _OWORD *Pool2; // rdi
  int v5; // ebx
  _DWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  char *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ecx

  Pool2 = (_OWORD *)ExAllocatePool2(258LL, 48LL, 1112108368LL);
  if ( Pool2 )
  {
    v6 = (_DWORD *)ExAllocatePool2(258LL, 56LL, 1112108368LL);
    if ( v6 )
    {
      v7 = 28;
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *(_DWORD *)Pool2 = 28;
      *((_DWORD *)Pool2 + 1) = -2147483620;
      v8 = *((unsigned int *)Pool2 + 6);
      v9 = *((_QWORD *)a2 + 23);
      v10 = *((_QWORD *)a2 + 22);
      if ( (_DWORD)v8 )
      {
        v12 = v8 + *((_DWORD *)Pool2 + 5);
      }
      else
      {
        v11 = *((_DWORD *)Pool2 + 4);
        if ( v11 )
          v7 = v11 + *((_DWORD *)Pool2 + 3);
        v12 = (v7 + 7) & 0xFFFFFFF8;
      }
      if ( 48 - v12 >= 0x10 )
      {
        v13 = *((_DWORD *)Pool2 + 5);
        if ( !v13 )
        {
          *((_DWORD *)Pool2 + 5) = v12;
          v13 = v12;
        }
        v14 = v13;
        v15 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
        v16 = (char *)Pool2 + v14;
        *(_QWORD *)&v16[v15] = v10;
        *(_QWORD *)&v16[v15 + 8] = v9;
        *((_DWORD *)Pool2 + 6) += 16;
      }
      v5 = PmSendDeviceControl(a1[2], 0x2D9404u, Pool2, 0x30u, v6, 0x38u, 0);
      if ( v5 >= 0 )
      {
        if ( v6[1] != -2147483620
          || (v17 = (unsigned int)v6[7], (unsigned int)v17 < 0x24)
          || (unsigned int)v17 > 0x38
          || (v17 & 3) != 0
          || (v18 = v6[8], v18 < 0x14)
          || v18 > 56 - (int)v17 )
        {
          v5 = -1073739509;
        }
        else
        {
          *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)((char *)v6 + v17 + 4);
        }
      }
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      v5 = -1073741670;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
