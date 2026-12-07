/*
 * XREFs of MiCreateEnclave
 * Callers:
 *     NtCreateEnclave
 * Callees:
 *     MiAllocateEnclaveVad
 *     MiCreateHardwareEnclave
 *     MiCreateVsmEnclave
 *     MiDeleteVad
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MiCreateEnclave(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        _DWORD *a9)
{
  int EnclaveVad; // eax
  ULONG_PTR v12; // rbx
  int v13; // edi
  int VsmEnclave; // eax
  ULONG_PTR BugCheckParameter2[3]; // [rsp+30h] [rbp-18h] BYREF

  BugCheckParameter2[0] = 0LL;
  EnclaveVad = MiAllocateEnclaveVad(a6, a4, *a2, a3, BugCheckParameter2);
  v12 = BugCheckParameter2[0];
  v13 = EnclaveVad;
  if ( EnclaveVad >= 0 )
  {
    *a2 = (*(unsigned int *)(BugCheckParameter2[0] + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2[0]
                                                                                                 + 32) << 32)) << 12;
    if ( a6 - 16 <= 1 )
    {
      *(_QWORD *)(v12 + 88) = v12 + 80;
      *(_QWORD *)(v12 + 80) = v12 + 80;
      VsmEnclave = MiCreateVsmEnclave(a1, v12, a6, a7, a8);
    }
    else
    {
      if ( a8 != 4096 )
      {
        v13 = -1073741811;
        goto LABEL_8;
      }
      VsmEnclave = MiCreateHardwareEnclave(a1, v12, a5, a7, a9);
    }
    v13 = VsmEnclave;
  }
LABEL_8:
  if ( v12 )
  {
    if ( v13 >= 0 )
    {
      MiUnlockAndDereferenceVad(v12);
    }
    else
    {
      MiDeleteVad(v12, 0LL);
    }
  }
  return (unsigned int)v13;
}
