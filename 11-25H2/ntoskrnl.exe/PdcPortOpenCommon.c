/*
 * XREFs of PdcPortOpenCommon
 * Callers:
 *     PdcTaskClientRegister
 *     Pdcv2ActivationClientRegister
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PdcAllocate
 *     PdcpPortReleaseResources
 *     RtlStringCchCopyW
 *     ZwPowerInformation
 */

__int64 __fastcall PdcPortOpenCommon(
        int a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        int a6,
        NTSTRSAFE_PCWSTR pszSrc,
        int a8,
        _QWORD *a9)
{
  void *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  NTSTATUS v16; // ebx
  ULONG v18; // r11d
  __int64 v19; // rax
  _DWORD *v20; // rax
  _DWORD v21[2]; // [rsp+30h] [rbp-338h] BYREF
  __int64 v22; // [rsp+38h] [rbp-330h]
  __int64 v23; // [rsp+40h] [rbp-328h]
  int v24; // [rsp+5Ch] [rbp-30Ch]
  int v25; // [rsp+68h] [rbp-300h]
  int v26; // [rsp+6Ch] [rbp-2FCh]
  wchar_t pszDest[364]; // [rsp+78h] [rbp-2F0h] BYREF

  memset_0(v21, 0, 0x320uLL);
  v13 = 0LL;
  *a9 = 0LL;
  v14 = PdcAllocate(1, 0x6E8uLL, 0x50636450u);
  v15 = v14;
  if ( !v14 )
  {
LABEL_2:
    v16 = STATUS_NO_MEMORY;
    goto LABEL_3;
  }
  v14[1] = 0LL;
  v18 = 1348691024;
  *(_DWORD *)v14 = 1348691024;
  v14[218] = a3;
  *((_DWORD *)v14 + 4) = a1;
  *((_DWORD *)v14 + 5) = a2;
  v19 = *a4;
  v15[219] = *a4;
  if ( !v19 && (((a2 - 4) & 0xFFFFFFFA) != 0 || a2 == 9) )
  {
    v16 = STATUS_INVALID_PARAMETER_3;
  }
  else
  {
    v24 = 6;
    v25 = a1;
    v26 = a2;
    if ( pszSrc )
    {
      RtlStringCchCopyW(pszDest, 0x40uLL, pszSrc);
    }
    v21[1] = 0;
    v22 = 0LL;
    v23 = 0LL;
    v21[0] = 52429560;
    v20 = PdcAllocate(1, 0xE0uLL, v18);
    v13 = v20;
    if ( !v20 )
    {
      goto LABEL_2;
    }
    *v20 = 1;
    *((_QWORD *)v20 + 2) = v15;
    *((_QWORD *)v20 + 1) = v21;
    v16 = ZwPowerInformation(PdcInvocation, v20, 0xE0u, 0LL, 0);
    if ( v16 >= 0 )
    {
      *a9 = v15;
      v16 = 0;
LABEL_6:
      ExFreePoolWithTag(v13, 0);
      return (unsigned int)v16;
    }
  }
LABEL_3:
  if ( v15 )
  {
    PdcpPortReleaseResources(v15);
  }
  if ( v13 )
  {
    goto LABEL_6;
  }
  return (unsigned int)v16;
}
