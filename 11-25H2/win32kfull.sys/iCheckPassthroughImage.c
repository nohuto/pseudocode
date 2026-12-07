/*
 * XREFs of ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bSupportsJPEG@XDCOBJ@@QEAAHXZ
 *     ?bSupportsPNG@XDCOBJ@@QEAAHXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall iCheckPassthroughImage(
        struct XDCOBJ *this,
        struct PDEVOBJ *a2,
        int a3,
        int a4,
        _DWORD *a5,
        unsigned int a6,
        void *a7)
{
  _DWORD *v10; // r11
  void *v11; // r8
  int v12; // edi
  unsigned int v13; // esi
  int v14; // eax
  unsigned int v15; // r10d
  __int64 v16; // rax
  __int64 v17; // rbx
  struct XLATE *XlateObject; // rax
  struct XLATE *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  _DWORD *v22; // r14
  __int64 v24; // [rsp+20h] [rbp-1B8h]
  __int64 v25; // [rsp+28h] [rbp-1B0h]
  __int64 v26; // [rsp+30h] [rbp-1A8h]
  __int64 v27; // [rsp+30h] [rbp-1A8h]
  __int64 v28; // [rsp+38h] [rbp-1A0h]
  __int64 v29; // [rsp+38h] [rbp-1A0h]
  __int64 v30; // [rsp+40h] [rbp-198h]
  __int64 v31; // [rsp+40h] [rbp-198h]
  __int64 v33; // [rsp+68h] [rbp-170h]
  Gre::Base *v34; // [rsp+70h] [rbp-168h] BYREF
  __int64 v35; // [rsp+78h] [rbp-160h] BYREF
  int v36; // [rsp+80h] [rbp-158h]
  int v37; // [rsp+88h] [rbp-150h]
  _BYTE v38[32]; // [rsp+90h] [rbp-148h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-128h]
  _BYTE v40[96]; // [rsp+130h] [rbp-A8h] BYREF

  v10 = a5;
  v11 = a7;
  v12 = 0;
  v13 = 0;
  if ( a3 == 8 )
  {
    v37 = *a5;
    if ( v37 == 4119 )
    {
      v14 = XDCOBJ::bSupportsJPEG(this);
    }
    else
    {
      v14 = XDCOBJ::bSupportsPNG(this);
    }
    if ( v14 && *(_QWORD *)(*(_QWORD *)a2 + 3288LL) )
    {
      return 1;
    }
    return v13;
  }
  if ( !*(_QWORD *)(*(_QWORD *)a2 + 3288LL) )
  {
    return v13;
  }
  v15 = a6;
  if ( a6 < 4 || !a7 )
  {
    return (unsigned int)-1;
  }
  v16 = *(_QWORD *)(*(_QWORD *)this + 496LL);
  if ( v16 )
  {
    v33 = *(_QWORD *)(v16 + 128);
  }
  else
  {
    v33 = 0LL;
  }
  v17 = *(_QWORD *)(*(_QWORD *)this + 88LL);
  v36 = 0;
  v35 = 0LL;
  v34 = 0LL;
  if ( (a3 != 4119 || !(unsigned int)XDCOBJ::bSupportsJPEG(this))
    && (a3 != 4120 || !(unsigned int)XDCOBJ::bSupportsPNG(this)) )
  {
    goto LABEL_23;
  }
  LODWORD(v30) = 1;
  LODWORD(v28) = 512;
  LODWORD(v26) = 0;
  LODWORD(v25) = 0;
  LODWORD(v24) = 0;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v35, 8LL, 0LL, 0LL, v24, v25, v26, v28, v30) )
  {
    v11 = a7;
    v15 = a6;
    v10 = a5;
    goto LABEL_23;
  }
  LODWORD(v31) = 0xFFFFFF;
  LODWORD(v29) = 0;
  LODWORD(v27) = 0;
  XlateObject = CreateXlateObject(
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 248LL),
                  *(_DWORD *)(*(_QWORD *)this + 120LL),
                  v35,
                  v33,
                  v17,
                  v17,
                  v27,
                  v29,
                  v31,
                  0);
  v34 = XlateObject;
  v11 = a7;
  v15 = a6;
  v10 = a5;
  if ( !XlateObject )
  {
    v13 = -1;
LABEL_23:
    v19 = 0LL;
    goto LABEL_24;
  }
  v19 = XlateObject;
LABEL_24:
  if ( v19 )
  {
    v20 = (*(_QWORD *)(*(_QWORD *)this + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 496LL) != 0LL);
    if ( v20 )
    {
      v13 = 1;
      LOBYTE(v12) = (*(unsigned int (__fastcall **)(__int64, struct XLATE *, _QWORD, bool, int, _DWORD *, unsigned int, void *))(*(_QWORD *)a2 + 3288LL))(
                      v20,
                      v19,
                      0LL,
                      a3 != 4119,
                      a4,
                      v10,
                      v15,
                      v11) != 0;
      v22 = a7;
    }
    else
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v40);
      SURFFAKEOBJ::SURFFAKEOBJ(
        (SURFFAKEOBJ *)v38,
        *(HDEV *)(*(_QWORD *)this + 48LL),
        *(struct DHPDEV__ **)(*(_QWORD *)this + 24LL));
      v22 = a7;
      if ( v39 )
      {
        v13 = 1;
        LOBYTE(v12) = (*(unsigned int (__fastcall **)(__int64, struct XLATE *, _QWORD, bool, int, _DWORD *, unsigned int, void *))(*(_QWORD *)a2 + 3288LL))(
                        (v39 + 24) & -(__int64)(v39 != 0),
                        v19,
                        0LL,
                        a3 != 4119,
                        a4,
                        a5,
                        a6,
                        a7) != 0;
      }
      else
      {
        v13 = -1;
      }
      SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v38, v21);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v40);
    }
    *v22 = v12;
  }
  EXLATEOBJ::vAltUnlock(&v34);
  PALMEMOBJ::~PALMEMOBJ((__int64)&v35);
  return v13;
}
