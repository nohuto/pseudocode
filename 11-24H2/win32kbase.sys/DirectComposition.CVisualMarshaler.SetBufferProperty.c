/*
 * XREFs of ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?SetBufferProperty@CCursorVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetTransformMatrixHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 * Callees:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetBufferProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetHeatMapColorHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 *     ?SetRelativeOffsetHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 *     ?SetTransformMatrixHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 *     ?UnbindAnimation@CApplicationChannel@DirectComposition@@QEAA_NPEAVCResourceMarshaler@2@I@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetBufferProperty(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        RECT *a4,
        unsigned __int64 a5,
        bool *a6)
{
  unsigned int v6; // ebx
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // r13
  struct DirectComposition::CResourceMarshaler *v19; // r15
  int v20; // r12d
  __int64 v21; // rax
  __int64 (__fastcall *v22)(DirectComposition::CVisualMarshaler *__hidden, struct DirectComposition::CApplicationChannel *, unsigned int, const void *, unsigned __int64, bool *); // rax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // ecx
  __int64 i; // rax
  __int64 v28; // rcx
  int v29; // r8d
  int v30; // r8d
  int v31; // r8d
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  LONG right; // eax
  bool v35[8]; // [rsp+40h] [rbp-10h] BYREF
  struct DirectComposition::CResourceMarshaler *v36; // [rsp+48h] [rbp-8h] BYREF

  v6 = 0;
  v10 = a3 - 12;
  if ( !v10 )
  {
    return (unsigned int)DirectComposition::CVisualMarshaler::SetTransformMatrixHelper(this, a2, a4, a5, a6);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v16 = *((_QWORD *)this + 20);
    if ( v16 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 176LL))(v16);
      v18 = 0;
      v19 = (struct DirectComposition::CResourceMarshaler *)v17;
      if ( !v17 )
      {
        goto LABEL_16;
      }
      if ( *(_QWORD *)(v17 + 24) == 1LL )
      {
        goto LABEL_19;
      }
    }
    v19 = 0LL;
LABEL_16:
    v36 = 0LL;
    v18 = 1;
    v20 = DirectComposition::CApplicationChannel::CreatePrivateMarshaler((__int64)a2, 125LL, &v36);
    if ( v20 < 0 )
    {
      goto LABEL_59;
    }
    v20 = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(
            (DirectComposition::CConnection **)a2,
            v36);
    if ( v20 < 0 )
    {
      goto LABEL_59;
    }
    v19 = v36;
LABEL_19:
    v21 = *(_QWORD *)v19;
    v35[0] = 0;
    v22 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *__hidden, struct DirectComposition::CApplicationChannel *, unsigned int, const void *, unsigned __int64, bool *))(v21 + 280);
    if ( v22 == DirectComposition::CVisualMarshaler::SetBufferProperty )
    {
      v23 = DirectComposition::CVisualMarshaler::SetBufferProperty(v19, a2, 0x11u, a4, a5, v35);
    }
    else if ( (char *)v22 == (char *)DirectComposition::CSurfaceBrushMarshaler::SetBufferProperty )
    {
      v23 = DirectComposition::CSurfaceBrushMarshaler::SetBufferProperty(v19, a2, 17, a4, a5, v35);
    }
    else if ( (char *)v22 == (char *)DirectComposition::CWindowNodeMarshaler::SetBufferProperty )
    {
      v23 = DirectComposition::CWindowNodeMarshaler::SetBufferProperty(v19, a2, 0x11u, (__int128 *)&a4->left, a5, v35);
    }
    else
    {
      v23 = v22(v19, a2, 17u, a4, a5, v35);
    }
    v20 = v23;
    if ( v23 >= 0 && v35[0] )
    {
      v24 = *((_DWORD *)v19 + 4);
      if ( (v24 & 2) == 0 )
      {
        if ( (v24 & 1) != 0 )
        {
          v25 = *((_DWORD *)v19 + 9);
          for ( i = v25; (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
          {
            if ( (_DWORD)i == 156 )
            {
              v28 = 472LL;
              goto LABEL_37;
            }
          }
          while ( 1 )
          {
            if ( v25 >= 0xBE )
            {
              v28 = 456LL;
              goto LABEL_37;
            }
            if ( v25 == 28 )
            {
              break;
            }
            v25 = dword_140280DA0[v25];
          }
          v28 = 488LL;
LABEL_37:
          *((_QWORD *)v19 + 1) = *(_QWORD *)((char *)a2 + v28);
          *(_QWORD *)((char *)a2 + v28) = v19;
        }
        *((_DWORD *)v19 + 4) |= 2u;
        *((_BYTE *)a2 + 264) |= 1u;
      }
    }
    if ( !v18 )
    {
      return (unsigned int)v20;
    }
    if ( v20 >= 0 )
    {
      (*(void (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, __int64, struct DirectComposition::CResourceMarshaler *, bool *))(*(_QWORD *)this + 288LL))(
        this,
        a2,
        7LL,
        v19,
        a6);
    }
LABEL_59:
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v19);
    return (unsigned int)v20;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    return (unsigned int)DirectComposition::CVisualMarshaler::SetHeatMapColorHelper(this, a2, a4, a5, a6);
  }
  v13 = v12 - 13;
  if ( !v13 )
  {
    if ( a5 == 12 )
    {
      *((_DWORD *)this + 18) = a4->left;
      *((_DWORD *)this + 19) = a4->top;
      *((_DWORD *)this + 20) = a4->right;
      if ( *((_QWORD *)this + 5) )
      {
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 1);
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 2);
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 3);
      }
      *((_DWORD *)this + 4) |= 0x80u;
      goto LABEL_10;
    }
    return (unsigned int)-1073741811;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( a5 == 8 )
    {
      *((_DWORD *)this + 21) = a4->left;
      *((_DWORD *)this + 22) = a4->top;
      if ( *((_QWORD *)this + 5) )
      {
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 24);
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 25);
      }
      *((_DWORD *)this + 4) |= 0x200000u;
      goto LABEL_10;
    }
    return (unsigned int)-1073741811;
  }
  v29 = v14 - 1;
  if ( !v29 )
  {
    return (unsigned int)DirectComposition::CVisualMarshaler::SetRelativeOffsetHelper(this, a2, a4, a5, a6);
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    if ( a5 == 8 )
    {
      *((_DWORD *)this + 26) = a4->left;
      *((_DWORD *)this + 27) = a4->top;
      if ( *((_QWORD *)this + 5) )
      {
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 35);
        DirectComposition::CApplicationChannel::UnbindAnimation(a2, this, 36);
      }
      *((_DWORD *)this + 4) |= 0x2000000u;
      goto LABEL_10;
    }
    return (unsigned int)-1073741811;
  }
  v31 = v30 - 14;
  if ( v31 )
  {
    if ( v31 != 5 || a5 != 16 )
    {
      return (unsigned int)-1073741811;
    }
    v32 = *(_QWORD *)&a4->left - *((_QWORD *)this + 30);
    if ( *(_QWORD *)&a4->left == *((_QWORD *)this + 30) )
    {
      v32 = *(_QWORD *)&a4->right - *((_QWORD *)this + 31);
    }
    if ( v32 )
    {
      *((RECT *)this + 15) = *a4;
      *((_DWORD *)this + 90) |= 8u;
LABEL_10:
      *a6 = 1;
    }
  }
  else
  {
    if ( a5 != 12 )
    {
      return (unsigned int)-1073741811;
    }
    v33 = *(_QWORD *)&a4->left - *((_QWORD *)this + 15);
    if ( *(_QWORD *)&a4->left == *((_QWORD *)this + 15) )
    {
      v33 = (unsigned int)a4->right - (unsigned __int64)*((unsigned int *)this + 32);
    }
    if ( v33 )
    {
      *((_QWORD *)this + 15) = *(_QWORD *)&a4->left;
      right = a4->right;
      *((_DWORD *)this + 4) |= 0x20000000u;
      *((_DWORD *)this + 32) = right;
      goto LABEL_10;
    }
  }
  return v6;
}
