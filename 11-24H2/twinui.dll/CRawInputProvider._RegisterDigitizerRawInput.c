/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z
 * Callees:
 *     ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(CRawInputProvider *this, char a2)
{
  IUnknown **v4; // rsi
  CWRLObjectWithSite *v5; // rbx
  int v6; // r14d
  CWRLObjectWithSite *v7; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 176) != a2 && CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 32, a2) )
  {
    v4 = (IUnknown **)((char *)this + 168);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
    if ( a2 )
    {
      *v4 = 0LL;
      Microsoft::WRL::Details::Make<CRawTouchProcessor,>(&v7);
      v5 = v7;
      if ( v7 )
      {
        v6 = (**(__int64 (__fastcall ***)(CWRLObjectWithSite *, GUID *, char *))v7)(
               v7,
               &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
               (char *)this + 168);
      }
      else
      {
        v6 = -2147024882;
      }
      if ( v5 )
      {
        (*(void (__fastcall **)(CWRLObjectWithSite *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( v6 < 0 )
      {
        CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 32, 0);
      }
      else
      {
        IUnknown_SetSite(*v4, (IUnknown *)this);
        *((_BYTE *)this + 176) = a2;
      }
    }
    else
    {
      *((_BYTE *)this + 176) = 0;
    }
  }
}
