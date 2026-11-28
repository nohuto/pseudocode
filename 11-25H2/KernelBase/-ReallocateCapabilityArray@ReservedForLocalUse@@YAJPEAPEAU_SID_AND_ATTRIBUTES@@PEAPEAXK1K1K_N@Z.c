/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x1800E43FC
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x1800E40D0 (AppXGetPackageCapabilities.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F8C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180082C20 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x1800E4640 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::ReallocateCapabilityArray(
        ReservedForLocalUse *this,
        PSID *a2,
        void **a3,
        PSID *a4,
        void **a5,
        PSID *a6,
        void **a7,
        unsigned __int8 a8)
{
  unsigned int v9; // r14d
  const char *v11; // r9
  int TargetLength; // ebx
  int v13; // ebx
  ReservedForLocalUse *v14; // rcx
  int v15; // ebx
  unsigned int v16; // r15d
  unsigned int v17; // ebx
  PVOID Heap; // rax
  unsigned __int8 **v19; // rax
  unsigned __int8 **v20; // rdi
  int v21; // esi
  unsigned __int8 **v22; // rbx
  unsigned int v23; // r14d
  unsigned int v24; // edi
  unsigned int LastError; // ebx
  unsigned __int8 *v27; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v28; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v29; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v30; // [rsp+28h] [rbp-18h]
  unsigned int v31[2]; // [rsp+30h] [rbp-10h] BYREF
  PSID Sid; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  *(_QWORD *)this = 0LL;
  Sid = 0LL;
  v9 = (unsigned int)a3;
  if ( ConvertStringSidToSidW(L"S-1-15-3-65536", &Sid) )
  {
    TargetLength = ReservedForLocalUse::GetTargetLength(a2, (void **)v9);
    v13 = ReservedForLocalUse::GetTargetLength(a4, (void **)(unsigned int)a5) + TargetLength;
    v15 = ReservedForLocalUse::GetTargetLength(a6, (void **)(unsigned int)a7) + v13;
    if ( a8 )
      v15 += ReservedForLocalUse::GetTargetLength(&Sid, (void **)a8);
    v17 = v15 + 8 * ((_DWORD)a7 + (_DWORD)a5 + a8 + v9);
    v16 = v17;
    Heap = ReservedForLocalUse::GetHeap(v14);
    v19 = (unsigned __int8 **)RtlAllocateHeap(Heap, 0, v17);
    v20 = v19;
    if ( v19 )
    {
      memset_0(v19, 0, v17);
      LODWORD(v27) = v17;
      v21 = ReservedForLocalUse::CopyToLocalTarget(
              (ReservedForLocalUse *)a2,
              0LL,
              v9,
              (unsigned int)v31,
              v20,
              v27,
              ((_DWORD)v20 + 16 * ((_DWORD)a7 + (_DWORD)a5 + v9 + a8) + 7) & 0xFFFFFFF8);
      v22 = v20;
      if ( v21 >= 0 )
      {
        LODWORD(v28) = v16;
        v21 = ReservedForLocalUse::CopyToLocalTarget(
                (ReservedForLocalUse *)a4,
                (void **)v9,
                (unsigned int)a5,
                (unsigned int)v31,
                v20,
                v28,
                v31[0]);
        if ( v21 >= 0 )
        {
          v23 = (_DWORD)a5 + v9;
          LODWORD(v29) = v16;
          v21 = ReservedForLocalUse::CopyToLocalTarget(
                  (ReservedForLocalUse *)a6,
                  (void **)v23,
                  (unsigned int)a7,
                  (unsigned int)v31,
                  v20,
                  v29,
                  v31[0]);
          if ( v21 >= 0 )
          {
            if ( !a8
              || (LODWORD(v30) = v16,
                  v21 = ReservedForLocalUse::CopyToLocalTarget(
                          (ReservedForLocalUse *)&Sid,
                          (void **)(v23 + (unsigned int)a7),
                          a8,
                          (unsigned int)v31,
                          v20,
                          v30,
                          v31[0]),
                  v21 >= 0) )
            {
              v22 = 0LL;
              *(_QWORD *)this = v20;
            }
          }
        }
      }
      if ( Sid )
        LocalFree(Sid);
      v24 = v21;
    }
    else
    {
      v24 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL);
      if ( Sid )
        LocalFree(Sid);
      v22 = 0LL;
    }
    Common::GlobalHeap::Free(v22);
    return v24;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB8,
                  (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                  v11);
    if ( Sid )
      LocalFree(Sid);
    Common::GlobalHeap::Free(0LL);
    return LastError;
  }
}
