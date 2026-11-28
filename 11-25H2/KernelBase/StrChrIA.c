/*
 * XREFs of StrChrIA @ 0x180038CB0
 * Callers:
 *     StrStrIA @ 0x180038AA0 (StrStrIA.c)
 *     StrCSpnIA @ 0x18012CD80 (StrCSpnIA.c)
 * Callees:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 *     VersionValue @ 0x18003AE70 (VersionValue.c)
 *     IsMBToWCSExtPresent @ 0x1801277C4 (IsMBToWCSExtPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PSTR __stdcall StrChrIA(PCSTR pszStart, WORD wMatch)
{
  WORD v2; // r13
  PCSTR v3; // rdi
  __int16 v4; // cx
  __int64 v5; // rdx
  UINT v6; // r12d
  DWORD v7; // ecx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  WCHAR *Heap; // r15
  int v13; // esi
  int v14; // eax
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  WCHAR *v17; // rsi
  int v18; // r14d
  int v19; // eax
  __int16 *v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  DWORD v23; // ecx
  DWORD v25; // eax
  PVOID SortNode; // rax
  CHAR String1; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+51h] [rbp-AFh]
  char v29; // [rsp+52h] [rbp-AEh]
  CHAR String2[2]; // [rsp+54h] [rbp-ACh] BYREF
  char v31; // [rsp+56h] [rbp-AAh]
  __int128 *v32; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR P[128]; // [rsp+160h] [rbp+60h] BYREF

  v2 = wMatch;
  v3 = pszStart;
  if ( pszStart )
  {
    if ( !IsDBCSLeadByte(wMatch) )
      v2 = (unsigned __int8)v2;
    while ( 1 )
    {
      if ( !*v3 )
        return 0LL;
      v4 = *(_WORD *)v3;
      String1 = *(_WORD *)v3;
      if ( gAnsiCodePage == 65001 )
        goto LABEL_8;
      if ( !gpACPHashN )
      {
        SetLastError_0(2u);
        v28 = 0;
        goto LABEL_11;
      }
      v5 = *(_QWORD *)(gpACPHashN + 48);
      if ( v5 && *(_WORD *)(v5 + 2LL * (unsigned __int8)v4) )
      {
        v28 = HIBYTE(v4);
        v29 = 0;
      }
      else
      {
LABEL_8:
        v28 = 0;
      }
LABEL_11:
      v6 = gAnsiCodePage;
      *(_WORD *)String2 = v2;
      v31 = 0;
      if ( !gAnsiCodePage )
        goto LABEL_12;
      v10 = -1LL;
      do
        ++v10;
      while ( *(&String1 + v10) );
      v11 = v10 + 1;
      if ( v11 > 0x7FFFFFFF )
        goto LABEL_12;
      if ( (int)v11 > 127 )
      {
        v13 = v11;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v11 + 1));
        if ( !Heap )
        {
          v7 = 14;
          goto LABEL_13;
        }
      }
      else
      {
        Heap = WideCharStr;
        v13 = 127;
        if ( !(_DWORD)v11 )
        {
          WideCharStr[0] = 0;
          goto LABEL_24;
        }
      }
      v14 = MultiByteToWideChar(v6, 0, &String1, v11, Heap, v13);
      if ( !v14 || v14 > v13 )
      {
        if ( Heap != WideCharStr && Heap )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_12:
        v7 = 87;
LABEL_13:
        SetLastError_0(v7);
        goto LABEL_14;
      }
      Heap[v14] = 0;
LABEL_24:
      v15 = -1LL;
      do
        ++v15;
      while ( String2[v15] );
      v16 = v15 + 1;
      if ( v16 <= 0x7FFFFFFF )
      {
        if ( (int)v16 > 127 )
        {
          v18 = v16;
          v17 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v16 + 1));
          if ( !v17 )
          {
            v23 = 14;
            goto LABEL_75;
          }
        }
        else
        {
          v17 = P;
          v18 = 127;
          if ( !(_DWORD)v16 )
          {
            P[0] = 0;
LABEL_32:
            v20 = (__int16 *)InternalLcidToName(0x400u, 0);
            if ( v20 )
            {
              v32 = 0LL;
              v25 = VersionValue(&v32);
              if ( v25 )
              {
                SetLastError_0(v25);
                v8 = 0;
              }
              else
              {
                SortNode = GetSortNode(v20, v32, 0LL);
                if ( !SortNode )
                  goto LABEL_33;
                v8 = (*((__int64 (__fastcall **)(PVOID, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))SortNode
                      + 30))(
                       SortNode,
                       1207959553LL,
                       Heap,
                       0xFFFFFFFFLL,
                       v17,
                       -1,
                       0LL,
                       0LL);
              }
            }
            else
            {
LABEL_33:
              SetLastError_0(0x57u);
              v8 = 0;
            }
            if ( Heap != WideCharStr && Heap )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            if ( v17 != P && v17 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
            if ( v8 )
              goto LABEL_37;
            goto LABEL_14;
          }
        }
        v19 = MultiByteToWideChar(v6, 0, String2, v16, v17, v18);
        if ( v19 && v19 <= v18 )
        {
          v17[v19] = 0;
          goto LABEL_32;
        }
        if ( v17 != P && v17 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      }
      v23 = 87;
LABEL_75:
      SetLastError_0(v23);
      if ( Heap != WideCharStr && Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_14:
      v8 = CompareStringA(0x800u, 0x40000001u, &String1, -1, String2, -1);
      if ( !v8 )
      {
        v9 = _stricmp(&String1, String2);
        goto LABEL_38;
      }
LABEL_37:
      v9 = v8 - 2;
LABEL_38:
      if ( !v9 )
        return (PSTR)v3;
      if ( (unsigned __int8)IsMBToWCSExtPresent() )
        v21 = CheckDBCSEnabledExt();
      else
        v21 = NlsMbCodePageTag;
      if ( v21 && gAnsiCodePage != 65001 )
      {
        if ( gpACPHashN )
        {
          v22 = *(_QWORD *)(gpACPHashN + 48);
          if ( v22 )
          {
            if ( *(_WORD *)(v22 + 2LL * *(unsigned __int8 *)v3) )
              ++v3;
          }
        }
        else
        {
          SetLastError_0(2u);
        }
      }
      if ( !*v3 )
        return 0LL;
      ++v3;
    }
  }
  return 0LL;
}
