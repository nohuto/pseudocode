/*
 * XREFs of ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ??1DEVEXCLUDEWNDOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ_WNDOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EngControlSprites
 *     memmove
 *     PALLOCNOZ
 */

__int64 __fastcall iOpenGLExtEscape(struct XDCOBJ *a1, int a2, signed int a3, void *a4, int a5, void *a6)
{
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rax
  XLATE *v13; // r13
  __int64 v14; // rdx
  struct SURFACE *v15; // r12
  _QWORD *v16; // rcx
  __int64 DeviceHdev; // rax
  ULONG v18; // ecx
  WNDOBJ *v19; // rdx
  HDC *v20; // rdi
  __int64 v21; // r9
  int v22; // r12d
  ULONG v23; // ecx
  __int64 v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned __int16 *v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  struct REGION *v30; // rax
  struct REGION *v31; // rax
  __int64 v32; // rdx
  int v34; // [rsp+34h] [rbp-8C4h] BYREF
  __int64 v35; // [rsp+38h] [rbp-8C0h] BYREF
  XLATE *v36; // [rsp+40h] [rbp-8B8h] BYREF
  int v37; // [rsp+48h] [rbp-8B0h]
  struct SURFACE *v38; // [rsp+50h] [rbp-8A8h]
  _QWORD *v39; // [rsp+58h] [rbp-8A0h]
  void *Src; // [rsp+60h] [rbp-898h]
  WNDOBJ *v41; // [rsp+68h] [rbp-890h] BYREF
  __int64 *Parameter; // [rsp+70h] [rbp-888h] BYREF
  char *v43; // [rsp+78h] [rbp-880h]
  int v44; // [rsp+80h] [rbp-878h]
  signed int v45; // [rsp+84h] [rbp-874h]
  void *v46; // [rsp+88h] [rbp-870h]
  void *v47; // [rsp+90h] [rbp-868h]
  int v48; // [rsp+98h] [rbp-860h]
  unsigned int v49; // [rsp+9Ch] [rbp-85Ch]
  struct _RECTL v50; // [rsp+A0h] [rbp-858h] BYREF
  _BYTE v51[144]; // [rsp+B0h] [rbp-848h] BYREF
  WNDOBJ *pwo; // [rsp+140h] [rbp-7B8h]
  void *v53; // [rsp+150h] [rbp-7A8h] BYREF
  int v54; // [rsp+158h] [rbp-7A0h]
  int v55; // [rsp+15Ch] [rbp-79Ch]
  _DWORD v56[8]; // [rsp+160h] [rbp-798h] BYREF
  __int64 v57; // [rsp+180h] [rbp-778h]
  char v58; // [rsp+190h] [rbp-768h] BYREF
  char v59[1152]; // [rsp+230h] [rbp-6C8h] BYREF
  unsigned __int16 v60[2]; // [rsp+6B0h] [rbp-248h] BYREF
  struct _RECTL v61; // [rsp+6B4h] [rbp-244h] BYREF

  Src = a4;
  v53 = a6;
  if ( (unsigned int)dword_1403BFC98 <= 5 )
  {
    v10 = 0;
  }
  else
  {
    v10 = 0;
    if ( tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
    {
      v34 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFC98,
        byte_14038E68F,
        v8,
        v9,
        (__int64)&v34);
    }
  }
  v37 = 0;
  v34 = 0;
  `vector constructor iterator'(v59, 72LL, 16LL, (void (__fastcall *)(char *))DCOBJ::DCOBJ);
  v11 = *(_QWORD *)a1;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
  {
    EngSetLastError(6u);
LABEL_7:
    `vector destructor iterator'(v59, 72LL, 16LL, (void (__fastcall *)(char *))DCOBJ::~DCOBJ);
    return 0LL;
  }
  v36 = 0LL;
  v13 = 0LL;
  v35 = *(_QWORD *)(v11 + 48);
  DEVLOCKOBJ_WNDOBJ::DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v51, a1);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 || (v51[32] & 1) == 0 && !(unsigned int)XDCOBJ::bFullScreen(a1) )
  {
    goto LABEL_9;
  }
  v15 = XDCOBJ::pSurfaceEff(a1);
  v38 = v15;
  if ( (*(_DWORD *)(v35 + 40) & 0x20000) != 0 )
  {
    v16 = *(_QWORD **)(*(_QWORD *)a1 + 48LL);
    v50 = *(struct _RECTL *)(*(_QWORD *)a1 + 1032LL);
    DeviceHdev = hdevFindDeviceHdev(v16, &v50, (struct EWNDOBJ *)((unsigned __int64)pwo & -(__int64)(pwo != 0LL)));
    if ( DeviceHdev )
    {
      v14 = *(_QWORD *)(v35 + 2544);
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) == v14 )
      {
        v15 = *(struct SURFACE **)(DeviceHdev + 2544);
        v38 = v15;
      }
      v35 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v35 + 2872) || (*(_DWORD *)(v35 + 40) & 0x8000) != 0 )
  {
LABEL_9:
    DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v51, v14);
    EXLATEOBJ::vAltUnlock(&v36);
    goto LABEL_7;
  }
  v39 = (_QWORD *)*((_QWORD *)a1 + 2);
  SEMOBJ<6>::SEMOBJ<6>((__int64 *)&v50.left, v39);
  v41 = 0LL;
  v57 = 0LL;
  v56[0] = 0;
  v46 = 0LL;
  v49 = 0;
  Parameter = &v35;
  if ( v15 )
  {
    v43 = (char *)v15 + 24;
  }
  else
  {
    v43 = 0LL;
  }
  v44 = a2;
  v45 = a3;
  v48 = a5;
  v47 = v53;
  if ( a2 != 4352 )
  {
    v46 = Src;
    if ( KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)iOpenGLExtEscapeHelper, &Parameter, 0x11800uLL) >= 0 )
    {
      v10 = v49;
    }
    goto LABEL_70;
  }
  if ( (unsigned __int64)a3 >= 0x18 )
  {
    if ( (unsigned __int64)a3 > 0x98 )
    {
      v20 = (HDC *)PALLOCNOZ(a3, 1818718023LL);
      if ( !v20 )
      {
        v18 = 8;
        goto LABEL_25;
      }
    }
    else
    {
      v20 = (HDC *)&v58;
    }
    memmove(v20, Src, a3);
    if ( (*((_DWORD *)v20 + 1) & 4) != 0 )
    {
      v21 = *((unsigned int *)v20 + 2);
      if ( (unsigned int)v21 > 0x10 || (unsigned int)a3 < (unsigned __int64)(8 * v21 + 24) )
      {
        v23 = 8;
        goto LABEL_36;
      }
      v22 = LookUpWndobjs(a1, (struct DCOBJ *)v59, v20 + 3, v21);
      if ( v22 < 0 )
      {
LABEL_66:
        if ( (unsigned int)a3 > 0x98 )
        {
          Win32FreePool(v20);
        }
        goto LABEL_70;
      }
    }
    else
    {
      v22 = v34;
    }
    if ( (*((_DWORD *)v20 + 1) & 2) != 0 )
    {
      if ( *(_DWORD *)(v35 + 2092) != 2 && *(_DWORD *)(v35 + 2092) != 3 )
      {
        goto LABEL_49;
      }
      v24 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      if ( v24 )
      {
        v25 = 16;
        if ( *(_DWORD *)(v35 + 2092) != 2 )
        {
          v25 = 256;
        }
        v26 = 0;
        v27 = v60;
        do
        {
          *v27++ = v26++;
        }
        while ( v26 < v25 );
        if ( (unsigned int)EXLATEOBJ::bMakeXlate(&v36, v60, v24, (__int64)v38, v25, v25) )
        {
          v13 = v36;
        }
      }
      if ( !v13 )
      {
LABEL_49:
        v13 = (XLATE *)(v39 + 569);
      }
    }
    v20[2] = (HDC)v13;
    v28 = *((_DWORD *)v20 + 1);
    if ( (v28 & 4) != 0 )
    {
      goto LABEL_59;
    }
    if ( (v28 & 1) == 0 )
    {
      v20[1] = 0LL;
      goto LABEL_59;
    }
    v19 = pwo;
    if ( pwo && (pwo[3].coClient.rclBounds.bottom & 0x8000000) == 0 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)&pwo[3].coClient.iUniq + 32LL);
      if ( v29 != *(_QWORD *)(*(_QWORD *)a1 + 496LL)
        && *(_QWORD *)(*(_QWORD *)(v29 + 48) + 24LL) != *(_QWORD *)(*(_QWORD *)a1 + 48LL) )
      {
        goto LABEL_66;
      }
      v20[1] = (HDC)pwo;
