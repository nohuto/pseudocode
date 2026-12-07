/*
 * XREFs of ?ProcessSetPersistentCache@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETPERSISTENTCACHE@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?PopulateCacheFromInitialValue@CExpression@@AEAAJIPEBXI@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpression::ProcessSetPersistentCache(
        CExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EXPRESSION_SETPERSISTENTCACHE *a3,
        char *a4,
        unsigned int a5)
{
  unsigned int *v8; // rbx
  __int64 v9; // rdi
  CSharedSectionBase *Resource; // rax
  const void *v11; // rax
  unsigned int v12; // r10d
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a5 & 0xF) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      296LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      (const char *)0x88980403LL);
    return 2291663875LL;
  }
  else
  {
    if ( *((_QWORD *)this + 42) && a5 >> 4 )
    {
      v8 = (unsigned int *)(a4 + 4);
      v9 = a5 >> 4;
      do
      {
        Resource = (CSharedSectionBase *)CResourceTable::GetResource((__int64)a2, *(v8 - 1), 0x9Bu);
        if ( Resource )
        {
          v11 = (const void *)CSharedSectionBase::ResolveAllocation(Resource, *v8, v8[1]);
          if ( v11 )
          {
            v13 = CExpression::PopulateCacheFromInitialValue(this, v12, v11, v8[2]);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                319LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
                (const char *)(unsigned int)v13);
            }
          }
        }
        v8 += 4;
        --v9;
      }
      while ( v9 );
    }
    return 0LL;
  }
}
