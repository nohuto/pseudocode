/*
 * XREFs of ?SetTabTearOutSupportedForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 * Callers:
 *     ?SetTabTearOutSupportedForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_K@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::SetTabTearOutSupportedForWindow(
        RTL_SRWLOCK *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *Ptr; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 i; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+48h] [rbp+10h]
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp+18h]

  v19 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
    AcquireSRWLockExclusive(this + 82);
    v20 = this + 82;
    v13 = 0xCBF29CE484222325uLL;
    v6 = 0xCBF29CE484222325uLL;
    v7 = 0LL;
    v17 = 0x100000001B3LL;
    do
    {
      v6 = 0x100000001B3LL * (*((unsigned __int8 *)&v19 + v7++) ^ (unsigned __int64)v6);
    }
    while ( v7 < 8 );
    v8 = 2 * (v6 & (__int64)this[89].Ptr);
    Ptr = this[86].Ptr;
    v10 = (_QWORD *)Ptr[v8 + 1];
    if ( v10 == this[84].Ptr )
    {
LABEL_8:
      v10 = 0LL;
    }
    else
    {
      v11 = (_QWORD *)Ptr[v8];
      while ( a2 != v10[2] )
      {
        if ( v10 == v11 )
        {
          goto LABEL_8;
        }
        v10 = (_QWORD *)v10[1];
      }
    }
    if ( !v10 || v10 == this[84].Ptr || !BYTE1(this[114].Ptr) )
    {
      goto LABEL_19;
    }
    for ( i = 0LL; i < 8; ++i )
    {
      v13 = 0x100000001B3LL * (*((unsigned __int8 *)&v19 + i) ^ (unsigned __int64)v13);
    }
    v14 = this[86].Ptr;
    v15 = v14[2 * (v13 & (__int64)this[89].Ptr) + 1];
    if ( (PVOID)v15 == this[84].Ptr )
    {
      goto LABEL_22;
    }
    v16 = v14[2 * (v13 & (__int64)this[89].Ptr)];
    while ( 1 )
    {
      if ( a2 == *(_QWORD *)(v15 + 16) )
      {
        if ( v15 )
        {
          LOBYTE(v16) = 3;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
            1u,
            v16,
            v17);
          *(_BYTE *)(v15 + 232) = 1;
LABEL_19:
          if ( this != (RTL_SRWLOCK *)-656LL )
          {
            ReleaseSRWLockExclusive(this + 82);
          }
          return;
        }
      }
      else if ( v15 != v16 )
      {
        goto LABEL_23;
      }
LABEL_22:
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
LABEL_23:
      v15 = *(_QWORD *)(v15 + 8);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10B,
      (unsigned int)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
      (const char *)v17);
  }
}
