/*
 * XREFs of LdrQueryModuleInfoFromLdrEntry32
 * Callers:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     __security_check_cookie
 *     LdrpGetModuleName
 *     LdrpReadMemory
 *     memset$thunk$772440563353939046
 */

int __fastcall LdrQueryModuleInfoFromLdrEntry32(__int64 *a1, __int64 a2, char *a3, void *a4, char a5)
{
  int result; // eax
  int v10; // edi
  unsigned __int64 v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-61h] BYREF
  _WORD v13[2]; // [rsp+28h] [rbp-59h] BYREF
  int v14; // [rsp+2Ch] [rbp-55h]
  __int64 v15; // [rsp+30h] [rbp-51h]
  _BYTE v16[24]; // [rsp+40h] [rbp-41h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+60h] [rbp-21h]
  __int16 v19; // [rsp+64h] [rbp-1Dh]
  __int16 v20; // [rsp+66h] [rbp-1Bh]
  unsigned int v21; // [rsp+68h] [rbp-19h]
  int v22; // [rsp+74h] [rbp-Dh]
  __int16 v23; // [rsp+78h] [rbp-9h]

  v14 = 0;
  memset_thunk_772440563353939046(v16, 0, 0x48uLL);
  result = LdrpReadMemory((__int64)a1, a3, v16, 0x48uLL);
  if ( result >= 0 )
  {
    *(_QWORD *)(a2 + 16) = v17;
    *(_DWORD *)(a2 + 24) = v18;
    *(_DWORD *)(a2 + 28) = v22;
    *(_WORD *)(a2 + 36) = v23;
    if ( (a5 & 2) != 0 )
    {
      v12 = 0;
      v10 = 500;
      v11 = (unsigned __int64)a4;
      do
      {
        if ( LdrpReadMemory((__int64)a1, (void *)v11, &v12, 4uLL) < 0 )
        {
          break;
        }
        v11 = v12;
        if ( (void *)v12 == a4 )
        {
          break;
        }
        ++*(_WORD *)(a2 + 34);
        if ( a3 == (char *)(v11 - 16) )
        {
          break;
        }
        --v10;
      }
      while ( v10 );
    }
    v15 = v21;
    v13[0] = v19;
    v13[1] = v20;
    return LdrpGetModuleName(a1, (__int64)v13, a2, 1);
  }
  return result;
}
