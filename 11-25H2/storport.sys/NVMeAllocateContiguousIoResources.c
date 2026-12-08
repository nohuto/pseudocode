/*
 * XREFs of NVMeAllocateContiguousIoResources
 * Callers:
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 */

_QWORD *__fastcall NVMeAllocateContiguousIoResources(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // ebx
  unsigned int v10; // edi
  PHYSICAL_ADDRESS v11; // rdx
  PHYSICAL_ADDRESS v12; // r8
  PHYSICAL_ADDRESS v13; // r9
  __int64 v14; // r11
  _QWORD *result; // rax
  _QWORD v16[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v17 = 0LL;
  v3 = a3[50];
  v4 = a1;
  v6 = a3[173];
  v7 = a3[174];
  v8 = (*(_DWORD *)(v3 + 184) & 0x80u) != 0 ? 0x28 : 0;
  v16[0] = v6;
  v9 = v8 + 184;
  v18 = v7;
  v10 = v9 + v4;
  if ( IsDmarEnabled((__int64)a3) )
  {
    result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v14 + 8) + 272LL))(
                         v14,
                         v16,
                         &v18,
                         v10,
                         0,
                         0LL,
                         0x80000000,
                         &v17);
  }
  else
  {
    result = MmAllocateContiguousNodeMemory(v10, v11, v12, v13, 4u, 0x80000000);
  }
  if ( result )
  {
    result[105] = 0LL;
    result[101] = (char *)result + v4;
    *((_DWORD *)result + 198) = v9;
    result[3] = v17;
    *((_DWORD *)result + 4) = v10;
  }
  return result;
}
