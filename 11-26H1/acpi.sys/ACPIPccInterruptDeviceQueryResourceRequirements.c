/*
 * XREFs of ACPIPccInterruptDeviceQueryResourceRequirements
 * Callers:
 *     ACPIInternalDeviceQueryResourceRequirements
 * Callees:
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIPccInterruptDeviceQueryResourceRequirements(ULONG_PTR a1, _IRP *a2)
{
  __int64 v3; // rdi
  char *Pool2; // rax
  unsigned int v5; // ebx
  int v6; // edx

  v3 = *(_QWORD *)(ACPIInternalGetDeviceExtension(a1) + 184);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'RpcA');
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 72;
    v5 = 0;
    *(_QWORD *)(Pool2 + 4) = 15LL;
    *((_DWORD *)Pool2 + 7) = 1;
    *((_DWORD *)Pool2 + 9) = 1;
    *((_DWORD *)Pool2 + 8) = 65537;
    *((_WORD *)Pool2 + 20) = 512;
    v6 = 2;
    Pool2[42] = 3;
    *((_WORD *)Pool2 + 22) = *(_DWORD *)(v3 + 24) != 0;
    *((_DWORD *)Pool2 + 12) = *(_DWORD *)(v3 + 16);
    *((_DWORD *)Pool2 + 13) = *(_DWORD *)(v3 + 16);
    if ( *(_DWORD *)(v3 + 20) != 2 )
    {
      v6 = 0;
    }
    *((_DWORD *)Pool2 + 14) = v6;
    a2->IoStatus.Information = (unsigned __int64)Pool2;
  }
  else
  {
    *(_DWORD *)(v3 + 64) = 2;
    v5 = -1073741670;
    KeSetEvent((PRKEVENT)(v3 + 40), 0, 0);
  }
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return v5;
}
