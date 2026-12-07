/*
 * XREFs of ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepStartDoc@@YAHAEAVXDCOBJ@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bPrinter@XDCOBJ@@QEBAHXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?DoFontManagement@@YAKAEAVUDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 *     ?Escape@PDEVOBJ@@QEAAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?fBlockExtEscape@@YAHAEAVXDCOBJ@@@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?iWndObjSetupExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepExtEscape(
        struct XDCOBJ *this,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        char *a6,
        const struct RFONTOBJ::Tag *a7)
{
  char *v7; // r14
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // r8
  int v15; // r15d
  __int64 v16; // rdx
  __int64 DeviceHdev; // rdx
  __int64 v18; // r9
  __int64 v19; // r15
  __int64 v20; // r10
  __int64 (__fastcall *v21)(__int64, _QWORD, _QWORD, char *, unsigned int, char *); // r11
  __int64 v22; // rdx
  struct _SURFOBJ *v23; // r11
  unsigned int v24; // ebx
  __int64 v25; // rdx
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // rax
  bool v30; // zf
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // edx
  _QWORD *v34; // rcx
  __int64 v35; // r10
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // [rsp+48h] [rbp-230h]
  __int64 v39; // [rsp+50h] [rbp-228h] BYREF
  __int64 v40; // [rsp+58h] [rbp-220h] BYREF
  int v41; // [rsp+60h] [rbp-218h]
  int v42; // [rsp+64h] [rbp-214h]
  __int64 v43; // [rsp+68h] [rbp-210h] BYREF
  struct _RECTL v44; // [rsp+70h] [rbp-208h] BYREF
  _BYTE v45[144]; // [rsp+80h] [rbp-1F8h] BYREF
  _BYTE v46[32]; // [rsp+110h] [rbp-168h] BYREF
  __int64 v47; // [rsp+130h] [rbp-148h]
  __int128 v48; // [rsp+1B0h] [rbp-C8h] BYREF
  __int128 v49; // [rsp+1C0h] [rbp-B8h]
  _BYTE v50[96]; // [rsp+1D0h] [rbp-A8h] BYREF

  v7 = a4;
  *(_QWORD *)&v44.left = a7;
  v11 = *(_QWORD *)this;
  v12 = *(_QWORD *)(v11 + 48);
  v39 = v12;
  v13 = 0;
  if ( !*(_DWORD *)(v12 + 12) && a2 != 4354 )
  {
    return 0LL;
  }
  v14 = *(unsigned int *)(v12 + 2600);
  v15 = 0;
  v38 = 0;
  if ( a2 == 8 )
  {
    if ( a3 >= 4 )
    {
      v38 = *(_DWORD *)a4;
      v41 = *(_DWORD *)a4;
      v15 = v41;
      if ( (unsigned int)(v41 - 4352) > 1 || (v14 & 8) == 0 )
      {
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  if ( a2 - 4352 > 1 )
  {
    if ( a2 == 4354 )
    {
      if ( !*(_DWORD *)(v11 + 32) )
      {
        return iWndObjSetupExtEscape(this, 0x1102u, a3, a4, a5, a6);
      }
    }
    else if ( a2 != 3075 && (a2 != 4124 || (unsigned int)UserUnsafeIsCurrentProcessDwm(v11, 4354LL, v14)) )
    {
LABEL_5:
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v45);
      DEVLOCKOBJ::vLockNoDrawing((__int64)v45, (__int64)this);
      if ( (unsigned int)fBlockExtEscape(this, v16) )
      {
LABEL_34:
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v45, DeviceHdev);
        return v13;
      }
      v18 = *(_QWORD *)this;
      if ( *(_DWORD *)(*(_QWORD *)this + 32LL) )
      {
        if ( (unsigned int)XDCOBJ::bPrinter(this) )
        {
          if ( !DeviceHdev )
          {
            goto LABEL_7;
          }
          v30 = *(_QWORD *)(DeviceHdev + 40) == *(_QWORD *)(v12 + 1784);
        }
        else
        {
          if ( !DeviceHdev )
          {
            goto LABEL_34;
          }
          v30 = *(_WORD *)(DeviceHdev + 100) == 3;
        }
        if ( !v30 )
        {
          goto LABEL_34;
        }
      }
LABEL_7:
      v48 = 0LL;
      v49 = 0LL;
      v40 = 0LL;
      if ( a2 == 25 )
      {
        if ( *(int *)(v12 + 1808) < 0 )
        {
          DC::QuickInitXform(v18, (__int64)&v43, 516LL);
          v40 = v43;
          if ( a3 != 20 )
          {
            goto LABEL_34;
          }
          v48 = *(_OWORD *)v7;
          LODWORD(v49) = *((_DWORD *)v7 + 4);
          *((_QWORD *)&v49 + 1) = &v40;
          v7 = (char *)&v48;
          a3 = 32;
        }
        v31 = *(_QWORD *)this;
        v32 = *(_QWORD *)(*(_QWORD *)this + 496LL);
        if ( v32 && (*(_DWORD *)(v32 + 112) & 0x2000000) != 0 && (a3 == 20 || *(int *)(v12 + 1808) < 0) )
        {
          v33 = *(_DWORD *)(v31 + 2108);
          *(_DWORD *)v7 -= *(_DWORD *)(v31 + 2104);
          *((_DWORD *)v7 + 1) -= v33;
        }
      }
      if ( a2 - 256 <= 0x2FE || a2 == 8 && (unsigned int)(v15 - 256) <= 0x2FE )
      {
        v27 = DoFontManagement(this, a2, a3, (unsigned __int16 *)v7, a5, a6);
LABEL_24:
        v13 = v27;
        goto LABEL_34;
      }
      if ( a2 - 4119 <= 1 || a2 == 8 && (unsigned int)(v15 - 4119) <= 1 )
      {
        v27 = iCheckPassthroughImage(this, (struct PDEVOBJ *)&v39, a2, a3, v7, a5, a6);
        goto LABEL_24;
      }
      if ( (unsigned int)XDCOBJ::bValidSurf(this) && !a6 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 92LL);
      }
      DeviceHdev = *(_QWORD *)this;
      v19 = (*(_QWORD *)(*(_QWORD *)this + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 496LL) != 0LL);
      v20 = v19;
      if ( (*(_DWORD *)(v12 + 40) & 0x20000) != 0 && a2 == 8 && (v38 == 4353 || v38 == 4352) )
      {
        v34 = *(_QWORD **)(DeviceHdev + 48);
        v44 = *(struct _RECTL *)(DeviceHdev + 1032);
        DeviceHdev = hdevFindDeviceHdev(v34, &v44, 0LL);
        v20 = v19;
        if ( DeviceHdev )
        {
          if ( *(_QWORD *)(*(_QWORD *)this + 496LL) == *(_QWORD *)(v12 + 2544) )
          {
            v35 = *(_QWORD *)(DeviceHdev + 2544);
            if ( v35 )
            {
              v20 = v35 + 24;
            }
            else
            {
              v20 = 0LL;
            }
          }
          v12 = DeviceHdev;
          v39 = DeviceHdev;
        }
      }
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *, unsigned int, char *))(v12 + 2872);
      if ( !v21 )
      {
        goto LABEL_34;
      }
      if ( v20 )
      {
        v24 = v21(v20, a2, a3, v7, a5, a6);
      }
      else
      {
        ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v50);
        SURFFAKEOBJ::SURFFAKEOBJ(
          (SURFFAKEOBJ *)v46,
          *(HDEV *)(*(_QWORD *)this + 48LL),
          *(struct DHPDEV__ **)(*(_QWORD *)this + 24LL));
        if ( !v47 )
        {
          SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v46, v22);
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
          goto LABEL_34;
        }
        v23 = (struct _SURFOBJ *)((v47 + 24) & -(__int64)(v47 != 0));
        if ( a2 == 17 && a3 >= 2 )
        {
          *(_DWORD *)(*(_QWORD *)this + 2092LL) = *(unsigned __int16 *)v7;
          PDEVOBJ::Escape((PDEVOBJ *)&v39, v23, 0x11u, a3, v7, a5, a6);
          SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v46, v36);
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v45, v37);
          return 1LL;
        }
        if ( a2 == 33 && a3 >= 2 )
        {
          v28 = *(unsigned __int16 *)v7;
          v42 = v28;
          v29 = *(_QWORD *)this;
          if ( v28 )
          {
            *(_DWORD *)(v29 + 36) |= 0x400u;
          }
          else
          {
            *(_DWORD *)(v29 + 36) &= ~0x400u;
          }
          v24 = 1;
        }
        else
        {
          v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *, unsigned int, char *))(v12 + 2872))(
                  (v47 + 24) & -(__int64)(v47 != 0),
                  a2,
                  a3,
                  v7,
                  a5,
                  a6);
        }
        SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v46, v22);
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v45, v25);
      return v24;
    }
    return 0LL;
  }
  if ( (v14 & 8) != 0 || *(_DWORD *)(v11 + 32) )
  {
    return 0LL;
  }
  return iOpenGLExtEscape(this, a2, a3, a4, a5, a6);
}
