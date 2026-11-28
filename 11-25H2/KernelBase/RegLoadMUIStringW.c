/*
 * XREFs of RegLoadMUIStringW @ 0x1800589D0
 * Callers:
 *     <none>
 * Callees:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     LoadStringByReference @ 0x180058F50 (LoadStringByReference.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

LSTATUS __stdcall RegLoadMUIStringW(
        HKEY hKey,
        LPCWSTR pszValue,
        LPWSTR pszOutBuf,
        DWORD cbOutBuf,
        LPDWORD pcbData,
        DWORD Flags,
        LPCWSTR pszDirectory)
{
  size_t v7; // r12
  DWORD v8; // r10d
  DWORD v12; // esi
  _WORD *pvData; // r15
  LSTATUS ValueW; // eax
  LSTATUS v15; // r14d
  DWORD v16; // eax
  DWORD v17; // edx
  _WORD *v18; // rcx
  __int64 v19; // rax
  const WCHAR *v20; // rbp
  ULONG v21; // ecx
  unsigned __int16 v23; // ax
  ULONG v24; // ebx
  WCHAR *Heap; // rax
  WCHAR *v26; // rdi
  _WORD *v27; // r8
  ULONG v28; // ebx
  ULONG LastErrorValue; // ecx
  DWORD v30; // [rsp+40h] [rbp-38h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-34h] BYREF
  int v32; // [rsp+48h] [rbp-30h]
  ULONG pcchBufferOut; // [rsp+98h] [rbp+20h] BYREF

  v7 = cbOutBuf;
  pdwType = 0;
  v8 = 512;
  v30 = 512;
  pcchBufferOut = 0;
  v32 = 0;
  if ( cbOutBuf && (!pszOutBuf || (cbOutBuf & 1) != 0) )
    return 87;
  v12 = Flags & 1;
  if ( v12 != Flags )
    return 87;
  if ( (Flags & 1) == 0 )
  {
    if ( pcbData )
      goto LABEL_7;
    return 87;
  }
  if ( pcbData )
    return 87;
LABEL_7:
  while ( 1 )
  {
    pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    if ( !pvData )
      return 8;
    ValueW = RegGetValueW(hKey, 0LL, pszValue, 0x1000FFFFu, &pdwType, pvData, &v30);
    v15 = ValueW;
    if ( ValueW != 234 )
    {
      if ( ValueW )
      {
LABEL_25:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
        return v15;
      }
      if ( pdwType - 1 > 1 )
      {
        v15 = 13;
        goto LABEL_25;
      }
      v16 = 0;
      v17 = v30 >> 1;
      if ( v30 >> 1 )
      {
        v18 = pvData;
        do
        {
          if ( *v18 == 44 )
            break;
          ++v16;
          ++v18;
        }
        while ( v16 < v17 );
      }
      v19 = v16 + 2;
      if ( (unsigned int)v19 < v17 )
      {
        v27 = &pvData[v19];
        while ( (unsigned __int16)(*v27 - 48) <= 9u )
        {
          v19 = (unsigned int)(v19 + 1);
          ++v27;
          if ( (unsigned int)v19 >= v17 )
            goto LABEL_16;
        }
        pvData[v19] = 0;
      }
LABEL_16:
      if ( v17 > 1 && *pvData == 64 && pvData[1] == 123 )
      {
        v32 = 1;
        v23 = SHLoadIndirectStringInternal((char *)pvData, pszOutBuf, (unsigned int)v7 >> 1, &pcchBufferOut);
        v20 = pszDirectory;
        v21 = v23;
LABEL_34:
        if ( v21 == 122 && v12 )
        {
          v24 = 2 * pcchBufferOut;
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * pcchBufferOut);
          v26 = Heap;
          if ( !Heap )
          {
            v15 = 8;
            goto LABEL_25;
          }
          v28 = v24 >> 1;
          if ( v32 )
          {
            LastErrorValue = (unsigned __int16)SHLoadIndirectStringInternal((char *)pvData, Heap, v28, &pcchBufferOut);
            goto LABEL_52;
          }
          if ( LoadStringByReference(5u, 0LL, pvData, Heap, v28, v20, &pcchBufferOut) )
            goto LABEL_54;
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
LABEL_52:
          if ( !LastErrorValue )
          {
LABEL_54:
            memcpy_0(pszOutBuf, v26, v7);
            pszOutBuf[(v7 >> 1) - 1] = 0;
          }
          else
          {
            v15 = LastErrorValue;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
LABEL_20:
          if ( pcbData && (!v15 || v15 == 122) )
            *pcbData = 2 * pcchBufferOut;
          if ( !pszOutBuf && !v15 || v15 == 122 )
            v15 = 234;
          goto LABEL_25;
        }
      }
      else
      {
        v20 = pszDirectory;
        if ( !LoadStringByReference(5u, 0LL, pvData, pszOutBuf, (unsigned int)v7 >> 1, pszDirectory, &pcchBufferOut) )
        {
          v21 = NtCurrentTeb()->LastErrorValue;
          goto LABEL_34;
        }
        v21 = 0;
      }
      v15 = v21;
      goto LABEL_20;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
    v8 = v30;
  }
}
