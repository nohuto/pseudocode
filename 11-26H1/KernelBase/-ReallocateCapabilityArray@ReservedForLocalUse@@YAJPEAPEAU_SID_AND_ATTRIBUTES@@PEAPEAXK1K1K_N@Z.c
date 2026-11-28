/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x180042C3C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x1800EC230 (AppXGetPackageCapabilities.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180042378 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180042E74 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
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
  __int64 v8; // r14
  const char *v11; // r9
  int TargetLength; // ebx
  int v13; // ebx
  unsigned int v14; // ebx
  unsigned __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned int v17; // edi
  PVOID Heap; // rax
  unsigned __int8 **v19; // rax
  unsigned __int8 **v20; // rsi
  unsigned __int8 **v21; // rbx
  int v22; // edi
  unsigned int v23; // r14d
  unsigned int LastError; // ebx
  int v26; // [rsp+20h] [rbp-20h]
  unsigned __int8 *v27; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v28; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v29; // [rsp+28h] [rbp-18h]
  unsigned __int8 *v30; // [rsp+28h] [rbp-18h]
  PSID Sid; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v32[2]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v8 = (unsigned int)a3;
  *(_QWORD *)this = 0LL;
  Sid = 0LL;
  if ( ConvertStringSidToSidW(L"S-1-15-3-65536", &Sid) )
  {
    TargetLength = ReservedForLocalUse::GetTargetLength(a2, (void **)(unsigned int)v8);
    v13 = ReservedForLocalUse::GetTargetLength(a4, (void **)(unsigned int)a5) + TargetLength;
    v14 = ReservedForLocalUse::GetTargetLength(a6, (void **)(unsigned int)a7) + v13;
    if ( a8 )
      v15 = v14 + (unsigned int)ReservedForLocalUse::GetTargetLength(&Sid, (void **)a8);
    else
      v15 = v14;
    v17 = v15 + 8 * ((_DWORD)a7 + (_DWORD)a5 + a8 + (_DWORD)v8);
    v16 = v17;
    Heap = ReservedForLocalUse::GetHeap((ReservedForLocalUse *)v15);
    v19 = (unsigned __int8 **)RtlAllocateHeap(Heap, 0, v17);
    v20 = v19;
    if ( v19 )
    {
      v21 = v19;
      memset_0(v19, 0, v17);
      LODWORD(v27) = v17;
      *(_QWORD *)v32 = ((unsigned __int64)v21 + ((16 * ((unsigned int)a7 + (unsigned int)a5 + v8 + a8)) | 7)) & 0xFFFFFFFFFFFFFFF8uLL;
      v22 = ReservedForLocalUse::CopyToLocalTarget(
              (ReservedForLocalUse *)a2,
              0LL,
              v8,
              (unsigned int)v32,
              v21,
              v27,
              (unsigned int)Sid);
      if ( v22 >= 0 )
      {
        LODWORD(v28) = v16;
        v22 = ReservedForLocalUse::CopyToLocalTarget(
                (ReservedForLocalUse *)a4,
                (void **)(unsigned int)v8,
                (unsigned int)a5,
                (unsigned int)v32,
                v21,
                v28,
                (unsigned int)Sid);
        if ( v22 >= 0 )
        {
          v23 = (_DWORD)a5 + v8;
          LODWORD(v29) = v16;
          v22 = ReservedForLocalUse::CopyToLocalTarget(
                  (ReservedForLocalUse *)a6,
                  (void **)v23,
                  (unsigned int)a7,
                  (unsigned int)v32,
                  v21,
                  v29,
                  (unsigned int)Sid);
          if ( v22 >= 0 )
          {
            if ( !a8
              || (LODWORD(v30) = v16,
                  v22 = ReservedForLocalUse::CopyToLocalTarget(
                          (ReservedForLocalUse *)&Sid,
                          (void **)(v23 + (unsigned int)a7),
                          a8,
                          (unsigned int)v32,
                          v21,
                          v30,
                          (unsigned int)Sid),
                  v22 >= 0) )
            {
              v21 = 0LL;
              *(_QWORD *)this = v20;
            }
          }
        }
      }
      if ( Sid )
        LocalFree(Sid);
      Common::GlobalHeap::Free(v21);
      return (unsigned int)v22;
    }
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)0x8007000ELL,
      v26);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB8,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                  v11);
  }
  if ( Sid )
    LocalFree(Sid);
  Common::GlobalHeap::Free(0LL);
  return LastError;
}
