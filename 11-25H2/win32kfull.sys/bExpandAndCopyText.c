/*
 * XREFs of ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 * Callers:
 *     EngTextOut
 * Callees:
 *     ??0DeferredUMPDSemRelease@@QEAA@PEAVSURFACE@@PEAU_FONTOBJ@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1DeferredUMPDSemRelease@@QEAA@XZ
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?draw_f_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 *     ?draw_f_tb_no_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 *     ?draw_gray_f_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 *     ?draw_gray_nf_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 *     ?draw_nf_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 *     ?draw_nf_tb_no_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 *     ?Release@DeferredUMPDSemRelease@@QEAAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcOpaqCopyS1D16@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcOpaqCopyS1D1@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcOpaqCopyS1D24@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcOpaqCopyS1D32@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcOpaqCopyS1D4@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcOpaqCopyS1D8@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_2022069562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bExpandAndCopyText(
        struct SURFACE *a1,
        struct _FONTOBJ *a2,
        struct _GLYPHPOS *a3,
        unsigned int a4,
        unsigned __int8 *a5,
        unsigned int a6,
        unsigned int a7,
        struct SURFACE *a8,
        struct SURFACE *a9,
        struct _RECTL *a10,
        struct _RECTL *a11,
        unsigned int a12,
        unsigned int a13,
        unsigned int a14,
        struct _RECTL *a15,
        struct _RECTL *a16,
        unsigned int a17,
        struct _BRUSHOBJ *a18,
        struct _POINTL *a19,
        int *a20)
{
  struct _RECTL *v24; // r15
  int v25; // r9d
  int *v26; // rdx
  unsigned int v27; // r8d
  GLYPHDEF **p_pgdf; // rcx
  LONG top; // r9d
  struct SURFACE *v30; // r8
  struct SURFACE *v31; // rax
  int v32; // ecx
  unsigned int v33; // edi
  struct _RECTL *v34; // r11
  void (__fastcall *v35)(struct BLTINFO *); // rbx
  LONG left; // edx
  LONG right; // r10d
  unsigned int v38; // edx
  signed int v39; // r10d
  LONG v40; // r9d
  LONG v41; // ecx
  int v42; // r9d
  LONG bottom; // r11d
  int v44; // r11d
  int v46; // eax
  void (__fastcall *v47)(const unsigned __int8 *, int, int, unsigned __int8 *, int, int, int, int, unsigned int, unsigned int, struct SURFACE *); // r15
  LONG *i; // rbx
  LONG v49; // r11d
  struct _RECTL *v50; // r9
  LONG v51; // r13d
  LONG v52; // r10d
  LONG v53; // edx
  LONG v54; // r12d
  LONG v55; // r11d
  LONG v56; // r10d
  LONG v57; // edx
  __int64 v58; // r8
  int v59; // [rsp+78h] [rbp-3F0h]
  int IsEnabledDeviceUsageNoInline; // [rsp+7Ch] [rbp-3ECh]
  LONG v61; // [rsp+7Ch] [rbp-3ECh]
  LONG v62; // [rsp+7Ch] [rbp-3ECh]
  unsigned int v65; // [rsp+A0h] [rbp-3C8h]
  LONG v66; // [rsp+A4h] [rbp-3C4h]
  int v67; // [rsp+B0h] [rbp-3B8h]
  struct _POINTL v68; // [rsp+C0h] [rbp-3A8h] BYREF
  struct _RECTL *v69; // [rsp+C8h] [rbp-3A0h] BYREF
  Gre::Base *v70; // [rsp+D0h] [rbp-398h] BYREF
  struct _POINTL *v71; // [rsp+D8h] [rbp-390h]
  struct _BRUSHOBJ *v72; // [rsp+E0h] [rbp-388h]
  struct SURFACE *v73; // [rsp+E8h] [rbp-380h]
  _QWORD v74[2]; // [rsp+F0h] [rbp-378h]
  void (__fastcall *v75)(struct _GLYPHPOS *, _QWORD, unsigned __int8 *, _QWORD, unsigned int, unsigned int, LONG); // [rsp+100h] [rbp-368h]
  struct _RECTL v76; // [rsp+108h] [rbp-360h] BYREF
  _BYTE v77[80]; // [rsp+120h] [rbp-348h] BYREF
  char v78[56]; // [rsp+170h] [rbp-2F8h] BYREF
  unsigned int v79; // [rsp+1A8h] [rbp-2C0h]
  int v80; // [rsp+1ACh] [rbp-2BCh]
  unsigned __int8 *v81; // [rsp+1C0h] [rbp-2A8h]
  unsigned int v82; // [rsp+1C8h] [rbp-2A0h]
  int v83; // [rsp+1D0h] [rbp-298h]
  __int16 v84; // [rsp+1D4h] [rbp-294h]

  v68 = (struct _POINTL)a9;
  v69 = a15;
  v24 = a16;
  v72 = a18;
  v71 = a19;
  v70 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_2022069562__private_IsEnabledDeviceUsageNoInline();
  DeferredUMPDSemRelease::DeferredUMPDSemRelease((DeferredUMPDSemRelease *)v77, a1, a2);
  v26 = a20;
  if ( !a20 || *a20 )
  {
    v27 = 0;
    if ( a4 )
    {
      p_pgdf = &a3->pgdf;
      while ( (*p_pgdf)->pgb )
      {
        ++v27;
        p_pgdf += 3;
        if ( v27 >= a4 )
        {
          goto LABEL_7;
        }
      }
      goto LABEL_47;
    }
LABEL_7:
    if ( (a14 & 1) == 0 && a4 > 1 && (unsigned int)(a3->ptl.x - a3[a4 - 1].ptl.x + 0x8000000) > 0x10000000 )
    {
LABEL_47:
      DeferredUMPDSemRelease::~DeferredUMPDSemRelease((DeferredUMPDSemRelease *)v77);
      EXLATEOBJ::vAltUnlock(&v70);
      return 0LL;
    }
  }
  if ( !v25 )
  {
    DeferredUMPDSemRelease::Release((DeferredUMPDSemRelease *)v77);
    v26 = a20;
  }
  top = a10->top;
  v30 = a8;
  v31 = a8;
  if ( v68 )
  {
    v31 = (struct SURFACE *)v68;
  }
  v73 = v31;
  if ( (a14 & 8) != 0 )
  {
    v32 = (a14 & 0x20) != 0 ? 3 : 7;
  }
  else
  {
    v32 = 31;
  }
  v67 = v32 & a10->left;
  v33 = a10->left - v67;
  if ( !v26 || *v26 )
  {
    if ( (a14 & 0x20) != 0 )
    {
      v74[0] = draw_clrt_nf_ntb_o_to_temp_start;
      v74[1] = draw_clrt_f_ntb_o_to_temp_start;
      v75 = (void (__fastcall *)(struct _GLYPHPOS *, _QWORD, unsigned __int8 *, _QWORD, unsigned int, unsigned int, LONG))v74[a14 & 1];
      v75(a3, a4, a5, v33, a6, a7, top);
    }
    else
    {
      funcs_140322E4A[a14 & 0xFFFFFF4F](a3, a4, a5, v33, a6, a7, top);
    }
    v30 = a8;
    v34 = a10;
    if ( a16 )
    {
      if ( (a14 & 8) != 0 )
      {
        v35 = vSrcCopyDummy;
        if ( (a14 & 0x20) == 0 )
        {
          v35 = vSrcCopyDummy;
        }
      }
      else
      {
        v35 = (void (__fastcall *)(struct BLTINFO *))vRectBlt;
      }
      while ( 1 )
      {
        left = v24->left;
        right = v24->right;
        if ( v24->left == right )
        {
          break;
        }
        if ( left <= v34->left )
        {
          left = v34->left;
        }
        v38 = left - v33;
        if ( right >= v34->right )
        {
          right = v34->right;
        }
        v39 = right - v33;
        v40 = v24->top;
        v41 = v34->top;
        if ( v40 <= v41 )
        {
          v40 = v34->top;
        }
        v42 = v40 - v41;
        bottom = v24->bottom;
        if ( bottom >= a10->bottom )
        {
          bottom = a10->bottom;
        }
        v44 = bottom - v41;
        if ( (int)v38 >= v39 || v42 >= v44 )
        {
          v34 = a10;
        }
        else
        {
          ((void (__fastcall *)(unsigned __int8 *, _QWORD, _QWORD))v35)(a5, a6, v38);
          v30 = a8;
          v34 = a10;
        }
        ++v24;
      }
    }
    v26 = a20;
  }
  if ( !v26 || !*v26 )
  {
    if ( *((_DWORD *)v30 + 24) > 6u )
    {
      if ( (unsigned int)bUMPDSecurityGateEx() )
      {
        goto LABEL_47;
      }
      v30 = a8;
    }
    v46 = *((_DWORD *)v30 + 24);
    if ( a13 == -1 )
    {
      v46 += 8;
    }
    if ( (a14 & 0x80u) == 0 )
    {
      if ( (a14 & 8) != 0 )
      {
        v46 += 16;
        if ( (a14 & 0x20) != 0 )
        {
          v46 += 16;
        }
      }
      v47 = (void (__fastcall *)(const unsigned __int8 *, int, int, unsigned __int8 *, int, int, int, int, unsigned int, unsigned int, struct SURFACE *))funcs_1403233AB[v46];
    }
    else
    {
      v47 = vSrcAlphaCopyS8D32;
      if ( (a14 & 0x20) == 0 )
      {
        v47 = vSrcAlphaCopyS4D32;
      }
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      DeferredUMPDSemRelease::Release((DeferredUMPDSemRelease *)v77);
      v30 = a8;
    }
    for ( i = &v69->left; ; i += 4 )
    {
      v49 = i[3];
      if ( !v49 )
      {
        break;
      }
      v50 = a10;
      v51 = a10->left;
      if ( a10->left <= *i )
      {
        v51 = *i;
      }
      v52 = a10->right;
      if ( v52 >= i[2] )
      {
        v52 = i[2];
      }
      v66 = v52;
      v61 = a10->top;
      v53 = v61;
      if ( v61 <= i[1] )
      {
        v53 = i[1];
      }
      v65 = v53;
      v54 = a10->bottom;
      if ( v54 >= v49 )
      {
        v54 = i[3];
      }
      v59 = v51 - a10->left;
      v55 = v53 - v61;
      v62 = v53 - v61;
      if ( (a14 & 0x10) != 0 )
      {
        v51 -= v33;
        v56 = v52 - v33;
        v57 = v55;
        v54 -= a10->top;
      }
      else
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v69, *((struct PFT **)v30 + 6));
        PDEVOBJ::vSync((__int64)&v69, v58 + 24, 0LL, 0LL);
        v56 = v66;
        v57 = v65;
        v50 = a10;
        v55 = v62;
      }
      if ( v51 < v56 && v57 < v54 )
      {
        if ( a12 != -1 )
        {
          v47(
            &a5[v55 * a6],
            v67 + v59,
            a6,
            (unsigned __int8 *)(*((_QWORD *)a8 + 10) + v57 * *((_DWORD *)a8 + 22)),
            v51,
            v56,
            *((_DWORD *)a8 + 22),
            v54 - v57,
            a12,
            a13,
            v73);
          v30 = a8;
          continue;
        }
        v76.left = v51;
        v76.top = v57;
        v76.right = v56;
        v76.bottom = v54;
        v83 = 1;
        v84 = 0;
        v81 = a5;
        v82 = a6;
        v79 = 8 * a6;
        v80 = v50->bottom - v50->top;
        v68.x = v67 + v59;
        v68.y = v55;
        BltLnk(a8, 0LL, (struct SURFACE *)v78, 0LL, 0LL, &v76, 0LL, &v68, v72, v71, 0xAAF0u);
      }
      v30 = a8;
    }
  }
  DeferredUMPDSemRelease::~DeferredUMPDSemRelease((DeferredUMPDSemRelease *)v77);
  EXLATEOBJ::vAltUnlock(&v70);
  return 1LL;
}
