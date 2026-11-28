/*
 * XREFs of PciSlotPresentInParentMethod @ 0x1400563C4
 * Callers:
 *     PciApplyIdeHacks @ 0x14005F5E0 (PciApplyIdeHacks.c)
 * Callees:
 *     PciSendIoctl @ 0x14007D578 (PciSendIoctl.c)
 */

char __fastcall PciSlotPresentInParentMethod(__int64 a1)
{
  char v2; // bl
  _DWORD *Pool2; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  unsigned int i; // eax
  _BYTE InputBuffer[8]; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 2068LL, 1114202960LL);
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    qmemcpy(InputBuffer, "AeiBNATA", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v5 + 280), 0x32C004u, InputBuffer, 8u, Pool2, 0x814u) >= 0 )
    {
      for ( i = 0; i < v4[2] && !LOWORD(v4[2 * i + 3]); ++i )
      {
        if ( v4[2 * i + 4] == ((*(_DWORD *)(a1 + 36) >> 5) & 7 | ((*(_DWORD *)(a1 + 36) & 0x1F) << 16)) )
        {
          v2 = 1;
          break;
        }
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v2;
}
