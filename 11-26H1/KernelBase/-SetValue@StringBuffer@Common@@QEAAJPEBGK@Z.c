/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800433F0
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180042518 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  unsigned int v7; // ecx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int i; // esi
  unsigned int v12; // r14d
  void *v13; // rcx
  int v14; // eax
  unsigned int v15; // r15d
  _WORD *v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // esi
  void *v22; // rcx
  int v23; // [rsp+20h] [rbp-18h]
  int v24; // [rsp+20h] [rbp-18h]
  int v25; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v27; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  if ( a3 > 0x7FFFFFFF )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x258,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070216LL,
      v23);
    return 2147942934LL;
  }
  v6 = *((unsigned int *)this + 4);
  v7 = 0;
  if ( (_DWORD)v6 )
    v7 = v6 - 1;
  if ( a3 <= v7 && v7 <= 0x20 )
    goto LABEL_6;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  if ( i > 0x3FFFFFFF )
  {
    v15 = -2147023613;
    v19 = 466LL;
    v18 = 2147943683LL;
    goto LABEL_24;
  }
  if ( !i )
  {
    v22 = (void *)*((_QWORD *)this + 1);
    if ( v22 )
    {
      Common::GlobalHeap::Free(v22);
      *((_QWORD *)this + 1) = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
    goto LABEL_6;
  }
  v12 = i + 1;
  if ( i + 1 != (_DWORD)v6 )
  {
    v13 = (void *)*((_QWORD *)this + 1);
    v27 = 0LL;
    v14 = CommonHeapReAllocDefault(v13, 2 * v6, 2LL * v12, &v27);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = v27;
      v17 = *(_DWORD *)this;
      *((_QWORD *)this + 1) = v27;
      *((_DWORD *)this + 4) = v12;
      if ( v17 > i )
      {
        *(_DWORD *)this = i;
        v16[i] = 0;
      }
      else if ( v17 < i && !v17 )
      {
        *v16 = 0;
      }
      goto LABEL_6;
    }
    v18 = (unsigned int)v14;
    v19 = 499LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v18,
      v23);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25B,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v15,
      v24);
    return v15;
  }
LABEL_6:
  v8 = *((_DWORD *)this + 4);
  v9 = 0;
  if ( v8 )
    v9 = v8 - 1;
  if ( (unsigned int)v3 <= v9 || (v20 = Common::StringBuffer::SetCapacity(this, v3), v21 = v20, v20 >= 0) )
  {
    *(_DWORD *)this = v3;
    if ( (_DWORD)v3 )
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
    memcpy_0(*((void **)this + 1), a2, (unsigned int)(2 * v3));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v20,
      v23);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v21,
      v25);
    return v21;
  }
}
