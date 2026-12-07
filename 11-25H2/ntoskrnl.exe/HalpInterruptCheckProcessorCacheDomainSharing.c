/*
 * XREFs of HalpInterruptCheckProcessorCacheDomainSharing
 * Callers:
 *     HalpLMStubVmTarget
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall HalpInterruptCheckProcessorCacheDomainSharing(__int64 a1)
{
  __int64 result; // rax
  int v2; // r9d
  int v3; // ecx
  unsigned int v5; // r10d
  int v9; // r11d
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // r8d
  unsigned int v26; // r10d
  unsigned int v31; // r8d
  __int64 v40; // rbx
  unsigned int v41; // ecx
  int v42; // edx
  char v43; // [rsp+14h] [rbp-Ch]

  result = *(unsigned int *)(a1 + 8);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 8) & 0x10;
  if ( (result & 8) == 0 )
  {
    return result;
  }
  if ( v3 )
  {
    return result;
  }
  _RAX = 4LL;
  v5 = 0;
  __asm { cpuid }
  v43 = _RDX;
  v9 = 0;
  v10 = (int)((_DWORD)result << 27) >> 27;
  v11 = result;
  if ( !v10 )
  {
    return result;
  }
  do
  {
    v12 = (unsigned __int8)v11 >> 5;
    if ( v5 < v12 )
    {
      v13 = v10 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 2 )
            {
              goto LABEL_14;
            }
            v2 = 0;
          }
          else
          {
            v16 = (v11 >> 14) & 0xFFF;
            if ( !v16 )
            {
              goto LABEL_14;
            }
            v2 = 0;
            if ( (v43 & 1) == 0 )
            {
              v2 = v16;
            }
          }
          v5 = v12;
        }
      }
    }
LABEL_14:
    ++v9;
    _RAX = 4LL;
    __asm { cpuid }
    v43 = _RDX;
    v11 = result;
    v10 = (int)((_DWORD)result << 27) >> 27;
  }
  while ( v10 );
  if ( v2 )
  {
    _RAX = 0LL;
    __asm { cpuid }
    v26 = _RAX;
    _RAX = 31LL;
    if ( v26 < 0x1F )
    {
      goto LABEL_18;
    }
    __asm { cpuid }
    v31 = _RDX;
    if ( (_RCX & 0xFF00) == 0 )
    {
LABEL_18:
      _RAX = 11LL;
      if ( v26 < 0xB )
      {
        goto LABEL_20;
      }
      __asm { cpuid }
      v31 = _RDX;
      if ( (_RCX & 0xFF00) == 0 )
      {
LABEL_20:
        _RAX = 1LL;
        __asm { cpuid }
        v31 = BYTE3(_RBX);
      }
    }
    v40 = (unsigned int)dword_140F90974;
    if ( dword_140F90974 < (unsigned int)HalpCacheDomainTable )
    {
      _BitScanReverse(&v41, 2 * v2 + 1);
      result = qword_140F90978;
      v42 = ~((1 << v41) - 1);
      *(_DWORD *)(qword_140F90978 + 8LL * (unsigned int)dword_140F90974 + 4) = v42;
      *(_DWORD *)(result + 8 * v40) = v31 & v42;
      dword_140F90974 = v40 + 1;
    }
  }
  return result;
}
