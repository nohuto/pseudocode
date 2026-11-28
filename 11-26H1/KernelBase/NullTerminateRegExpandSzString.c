/*
 * XREFs of NullTerminateRegExpandSzString @ 0x18003D9C0
 * Callers:
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     QueryValueInternalA @ 0x18003CD04 (QueryValueInternalA.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     ExpandEnvironmentStringsA @ 0x1800CCA20 (ExpandEnvironmentStringsA.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

ULONG __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        void *a4,
        DWORD *a5,
        unsigned int a6,
        DWORD cbData,
        DWORD Type)
{
  char v8; // r13
  void *v9; // r14
  DWORD v10; // r10d
  int v12; // ebx
  unsigned int v13; // ebp
  DWORD v14; // r12d
  void *v15; // rdi
  DWORD v16; // esi
  PVOID lpData; // rax
  void *v18; // r14
  LSTATUS v19; // eax
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // eax
  DWORD v23; // ecx
  DWORD v24; // eax
  unsigned int v25; // ebx
  ULONG LastErrorValue; // esi
  __int64 v27; // rax
  bool v28; // zf
  SIZE_T v29; // r15
  CHAR *Heap; // rax
  CHAR *v31; // r14
  DWORD v32; // ebp
  size_t v33; // rax
  NTSTATUS v34; // ecx
  __int64 v36; // rdx
  DWORD v37; // eax
  DWORD v38; // ecx
  ULONG_PTR ReturnLength[9]; // [rsp+30h] [rbp-48h] BYREF

  v8 = Type;
  v9 = a4;
  v10 = cbData;
  v12 = 2 - ((_BYTE)Type != 0);
  if ( cbData || !a4 )
  {
    v13 = 0;
    if ( !cbData || cbData == 234 )
      v14 = v12 + *a5;
    else
      v14 = 0;
    v15 = 0LL;
  }
  else
  {
    v36 = *a5 >> ((_BYTE)Type == 0);
    if ( !(_BYTE)Type )
    {
      if ( (_DWORD)v36 && !*((_WORD *)a4 + (unsigned int)(v36 - 1)) )
      {
        v37 = 2 * v36;
        goto LABEL_52;
      }
LABEL_65:
      if ( (int)v36 + 1 > a6 >> ((_BYTE)Type == 0) || (int)v36 + 1 < (unsigned int)v36 )
      {
        v14 = *a5;
        v38 = v36 + 1;
        v13 = 0;
        if ( !(_BYTE)Type )
          v38 = 2 * (v36 + 1);
        if ( v14 <= v38 )
          v14 = v38;
        *a5 = v14;
        v10 = 234;
        goto LABEL_55;
      }
      v37 = v36 + 1;
      if ( (_BYTE)Type )
      {
        *((_BYTE *)a4 + v36) = 0;
      }
      else
      {
        *((_WORD *)a4 + v36) = 0;
        v37 *= 2;
      }
LABEL_52:
      v14 = *a5;
      v13 = a6;
      if ( *a5 <= v37 )
        v14 = v37;
      *a5 = v14;
      v10 = 0;
LABEL_55:
      v15 = a4;
      goto LABEL_5;
    }
    if ( !(_DWORD)v36 || *((_BYTE *)a4 + (unsigned int)(v36 - 1)) )
      goto LABEL_65;
    v14 = *a5;
    v13 = a6;
    v15 = a4;
    if ( *a5 <= (unsigned int)v36 )
      v14 = *a5 >> ((_BYTE)Type == 0);
    *a5 = v14;
    v10 = 0;
  }
LABEL_5:
  if ( v14 )
  {
    if ( !v13 )
    {
      v16 = v14;
      cbData = v14;
      lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v14);
      v18 = lpData;
      if ( !lpData )
        return NtCurrentTeb()->LastErrorValue;
      if ( v15 )
      {
        memcpy_0(lpData, v15, v14 - v12);
LABEL_22:
        v13 = v14;
        v14 = v16;
        Type = v8 == 0;
        v25 = v16 >> (v8 == 0);
        v15 = v18;
        LastErrorValue = 14;
        goto LABEL_25;
      }
      Type = 0;
      if ( v8 )
        v19 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
      else
        v19 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v19 || Type != *a3 )
      {
LABEL_60:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        return 1003;
      }
      v16 = cbData;
      v20 = 0;
      v21 = cbData >> (v8 == 0);
      if ( v8 )
      {
        if ( (_DWORD)v21 && !*((_BYTE *)v18 + (unsigned int)(v21 - 1)) )
        {
          v22 = 0;
          goto LABEL_17;
        }
      }
      else if ( (_DWORD)v21 && !*((_WORD *)v18 + (unsigned int)(v21 - 1)) )
      {
        v22 = 0;
        goto LABEL_17;
      }
      if ( (int)v21 + 1 > v14 >> (v8 == 0) || (int)v21 + 1 < (unsigned int)v21 )
      {
        v22 = 1;
        v20 = 234;
      }
      else
      {
        v22 = 1;
        if ( v8 )
          *((_BYTE *)v18 + v21) = 0;
        else
          *((_WORD *)v18 + v21) = 0;
      }
LABEL_17:
      v23 = v22 + v21;
      v24 = 2 * (v22 + v21);
      if ( !v8 )
        v23 = v24;
      if ( v16 <= v23 )
        v16 = v23;
      if ( !v20 )
        goto LABEL_22;
      goto LABEL_60;
    }
  }
  else if ( !v13 )
  {
    return v10;
  }
  LastErrorValue = 14;
  Type = v8 == 0;
  v25 = v14 >> (v8 == 0);
  if ( v15 )
  {
LABEL_25:
    v27 = -1LL;
    if ( v8 )
    {
      do
        v28 = *((_BYTE *)v15 + ++v27) == 0;
      while ( !v28 );
      v29 = v27 + 1;
    }
    else
    {
      do
        v28 = *((_WORD *)v15 + ++v27) == 0;
      while ( !v28 );
      v29 = 2 * v27 + 2;
    }
    Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
    v31 = Heap;
    if ( !Heap )
      goto LABEL_35;
    memcpy_0(Heap, v15, v29);
    v32 = v13 >> Type;
    if ( v8 )
    {
      v25 = ExpandEnvironmentStringsA(v31, (LPSTR)v15, v32);
    }
    else
    {
      ReturnLength[0] = 0LL;
      v33 = wcslen((const wchar_t *)v31);
      v34 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v31, v33, (PWSTR)v15, v32, ReturnLength);
      if ( (int)(v34 + 0x80000000) >= 0 && v34 != -1073741789 )
        goto LABEL_98;
      v25 = ReturnLength[0];
      if ( ReturnLength[0] > 0xFFFFFFFF )
      {
        v34 = -1073741823;
LABEL_98:
        BaseSetLastNTError(v34);
        v25 = 0;
      }
    }
    if ( v25 )
      LastErrorValue = v32 < v25 ? 0xEA : 0;
    else
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
LABEL_35:
    v9 = a4;
  }
  if ( !v8 )
    v25 *= 2;
  if ( v25 <= v14 )
    v25 = v14;
  *a5 = v25;
  if ( LastErrorValue || v25 <= a6 || !v9 )
  {
    if ( LastErrorValue == 234 && !v9 )
      LastErrorValue = 0;
  }
  else
  {
    LastErrorValue = 234;
  }
  if ( v15 != v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  return LastErrorValue;
}
