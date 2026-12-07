/*
 * XREFs of ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WillFit@@YAHPEAUPopupInfo@@HH@Z
 *     __security_check_cookie
 */

void __fastcall CMenuDeskBar::_GetPopupWindowPosition(
        CMenuDeskBar *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagSIZE *a5,
        unsigned int a6)
{
  int v6; // ebx
  HMONITOR v11; // rax
  RECT rcMonitor; // xmm1
  unsigned __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  int v17; // eax
  int v18; // r9d
  __m128i v19; // xmm1
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  int v23; // edi
  int v24; // r15d
  int v25; // edx
  LONG v26; // r8d
  int v27; // eax
  int v28; // r15d
  LONG v29; // edx
  LONG top; // ecx
  LONG v31; // eax
  LONG left; // eax
  LONG v33; // r8d
  int v34; // r9d
  LONG bottom; // eax
  LONG v36; // edx
  LONG v37; // ecx
  LONG v38; // eax
  _DWORD v39[4]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v40; // [rsp+30h] [rbp-79h]
  unsigned __int64 v41; // [rsp+38h] [rbp-71h]
  int v42; // [rsp+40h] [rbp-69h]
  int v43; // [rsp+44h] [rbp-65h]
  __int64 v44; // [rsp+48h] [rbp-61h]
  struct tagRECT *v45; // [rsp+50h] [rbp-59h]
  struct tagRECT *v46; // [rsp+58h] [rbp-51h]
  RECT *v47; // [rsp+60h] [rbp-49h]
  RECT v48; // [rsp+70h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-29h] BYREF

  v6 = 0;
  v41 = 0LL;
  v44 = 0LL;
  memset(&mi, 0, sizeof(mi));
  if ( !*((_DWORD *)this + 54) )
  {
    a2->right += *((_DWORD *)this + 55);
  }
  v11 = MonitorFromRect(a3, 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v11, &mi) )
  {
    rcMonitor = mi.rcMonitor;
    a4->left = a2->left;
    a4->top = a2->top;
    v13 = HIDWORD(*(_QWORD *)&rcMonitor.left);
    v14 = _mm_cvtsi128_si32((__m128i)rcMonitor);
    v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
    v16 = a3->left - v14;
    v45 = a4;
    v39[0] = v16;
    v46 = a3;
    v17 = v15 - a3->right;
    v18 = v15 - v14;
    v39[2] = v17;
    v39[1] = a3->top - rcMonitor.top;
    v48 = rcMonitor;
    v19 = _mm_srli_si128((__m128i)rcMonitor, 8);
    v20 = v19.m128i_i32[1] - v13;
    v21 = a2->right - a2->left;
    v39[3] = v19.m128i_i32[1] - a3->bottom;
    v40 = (__int64)*a5;
    v22 = a2->bottom - a2->top;
    v41 = __PAIR64__(v18, v20);
    if ( v22 > v20 )
    {
      v22 = v20;
    }
    v43 = v22;
    if ( v21 > v18 )
    {
      v21 = v18;
    }
    v47 = &v48;
    v42 = v21;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        if ( (unsigned int)WillFit((struct PopupInfo *)v39, 0, 0) )
        {
          *((_DWORD *)this + 50) = 1;
          goto LABEL_37;
        }
        v28 = v44;
        if ( (unsigned int)WillFit((struct PopupInfo *)v39, 1, 0) )
        {
          goto LABEL_13;
        }
        if ( (int)v44 >= v28 )
        {
          goto LABEL_16;
        }
        goto LABEL_27;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 )
        {
LABEL_37:
          top = a4->top;
          v31 = v48.top;
          if ( top < v48.top )
          {
            a4->top = v48.top;
            top = v31;
          }
          left = v48.left;
          v33 = a4->left;
          if ( a4->left < v48.left )
          {
            a4->left = v48.left;
            v33 = left;
          }
          v34 = v43;
          bottom = v48.bottom;
          v36 = top + v43;
          v37 = v33 + v42;
          a4->bottom = v36;
          a4->right = v37;
          if ( v36 > bottom )
          {
            v38 = bottom - 2;
            a4->bottom = v38;
            a4->top = v38 - v34;
          }
          return;
        }
        v23 = 1;
        if ( (unsigned int)WillFit((struct PopupInfo *)v39, 1, 0) )
        {
LABEL_13:
          *((_DWORD *)this + 50) = 3;
          goto LABEL_37;
        }
        v24 = v44;
        if ( !(unsigned int)WillFit((struct PopupInfo *)v39, 0, 0) )
        {
          if ( (int)v44 < v24 )
          {
LABEL_16:
            *((_DWORD *)this + 50) = 1;
            v25 = 0;
LABEL_36:
            WillFit((struct PopupInfo *)v39, v25, 1);
            goto LABEL_37;
          }
LABEL_27:
          *((_DWORD *)this + 50) = 3;
          v25 = 1;
          goto LABEL_36;
        }
LABEL_31:
        *((_DWORD *)this + 50) = v23;
        goto LABEL_37;
      }
      if ( (unsigned int)WillFit((struct PopupInfo *)v39, 3, 0) )
      {
        *((_DWORD *)this + 50) = 2;
        goto LABEL_37;
      }
      if ( !(unsigned int)WillFit((struct PopupInfo *)v39, 2, 0) )
      {
        v26 = v42 - v46->right;
        v27 = 2;
        if ( v26 < v46->left )
        {
          v27 = 0;
        }
        LOBYTE(v6) = v26 >= v46->left;
        v25 = v6 + 2;
        goto LABEL_35;
      }
    }
    else
    {
      v23 = 2;
      if ( !(unsigned int)WillFit((struct PopupInfo *)v39, 2, 0) )
      {
        if ( (unsigned int)WillFit((struct PopupInfo *)v39, 3, 0) )
        {
          goto LABEL_31;
        }
        v29 = v42 - v46->right;
        v27 = 2;
        if ( v29 <= v46->left )
        {
          v27 = 0;
        }
        LOBYTE(v6) = v29 > v46->left;
        v25 = v6 + 2;
LABEL_35:
        *((_DWORD *)this + 50) = v27;
        goto LABEL_36;
      }
    }
    *((_DWORD *)this + 50) = 0;
    goto LABEL_37;
  }
}
