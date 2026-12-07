/*
 * XREFs of PdcPortOpenCommon
 * Callers:
 *     PdcTaskClientRegister
 * Callees:
 *     memset
 *     PdcAllocate
 *     PdcpPortReleaseResources
 */

__int64 __fastcall PdcPortOpenCommon(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _EX_RUNDOWN_REF **a9)
{
  void *v11; // rdi
  __int64 v12; // rcx
  _EX_RUNDOWN_REF *v13; // rax
  _EX_RUNDOWN_REF *v14; // rsi
  NTSTATUS v15; // ebx
  __int64 v17; // rcx
  _DWORD *v18; // rax
  _QWORD v19[100]; // [rsp+30h] [rbp-338h] BYREF

  memset(v19, 0, sizeof(v19));
  v11 = 0LL;
  *a9 = 0LL;
  v13 = (_EX_RUNDOWN_REF *)PdcAllocate(v12, 0x6E8uLL, 0x50636450u);
  v14 = v13;
  if ( !v13 )
  {
    goto LABEL_2;
  }
  v13[218].Count = a3;
  LODWORD(v13->Count) = 1348691024;
  LODWORD(v13[2].Count) = 95;
  HIDWORD(v13[2].Ptr) = 4;
  ExInitializeRundownProtection(v13 + 1);
  v14[219].Count = *a4;
  v19[1] = 0LL;
  v19[2] = 0LL;
  HIDWORD(v19[5]) = 6;
  v19[7] = 0x40000005FLL;
  v19[0] = 52429560LL;
  v18 = PdcAllocate(v17, 0xE0uLL, 0x50636450u);
  v11 = v18;
  if ( v18 )
  {
    *v18 = 1;
    *((_QWORD *)v18 + 2) = v14;
    *((_QWORD *)v18 + 1) = v19;
    v15 = ZwPowerInformation(PdcInvocation, v18, 0xE0u, 0LL, 0);
    if ( v15 >= 0 )
    {
      *a9 = v14;
      v15 = 0;
LABEL_6:
      ExFreePoolWithTag(v11, 0);
      return (unsigned int)v15;
    }
  }
  else
  {
LABEL_2:
    v15 = STATUS_NO_MEMORY;
  }
  if ( v14 )
  {
    PdcpPortReleaseResources(v14);
  }
  if ( v11 )
  {
    goto LABEL_6;
  }
  return (unsigned int)v15;
}
