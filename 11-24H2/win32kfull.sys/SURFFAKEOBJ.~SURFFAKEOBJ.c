/*
 * XREFs of ??1SURFFAKEOBJ@@QEAA@XZ
 * Callers:
 *     ?DoFontManagement@@YAKAEAVUDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     NtGdiGetETM
 * Callees:
 *     ??1SURFREF@@QEAA@XZ
 *     ?Cleanup@SURFFAKEOBJ@@SAXPEAX@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     Feature_3930301755__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall SURFFAKEOBJ::~SURFFAKEOBJ(SURFFAKEOBJ *this, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( (unsigned int)Feature_3930301755__private_IsEnabledDeviceUsageNoInline((__int64)this, a2) )
  {
    CAutoTGO::vUnguard((SURFFAKEOBJ *)((char *)this + 40));
    SURFFAKEOBJ::Cleanup(this);
  }
  else if ( *((_QWORD *)this + 4) )
  {
    CAutoTGO::vUnguard((SURFFAKEOBJ *)((char *)this + 40));
    v3 = *((_QWORD *)this + 4);
    v4 = v3 + 40;
    if ( !v3 )
    {
      v4 = 16LL;
    }
    *(_QWORD *)v4 = *((_QWORD *)this + 12);
    v5 = *((_QWORD *)this + 4);
    v6 = v5 + 48;
    if ( !v5 )
    {
      v6 = 24LL;
    }
    *(_QWORD *)v6 = *((_QWORD *)this + 13);
    v7 = *((_QWORD *)this + 4);
    v8 = v7 + 100;
    if ( !v7 )
    {
      v8 = 76LL;
    }
    *(_WORD *)v8 = *((_WORD *)this + 78);
    SURFREF::vTryDeleteSurface((__int64)this, 76LL);
  }
  CAutoTGO::vUnguard((SURFFAKEOBJ *)((char *)this + 40));
  SURFREF::~SURFREF(this);
}
