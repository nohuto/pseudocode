/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1800FC118 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B8AC (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C6F0 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18010052C (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  int v2; // r12d
  const unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  unsigned int v8; // ebp
  __int64 v9; // rdx
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // edi
  unsigned int i; // ebx
  unsigned int v15; // esi
  void *v16; // rcx
  int v17; // eax
  _WORD *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  void *v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v25; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = a2;
    v6 = 1073741822LL;
    while ( *v5 )
    {
      ++v5;
      if ( !--v6 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x272,
          (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
    }
    v8 = 1073741822 - v6;
    if ( (unsigned int)(1073741822 - v6) > 0x7FFFFFFF )
    {
      v13 = -2147024362;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x258,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)0x80070216LL);
    }
    else
    {
      v9 = *((unsigned int *)this + 4);
      v10 = 0;
      if ( (_DWORD)v9 )
        v10 = v9 - 1;
      if ( v8 <= v10 && v10 <= 0x20 )
        goto LABEL_11;
      if ( v8 <= 0x20 )
      {
        for ( i = 8; i < v8; i *= 2 )
          ;
      }
      else
      {
        i = v8;
      }
      if ( i > 0x3FFFFFFF )
      {
        v13 = -2147023613;
        v21 = 466LL;
        v20 = 2147943683LL;
      }
      else
      {
        if ( !i )
        {
          v23 = (void *)*((_QWORD *)this + 1);
          if ( v23 )
          {
            Common::GlobalHeap::Free(v23);
            *((_QWORD *)this + 1) = 0LL;
            *(_DWORD *)this = 0;
          }
          *((_DWORD *)this + 4) = 0;
          goto LABEL_11;
        }
        v15 = i + 1;
        if ( i + 1 == (_DWORD)v9 )
        {
LABEL_11:
          v11 = *((_DWORD *)this + 4);
          v12 = 0;
          if ( v11 )
            v12 = v11 - 1;
          if ( v8 <= v12 || (v22 = Common::StringBuffer::SetCapacity(this, v8), v13 = v22, v22 >= 0) )
          {
            *(_DWORD *)this = v8;
            if ( v8 )
              *(_WORD *)(*((_QWORD *)this + 1) + 2LL * v8) = 0;
            memcpy_0(*((void **)this + 1), a2, 2 * v8);
            return 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x235,
              (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
              (const char *)(unsigned int)v22);
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x25E,
              (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
              (const char *)v13);
          }
          return v13;
        }
        v16 = (void *)*((_QWORD *)this + 1);
        v25 = 0LL;
        v17 = CommonHeapReAllocDefault(v16, 2 * v9, 2LL * v15, &v25);
        v13 = v17;
        if ( v17 >= 0 )
        {
          v18 = v25;
          v19 = *(_DWORD *)this;
          *((_QWORD *)this + 1) = v25;
          *((_DWORD *)this + 4) = v15;
          if ( v19 > i )
          {
            *(_DWORD *)this = i;
            v18[i] = 0;
          }
          else if ( v19 < i && !v19 )
          {
            *v18 = 0;
          }
          goto LABEL_11;
        }
        v20 = (unsigned int)v17;
        v21 = 499LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v20,
        v2);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25B,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v13);
    }
    return v13;
  }
  Common::StringBuffer::Clear(this);
  return 0LL;
}
