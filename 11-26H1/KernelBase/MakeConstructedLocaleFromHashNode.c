/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x1800EA944
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18003A530 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18003A760 (GetTransientLCID.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     NlsCompareLocaleNames @ 0x18008E590 (NlsCompareLocaleNames.c)
 *     CreateLocaleHashNode @ 0x1800EAB48 (CreateLocaleHashNode.c)
 *     GetRegionName @ 0x1800EAB90 (GetRegionName.c)
 *     CleanLocaleName @ 0x1800EAC54 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_QWORD *__fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, _OWORD *a2)
{
  _OWORD *LocaleHashNode; // rax
  _OWORD *v5; // rbx
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v10; // rax
  int RegionName; // eax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  _WORD *v14; // rdi
  __int64 NamedLocaleHashNode; // rax
  PVOID Heap; // rax
  size_t v17; // rbp
  wchar_t *v18; // rax
  void *v19; // r8
  int v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+44h] [rbp-34h] BYREF
  unsigned __int16 v22[4]; // [rsp+48h] [rbp-30h] BYREF

  LocaleHashNode = (_OWORD *)CreateLocaleHashNode(4096LL, a2);
  v5 = LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *LocaleHashNode = *a2;
  LocaleHashNode[1] = a2[1];
  LocaleHashNode[2] = a2[2];
  LocaleHashNode[3] = a2[3];
  LocaleHashNode[4] = a2[4];
  LocaleHashNode[5] = a2[5];
  LocaleHashNode[6] = a2[6];
  *(_DWORD *)LocaleHashNode = GetTransientLCID((__int64)a1);
  *((_WORD *)v5 + 40) = 4096;
  *((_DWORD *)v5 + 19) = 65538;
  v20 = 0;
  v21 = 0;
  *(_DWORD *)v22 = 0;
  if ( !a1 )
    goto LABEL_7;
  v6 = a1;
  v7 = 260LL;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v7;
  }
  while ( v7 );
  v8 = (260 - v7) & -(__int64)(v7 != 0);
  if ( !v7
    || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v8 + 2), (*((_QWORD *)v5 + 2) = Heap) == 0LL)
    || !(unsigned int)CleanLocaleName(
                        (_DWORD)a1,
                        (_DWORD)Heap,
                        (int)v8 + 1,
                        (unsigned int)&v21,
                        0LL,
                        (__int64)v22,
                        (__int64)&v20) )
  {
LABEL_7:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  v17 = v20;
  v18 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v20 + 1));
  v19 = (void *)*((_QWORD *)v5 + 2);
  *((_QWORD *)v5 + 3) = v18;
  if ( !v18 )
  {
    if ( v19 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    *((_QWORD *)v5 + 2) = 0LL;
    goto LABEL_7;
  }
  StringCchCopyNW(v18, v8 + 1, (STRSAFE_PCNZWCH)v19, v17);
  if ( v21 <= 0 || *(_DWORD *)v22 )
    *((_DWORD *)v5 + 19) |= 0x20u;
  else
    *((_DWORD *)v5 + 19) |= 0x10u;
  v10 = *((_QWORD *)v5 + 2);
  *((_QWORD *)v5 + 4) = v10;
  *((_QWORD *)v5 + 1) = v10;
  RegionName = GetRegionName(a1, v22);
  v12 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(
                          v22,
                          (unsigned __int16 *)(*((_QWORD *)v5 + 8)
                                             + 2 * (*(unsigned int *)(*((_QWORD *)v5 + 7) + 156LL) + 1LL)),
                          3,
                          1) )
      goto LABEL_12;
    *((_QWORD *)v5 + 7) = v12[7];
    v13 = v12[8];
    *((_DWORD *)v5 + 19) |= 0x40000u;
  }
  else
  {
    *((_QWORD *)v5 + 7) = *(_QWORD *)(gpInvLocHashN + 56);
    v13 = v12[8];
    *((_DWORD *)v5 + 19) |= 0x40010u;
  }
  *((_QWORD *)v5 + 8) = v13;
LABEL_12:
  if ( *((_QWORD *)v5 + 5) == v12[5] )
    *((_DWORD *)v5 + 19) |= 0x20000u;
  v14 = (_WORD *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientSpecific, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v14, 1LL), (*((_QWORD *)v5 + 13) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 13) = v5;
  }
  return InsertLocaleHashNode(v5);
}
