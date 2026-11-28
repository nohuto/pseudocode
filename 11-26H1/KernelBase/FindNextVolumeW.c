/*
 * XREFs of FindNextVolumeW @ 0x1800EB3C0
 * Callers:
 *     FindFirstVolumeW @ 0x1800EB1F0 (FindFirstVolumeW.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall FindNextVolumeW(HANDLE hFindVolume, LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  unsigned int *v3; // r14
  __int64 v4; // r12
  __int64 v7; // rbp
  bool v8; // zf
  __int64 v9; // rax
  __int16 v10; // r8
  __int16 v11; // dx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int16 v14; // dx
  __int16 v15; // cx
  ULONG v16; // ecx
  BOOL result; // eax
  size_t v18; // r8
  UNICODE_STRING String2; // [rsp+20h] [rbp-68h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0LL;
  v4 = cchBufferLength;
  String1 = 0LL;
  v7 = 0LL;
  String2 = 0LL;
  while ( 1 )
  {
    v8 = (_DWORD)v7 == *((_DWORD *)hFindVolume + 1);
    if ( (unsigned int)v7 >= *((_DWORD *)hFindVolume + 1) )
      break;
    v9 = *((unsigned int *)hFindVolume + 6 * v7 + 2);
    v3 = (unsigned int *)((char *)hFindVolume + 24 * v7 + 8);
    if ( (_DWORD)v9 )
    {
      v10 = *((_WORD *)hFindVolume + 12 * v7 + 6);
      if ( (v10 == 96 || v10 == 98 && *(_WORD *)((char *)hFindVolume + v9 + 96) == 92)
        && *(_WORD *)((char *)hFindVolume + v9) == 92 )
      {
        v11 = *(_WORD *)((char *)hFindVolume + v9 + 2);
        if ( (v11 == 63 || v11 == 92)
          && *(_WORD *)((char *)hFindVolume + v9 + 4) == 63
          && *(_WORD *)((char *)hFindVolume + v9 + 6) == 92
          && *(_WORD *)((char *)hFindVolume + v9 + 8) == 86
          && *(_WORD *)((char *)hFindVolume + v9 + 10) == 111
          && *(_WORD *)((char *)hFindVolume + v9 + 12) == 108
          && *(_WORD *)((char *)hFindVolume + v9 + 14) == 117
          && *(_WORD *)((char *)hFindVolume + v9 + 16) == 109
          && *(_WORD *)((char *)hFindVolume + v9 + 18) == 101
          && *(_WORD *)((char *)hFindVolume + v9 + 20) == 123
          && *(_WORD *)((char *)hFindVolume + v9 + 38) == 45
          && *(_WORD *)((char *)hFindVolume + v9 + 48) == 45
          && *(_WORD *)((char *)hFindVolume + v9 + 58) == 45
          && *(_WORD *)((char *)hFindVolume + v9 + 68) == 45
          && *(_WORD *)((char *)hFindVolume + v9 + 94) == 125
          && v10 == 96
          && v11 == 63 )
        {
          v12 = (unsigned int)(v7 + 1);
          String1.MaximumLength = *((_WORD *)hFindVolume + 12 * v7 + 14);
          String1.Length = String1.MaximumLength;
          String1.Buffer = (PWCH)((char *)hFindVolume + *((unsigned int *)hFindVolume + 6 * v7 + 6));
          while ( (unsigned int)v12 < *((_DWORD *)hFindVolume + 1) )
          {
            v13 = *((unsigned int *)hFindVolume + 6 * v12 + 2);
            if ( (_DWORD)v13 )
            {
              if ( (v14 = *((_WORD *)hFindVolume + 12 * v12 + 6), v14 != 96)
                && (v14 != 98 || *(_WORD *)((char *)hFindVolume + v13 + 96) != 92)
                || *(_WORD *)((char *)hFindVolume + v13) != 92
                || (v15 = *(_WORD *)((char *)hFindVolume + v13 + 2), v15 != 63) && v15 != 92
                || *(_WORD *)((char *)hFindVolume + v13 + 4) != 63
                || *(_WORD *)((char *)hFindVolume + v13 + 6) != 92
                || *(_WORD *)((char *)hFindVolume + v13 + 8) != 86
                || *(_WORD *)((char *)hFindVolume + v13 + 10) != 111
                || *(_WORD *)((char *)hFindVolume + v13 + 12) != 108
                || *(_WORD *)((char *)hFindVolume + v13 + 14) != 117
                || *(_WORD *)((char *)hFindVolume + v13 + 16) != 109
                || *(_WORD *)((char *)hFindVolume + v13 + 18) != 101
                || *(_WORD *)((char *)hFindVolume + v13 + 20) != 123
                || *(_WORD *)((char *)hFindVolume + v13 + 38) != 45
                || *(_WORD *)((char *)hFindVolume + v13 + 48) != 45
                || *(_WORD *)((char *)hFindVolume + v13 + 58) != 45
                || *(_WORD *)((char *)hFindVolume + v13 + 68) != 45
                || *(_WORD *)((char *)hFindVolume + v13 + 94) != 125
                || v14 != 96
                || v15 != 63
                || (String2.MaximumLength = *((_WORD *)hFindVolume + 12 * v12 + 14),
                    String2.Length = String2.MaximumLength,
                    String2.Buffer = (PWCH)((char *)hFindVolume + *((unsigned int *)hFindVolume + 6 * v12 + 6)),
                    RtlEqualUnicodeString(&String1, &String2, 1u)) )
              {
                *((_DWORD *)hFindVolume + 6 * v12 + 2) = 0;
              }
            }
            v12 = (unsigned int)(v12 + 1);
          }
          v8 = (_DWORD)v7 == *((_DWORD *)hFindVolume + 1);
          break;
        }
      }
      *((_DWORD *)hFindVolume + 6 * v7 + 2) = 0;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  if ( v8 )
  {
    v16 = 18;
LABEL_52:
    RtlSetLastWin32Error(v16);
    return 0;
  }
  v18 = *((unsigned __int16 *)v3 + 2);
  if ( 2 * v4 < v18 + 4 )
  {
    v16 = 206;
    goto LABEL_52;
  }
  memcpy_0(lpszVolumeName, (char *)hFindVolume + *v3, v18);
  lpszVolumeName[1] = 92;
  lpszVolumeName[(unsigned __int64)*((unsigned __int16 *)v3 + 2) >> 1] = 92;
  lpszVolumeName[((unsigned __int64)*((unsigned __int16 *)v3 + 2) >> 1) + 1] = 0;
  result = 1;
  *v3 = 0;
  return result;
}
