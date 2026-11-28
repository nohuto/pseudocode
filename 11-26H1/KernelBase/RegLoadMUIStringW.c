/*
 * XREFs of RegLoadMUIStringW @ 0x18007BEC0
 * Callers:
 *     <none>
 * Callees:
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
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
  int v7; // r14d
  size_t v8; // r12
  DWORD v9; // r10d
  DWORD v13; // ebx
  _WORD *pvData; // rdi
  LSTATUS ValueW; // eax
  LSTATUS v16; // r15d
  DWORD v17; // eax
  DWORD i; // edx
  __int64 v19; // rax
  const WCHAR *v20; // rbp
  ULONG v21; // ecx
  unsigned __int16 v23; // ax
  ULONG v24; // ebx
  WCHAR *Heap; // rax
  WCHAR *v26; // rsi
  ULONG v27; // ebx
  ULONG LastErrorValue; // ecx
  DWORD v29; // [rsp+40h] [rbp-38h] BYREF
  DWORD pdwType[13]; // [rsp+44h] [rbp-34h] BYREF
  ULONG pcchBufferOut; // [rsp+98h] [rbp+20h] BYREF

  v7 = 0;
  v8 = cbOutBuf;
  pdwType[0] = 0;
  v9 = 512;
  v29 = 512;
  pcchBufferOut = 0;
  if ( cbOutBuf && (!pszOutBuf || (cbOutBuf & 1) != 0) )
    return 87;
  v13 = Flags & 1;
  if ( v13 != Flags )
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
    pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    if ( !pvData )
      return 8;
    ValueW = RegGetValueW(hKey, 0LL, pszValue, 0x1000FFFFu, pdwType, pvData, &v29);
    v16 = ValueW;
    if ( ValueW != 234 )
    {
      if ( ValueW )
      {
LABEL_24:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
        return v16;
      }
      if ( pdwType[0] - 1 > 1 )
      {
        v16 = 13;
        goto LABEL_24;
      }
      v17 = 0;
      for ( i = v29 >> 1; v17 < i; ++v17 )
      {
        if ( pvData[v17] == 44 )
          break;
      }
      v19 = v17 + 2;
      if ( (unsigned int)v19 < i )
      {
        while ( (unsigned __int16)(pvData[v19] - 48) <= 9u )
        {
          v19 = (unsigned int)(v19 + 1);
          if ( (unsigned int)v19 >= i )
            goto LABEL_15;
        }
        pvData[v19] = 0;
      }
LABEL_15:
      if ( i > 1 && *pvData == 64 && pvData[1] == 123 )
      {
        v23 = SHLoadIndirectStringInternal(pvData, pszOutBuf, (unsigned int)v8 >> 1, &pcchBufferOut);
        v20 = pszDirectory;
        v7 = 1;
        v21 = v23;
LABEL_28:
        if ( v21 == 122 && v13 )
        {
          v24 = 2 * pcchBufferOut;
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * pcchBufferOut);
          v26 = Heap;
          if ( !Heap )
          {
            v16 = 8;
            goto LABEL_24;
          }
          v27 = v24 >> 1;
          if ( v7 )
          {
            LastErrorValue = (unsigned __int16)SHLoadIndirectStringInternal(pvData, Heap, v27, &pcchBufferOut);
            goto LABEL_50;
          }
          if ( LoadStringByReference(5u, 0LL, pvData, Heap, v27, v20, &pcchBufferOut) )
            goto LABEL_52;
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
LABEL_50:
          if ( !LastErrorValue )
          {
LABEL_52:
            memcpy_0(pszOutBuf, v26, v8);
            pszOutBuf[(v8 >> 1) - 1] = 0;
          }
          else
          {
            v16 = LastErrorValue;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
LABEL_19:
          if ( pcbData && (!v16 || v16 == 122) )
            *pcbData = 2 * pcchBufferOut;
          if ( !pszOutBuf && !v16 || v16 == 122 )
            v16 = 234;
          goto LABEL_24;
        }
      }
      else
      {
        v20 = pszDirectory;
        if ( !LoadStringByReference(5u, 0LL, pvData, pszOutBuf, (unsigned int)v8 >> 1, pszDirectory, &pcchBufferOut) )
        {
          v21 = NtCurrentTeb()->LastErrorValue;
          goto LABEL_28;
        }
        v21 = 0;
      }
      v16 = v21;
      goto LABEL_19;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
    v9 = v29;
  }
}