LABEL_59:
      if ( pwo )
      {
        if ( (pwo[3].coClient.rclBounds.bottom & 0x80u) == 0 )
        {
          v41 = pwo;
          EngControlSprites(pwo, 1u);
        }
      }
      else
      {
        v30 = XDCOBJ::prgnEffRao((DC **)a1);
        v53 = *(void **)((char *)v30 + 52);
        v54 = *((_DWORD *)v30 + 15);
        v55 = *((_DWORD *)v30 + 16);
        v31 = XDCOBJ::prgnEffRao((DC **)a1);
        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v60, v31, (struct ERECTL *)&v53, 0LL);
        DEVEXCLUDERECT::vExclude((DEVEXCLUDERECT *)v56, a1, &v61);
      }
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 92LL);
      v46 = v20;
      if ( KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)iOpenGLExtEscapeHelper, &Parameter, 0x11800uLL) >= 0 )
      {
        v10 = v49;
        if ( (*((_DWORD *)v20 + 1) & 4) != 0 )
        {
          v10 = (v22 << 16) | (unsigned __int16)v49;
        }
      }
      goto LABEL_66;
    }
    v23 = 6;
LABEL_36:
    EngSetLastError(v23);
    goto LABEL_66;
  }
  v18 = 87;
LABEL_25:
  EngSetLastError(v18);
LABEL_70:
  DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)v56, (__int64)v19);
  DEVEXCLUDEWNDOBJ::~DEVEXCLUDEWNDOBJ(&v41);
  SEMOBJ<6>::vUnlock((__int64 *)&v50.left);
  DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v51, v32);
  EXLATEOBJ::vAltUnlock(&v36);
  `vector destructor iterator'(v59, 72LL, 16LL, (void (__fastcall *)(char *))DCOBJ::~DCOBJ);
  return v10;
}
