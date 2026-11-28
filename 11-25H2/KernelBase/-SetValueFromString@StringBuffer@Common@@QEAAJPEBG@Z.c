/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E04C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E04C.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6EB0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1800F83D8 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B838 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015559C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015671C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156AE8 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4D0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z @ 0x18004ED38 (-GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x1800FC9C8 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *Src)
{
  int v2; // r14d
  const unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // r9
  unsigned int v11; // eax
  Common::StringBuffer *v12; // rcx
  unsigned int CapacityFromLength; // eax
  __int64 v14; // rdi
  unsigned int v15; // esi
  void *v16; // rcx
  int v17; // eax
  _WORD *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  void *v25; // rcx
  int v26; // [rsp+20h] [rbp-28h]
  int v27; // [rsp+20h] [rbp-28h]
  int v28; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v30; // [rsp+58h] [rbp+10h] BYREF

  if ( Src )
  {
    v5 = Src;
    v26 = v2;
    v6 = 1073741822LL;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v6;
    }
    while ( v6 );
    v7 = -2147024809;
    if ( v6 )
    {
      v8 = 1073741822 - v6;
      v9 = 2 * (1073741822 - v6);
      if ( (unsigned int)(1073741822 - v6) > 0x7FFFFFFF )
      {
        v7 = -2147024362;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x258,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)0x80070216LL,
          v26);
      }
      else
      {
        LODWORD(v10) = *((_DWORD *)this + 4);
        v11 = 0;
        v12 = (Common::StringBuffer *)(unsigned int)(v10 - 1);
        if ( (_DWORD)v10 )
          v11 = v10 - 1;
        if ( v8 <= v11 && (!(_DWORD)v10 || (unsigned int)v12 <= 0x20) )
          goto LABEL_21;
        CapacityFromLength = Common::StringBuffer::GetCapacityFromLength(v12, v8);
        v14 = CapacityFromLength;
        if ( CapacityFromLength > 0x3FFFFFFF )
        {
          v7 = -2147023613;
          v23 = 466LL;
          v22 = 2147943683LL;
        }
        else
        {
          if ( !CapacityFromLength )
          {
            v25 = (void *)*((_QWORD *)this + 1);
            if ( v25 )
            {
              Common::GlobalHeap::Free(v25);
              *((_QWORD *)this + 1) = 0LL;
              *(_DWORD *)this = 0;
            }
            *((_DWORD *)this + 4) = 0;
            LODWORD(v10) = 0;
            goto LABEL_21;
          }
          v15 = CapacityFromLength + 1;
          if ( CapacityFromLength + 1 == (_DWORD)v10 )
            goto LABEL_21;
          v16 = (void *)*((_QWORD *)this + 1);
          v30 = 0LL;
          v17 = CommonHeapReAllocDefault(v16, 2 * v10, 2LL * v15, &v30);
          v7 = v17;
          if ( v17 >= 0 )
          {
            v18 = v30;
            v19 = *(_DWORD *)this;
            *((_QWORD *)this + 1) = v30;
            *((_DWORD *)this + 4) = v15;
            if ( v19 > (unsigned int)v14 )
            {
              *(_DWORD *)this = v14;
              v18[v14] = 0;
            }
            else
            {
              LODWORD(v10) = v14 + 1;
              if ( v19 >= (unsigned int)v14 || v19 )
                goto LABEL_21;
              *v18 = 0;
            }
            LODWORD(v10) = *((_DWORD *)this + 4);
LABEL_21:
            v20 = 0;
            if ( (_DWORD)v10 )
              v20 = v10 - 1;
            if ( v8 <= v20 || (v24 = Common::StringBuffer::SetCapacity(this, v8), v7 = v24, v24 >= 0) )
            {
              *(_DWORD *)this = v8;
              if ( v8 )
                *(_WORD *)(*((_QWORD *)this + 1) + 2LL * v8) = 0;
              memcpy_0(*((void **)this + 1), Src, v9);
              return 0;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x235,
                (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
                (const char *)(unsigned int)v24,
                v26);
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x25E,
                (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
                (const char *)v7,
                v28);
            }
            return v7;
          }
          v22 = (unsigned int)v17;
          v23 = 499LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)v22,
          v26);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x25B,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)v7,
          v27);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x272,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)0x80070057LL,
        v2);
    }
    return v7;
  }
  Common::StringBuffer::Clear(this);
  return 0LL;
}
