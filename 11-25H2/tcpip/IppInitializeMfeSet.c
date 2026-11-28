/*
 * XREFs of IppInitializeMfeSet @ 0x14012C3F0
 * Callers:
 *     IppCreateCompartment @ 0x14017E5F0 (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x14009B374 (TtCreateTable.c)
 *     IppInitializeLockedHashTable @ 0x14013E378 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppInitializeMfeSet(__int64 *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rbx
  __int64 Pool2; // rdi
  __int64 v5; // r8
  __int64 result; // rax
  __int64 Table; // rax
  __int64 v8; // r8
  int locked; // ebx
  __int64 v10; // r8

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  v3 = v2 / 0x2710 / 0x1F4;
  Pool2 = ExAllocatePool2(64LL, 48LL, 1718440009LL);
  if ( Pool2 )
  {
    Table = TtCreateTable(v3, 128, 0);
    *(_QWORD *)(Pool2 + 32) = Table;
    if ( Table )
    {
      locked = IppInitializeLockedHashTable(Pool2);
      if ( locked >= 0 )
      {
        *(_DWORD *)(Pool2 + 44) = 0;
        *(_DWORD *)(Pool2 + 40) = IppDefaultMemoryLimitOfBuffers;
        result = 0LL;
        *a1 = Pool2;
        return result;
      }
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v10,
          L"Mfe hash set (IPNG)");
    }
    else
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v8,
          L"Mfe set timer table (IPNG)");
      locked = -1073741670;
    }
    ExFreePoolWithTag((PVOID)Pool2, 0x666D5049u);
    return (unsigned int)locked;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v5,
      L"Mfe set (IPNG)");
  return 3221225626LL;
}
