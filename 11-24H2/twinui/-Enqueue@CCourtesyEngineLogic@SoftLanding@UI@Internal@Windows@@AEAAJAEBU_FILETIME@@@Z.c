/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x18033D9E0
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033DC5C (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x18033DDD0 (-OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const struct _FILETIME *a2)
{
  unsigned __int64 v4; // r8
  size_t v5; // rax
  void *v6; // rax
  __int64 v8; // rdx
  unsigned int *v9; // r9
  unsigned int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 7) )
    goto LABEL_6;
  v4 = (unsigned int)(*((_DWORD *)this + 6) + 1);
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
    v5 = -1LL;
  v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 7) = v6;
  if ( v6 )
  {
LABEL_6:
    v8 = *((int *)this + 16);
    v9 = (unsigned int *)((char *)this + 64);
    if ( v8 > 0 )
    {
      do
      {
        *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v8) = *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v8 - 8);
        --v8;
      }
      while ( v8 > 0 );
      v9 = (unsigned int *)((char *)this + 64);
    }
    **((struct _FILETIME **)this + 7) = *a2;
    v10 = *((_DWORD *)this + 16) + 1;
    if ( v10 >= *((_DWORD *)this + 6) )
      v10 = *((_DWORD *)this + 6);
    *v9 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
