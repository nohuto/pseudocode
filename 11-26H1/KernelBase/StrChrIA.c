/*
 * XREFs of StrChrIA @ 0x18001A5E0
 * Callers:
 *     StrStrIA @ 0x18001A520 (StrStrIA.c)
 *     StrCSpnIA @ 0x180136900 (StrCSpnIA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     VersionValue @ 0x180011AE0 (VersionValue.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PSTR __stdcall StrChrIA(PCSTR pszStart, WORD wMatch)
{
  WORD v2; // r13
  PCSTR v3; // rbx
  __int16 v4; // dx
  __int64 v5; // rcx
  UINT v6; // edi
  __int64 v7; // rax
  bool v8; // zf
  int v9; // esi
  WCHAR *lpWideCharStr; // r12
  int cchWideChar; // r14d
  int v12; // eax
  __int64 v13; // rax
  int v14; // r14d
  WCHAR *Heap; // rsi
  int v16; // r15d
  int v17; // eax
  __int64 v18; // rdi
  DWORD v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  DWORD v24; // ecx
  DWORD v25; // eax
  __int64 SortNode; // rax
  CHAR MultiByteStr; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+51h] [rbp-AFh]
  char v29; // [rsp+52h] [rbp-AEh]
  CHAR String2[2]; // [rsp+54h] [rbp-ACh] BYREF
  char v31; // [rsp+56h] [rbp-AAh]
  int *v32; // [rsp+58h] [rbp-A8h] BYREF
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
      MultiByteStr = *(_WORD *)v3;
      if ( gAnsiCodePage != 65001 )
      {
        if ( gpACPHashN )
        {
          v5 = *(_QWORD *)(gpACPHashN + 48);
          if ( v5 && *(_WORD *)(v5 + 2LL * (unsigned __int8)v4) )
          {
            v28 = HIBYTE(v4);
            v29 = 0;
            goto LABEL_10;
          }
        }
        else
        {
          SetLastError_0(2u);
        }
      }
      v28 = 0;
LABEL_10:
      v6 = gAnsiCodePage;
      *(_WORD *)String2 = v2;
      v31 = 0;
      if ( !gAnsiCodePage )
        goto LABEL_37;
      v7 = -1LL;
      do
        v8 = *(&MultiByteStr + ++v7) == 0;
      while ( !v8 );
      v9 = v7 + 1;
      if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFF )
        goto LABEL_37;
      if ( v9 > 127 )
      {
        lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 2));
        if ( !lpWideCharStr )
        {
          v19 = 14;
          goto LABEL_38;
        }
        cchWideChar = v9;
      }
      else
      {
        lpWideCharStr = WideCharStr;
        if ( (_DWORD)v7 == -1 )
        {
          WideCharStr[0] = 0;
          goto LABEL_20;
        }
        cchWideChar = 127;
      }
      v12 = MultiByteToWideChar(v6, 0, &MultiByteStr, v9, lpWideCharStr, cchWideChar);
      if ( !v12 || v12 > cchWideChar )
      {
        if ( lpWideCharStr != WideCharStr && lpWideCharStr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
LABEL_37:
        v19 = 87;
LABEL_38:
        SetLastError_0(v19);
        goto LABEL_39;
      }
      lpWideCharStr[v12] = 0;
LABEL_20:
      v13 = -1LL;
      do
        v8 = String2[++v13] == 0;
      while ( !v8 );
      v14 = v13 + 1;
      if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFF )
        goto LABEL_55;
      if ( v14 > 127 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v13 + 2));
        if ( !Heap )
        {
          v24 = 14;
          goto LABEL_80;
        }
        v16 = v14;
      }
      else
      {
        Heap = P;
        if ( (_DWORD)v13 == -1 )
        {
          P[0] = 0;
          goto LABEL_29;
        }
        v16 = 127;
      }
      v17 = MultiByteToWideChar(v6, 0, String2, v14, Heap, v16);
      if ( !v17 || v17 > v16 )
      {
        if ( Heap != P && Heap )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_55:
        v24 = 87;
LABEL_80:
        SetLastError_0(v24);
        if ( lpWideCharStr != WideCharStr && lpWideCharStr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
        goto LABEL_39;
      }
      Heap[v17] = 0;
LABEL_29:
      v18 = InternalLcidToName(0x400u);
      if ( v18 )
      {
        v32 = 0LL;
        v25 = VersionValue(&v32);
        if ( v25 )
        {
          SetLastError_0(v25);
          LODWORD(v18) = 0;
        }
        else
        {
          SortNode = GetSortNode(v18, v32, 0LL);
          if ( SortNode )
          {
            LODWORD(v18) = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(SortNode + 240))(
                             SortNode,
                             1207959553LL,
                             lpWideCharStr,
                             0xFFFFFFFFLL,
                             Heap,
                             -1,
                             0LL,
                             0LL);
          }
          else
          {
            SetLastError_0(0x57u);
            LODWORD(v18) = 0;
          }
        }
      }
      else
      {
        SetLastError_0(0x57u);
      }
      if ( lpWideCharStr != WideCharStr && lpWideCharStr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
      if ( Heap != P && Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( (_DWORD)v18 )
      {
LABEL_40:
        v20 = v18 - 2;
        goto LABEL_41;
      }
LABEL_39:
      LODWORD(v18) = CompareStringA(0x800u, 0x40000001u, &MultiByteStr, -1, String2, -1);
      if ( (_DWORD)v18 )
        goto LABEL_40;
      v20 = _stricmp(&MultiByteStr, String2);
LABEL_41:
      if ( !v20 )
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
