/*
 * XREFs of PciGetDebugPorts @ 0x14008B518
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     PciEarlyRestoreAddListItem @ 0x140074D78 (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciGetDebugPorts(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 Pool2; // rax
  unsigned int *v4; // rdi
  _WORD *v5; // r14
  __int64 v6; // r15
  _DWORD *v7; // rsi
  unsigned int v8; // r12d
  unsigned int i; // ebp
  __int64 v10; // rdx
  int v11; // ecx
  _DWORD *v12; // rdx
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+6Ch] [rbp+14h]

  v15 = HIDWORD(a2);
  v14 = 0;
  PciDebugPorts = 0LL;
  PciDebugPortsCount = 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
         33LL,
         0LL,
         0LL,
         &v14);
  if ( v2 == -2147483643 )
  {
    Pool2 = ExAllocatePool2(256LL, v14, 1114202960LL);
    v4 = (unsigned int *)Pool2;
    if ( Pool2 )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
             33LL,
             v14,
             Pool2,
             &v14);
      if ( v2 >= 0 )
      {
        v5 = (_WORD *)ExAllocatePool2(64LL, 12LL * *v4, 1114202960LL);
        if ( v5 )
        {
          v6 = 0LL;
          v7 = v4 + 1;
          v8 = 0;
          for ( i = 0; i < *v4; ++i )
          {
            v7 = (_DWORD *)((char *)v7 + v8);
            v8 = v7[1];
            if ( !*v7 )
            {
              v10 = 3 * v6;
              v5[2 * v10] = *((_WORD *)v7 + 4);
              v11 = v7[3];
              *(_DWORD *)&v5[2 * v10 + 2] = v11;
              v12 = &v5[6 * v6 + 4];
              *v12 = v7[4];
              PciEarlyRestoreAddListItem(v11, v12, 1);
              v6 = (unsigned int)(v6 + 1);
            }
          }
          PciDebugPorts = v5;
          PciDebugPortsCount = v6;
        }
        else
        {
          v2 = -1073741670;
        }
      }
      ExFreePoolWithTag(v4, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
