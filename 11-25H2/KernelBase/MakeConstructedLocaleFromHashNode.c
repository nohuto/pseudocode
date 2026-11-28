/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x1800E7EFC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18003C7D0 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18003C9F8 (GetTransientLCID.c)
 *     StringCchCopyNW @ 0x180091390 (StringCchCopyNW.c)
 *     NlsCompareLocaleNames @ 0x180096B30 (NlsCompareLocaleNames.c)
 *     CreateLocaleHashNode @ 0x1800E8110 (CreateLocaleHashNode.c)
 *     GetRegionName @ 0x1800E8158 (GetRegionName.c)
 *     CleanLocaleName @ 0x1800E8210 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

_QWORD *__fastcall MakeConstructedLocaleFromHashNode(__int16 *a1, _OWORD *a2, __int64 a3)
{
  _OWORD *LocaleHashNode; // rax
  _OWORD *v6; // rbx
  __int64 v7; // rcx
  __int16 *v8; // rax
  __int64 v9; // rdi
  __int64 v11; // rax
  int RegionName; // eax
  _QWORD *v13; // rdi
  __int64 v14; // rax
  const WCHAR *v15; // rdi
  __int64 NamedLocaleHashNode; // rax
  PVOID Heap; // rax
  wchar_t *v18; // rax
  void *v19; // r8
  __int64 v20; // r8
  int v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+44h] [rbp-1Ch] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v24; // [rsp+50h] [rbp-10h] BYREF

  LocaleHashNode = (_OWORD *)CreateLocaleHashNode(4096LL, a2, a3);
  v6 = LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *LocaleHashNode = *a2;
  LocaleHashNode[1] = a2[1];
  LocaleHashNode[2] = a2[2];
  LocaleHashNode[3] = a2[3];
  LocaleHashNode[4] = a2[4];
  LocaleHashNode[5] = a2[5];
  LocaleHashNode[6] = a2[6];
  *(_DWORD *)LocaleHashNode = GetTransientLCID(a1);
  *((_WORD *)v6 + 40) = 4096;
  *((_DWORD *)v6 + 19) = 65538;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( !a1 )
    goto LABEL_7;
  v7 = 260LL;
  v8 = a1;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = (260 - v7) & -(__int64)(v7 != 0);
  if ( !v7
    || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9 + 2), (*((_QWORD *)v6 + 2) = Heap) == 0LL)
    || !(unsigned int)CleanLocaleName(
                        (_DWORD)a1,
                        (_DWORD)Heap,
                        (int)v9 + 1,
                        (unsigned int)&v22,
                        0LL,
                        (__int64)&v23,
                        (__int64)&v21) )
  {
LABEL_7:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    return 0LL;
  }
  v18 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v21 + 1));
  v19 = (void *)*((_QWORD *)v6 + 2);
  *((_QWORD *)v6 + 3) = v18;
  if ( !v18 )
  {
    if ( v19 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    *((_QWORD *)v6 + 2) = 0LL;
    goto LABEL_7;
  }
  StringCchCopyNW(v18, v9 + 1, (STRSAFE_PCNZWCH)v19, v21);
  if ( v22 <= 0 || v23 )
    *((_DWORD *)v6 + 19) |= 0x20u;
  else
    *((_DWORD *)v6 + 19) |= 0x10u;
  v11 = *((_QWORD *)v6 + 2);
  *((_QWORD *)v6 + 4) = v11;
  *((_QWORD *)v6 + 1) = v11;
  RegionName = GetRegionName(a1, &v24, v20);
  v13 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(
                          &v24,
                          (unsigned __int16 *)(*((_QWORD *)v6 + 8)
                                             + 2 * (*(unsigned int *)(*((_QWORD *)v6 + 7) + 156LL) + 1LL)),
                          3,
                          1) )
      goto LABEL_12;
    *((_QWORD *)v6 + 7) = v13[7];
    v14 = v13[8];
    *((_DWORD *)v6 + 19) |= 0x40000u;
  }
  else
  {
    *((_QWORD *)v6 + 7) = *(_QWORD *)(gpInvLocHashN + 56);
    v14 = v13[8];
    *((_DWORD *)v6 + 19) |= 0x40010u;
  }
  *((_QWORD *)v6 + 8) = v14;
LABEL_12:
  if ( *((_QWORD *)v6 + 5) == v13[5] )
    *((_DWORD *)v6 + 19) |= 0x20000u;
  v15 = (const WCHAR *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareLocaleNames((unsigned __int16 *)a1, (unsigned __int16 *)g_pszTransientSpecific, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v15, 1), (*((_QWORD *)v6 + 13) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v6 + 13) = v6;
  }
  return InsertLocaleHashNode(v6);
}
