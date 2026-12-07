/*
 * XREFs of ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 * Callers:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 *     ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendLinkVisualCommand@VisualCollection@@AEAAJPEAVCVisualProxy@@0_N@Z
 *     ?SendUnlinkVisualCommand@VisualCollection@@AEAAJPEAVCVisualProxy@@@Z
 *     ?SetParent@CTopLevelWindow3D@@UEAAJPEAVCContainerVisual@@@Z
 *     ?SetParent@CVisual@@UEAAJPEAVCContainerVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VisualCollection::InsertRelative(
        VisualCollection *this,
        CMILRefCountBase ***a2,
        CMILRefCountBase ***a3,
        unsigned __int8 a4)
{
  CMILRefCountBase **v4; // rax
  unsigned int v5; // edi
  unsigned int v6; // ebp
  CMILRefCountBase **v7; // r14
  struct CContainerVisual *v8; // r13
  char v9; // bl
  int v10; // esi
  struct CVisual *v11; // r11
  CMILRefCountBase *v12; // r10
  unsigned int v14; // r15d
  __int64 v15; // rcx
  char *v16; // r9
  __int64 v17; // rdx
  CMILRefCountBase *v18; // rax
  unsigned int v19; // edx
  __int64 (__fastcall *v20)(CVisual *, struct CContainerVisual *); // rax
  int v21; // eax
  unsigned __int8 v22; // r15
  __int64 v23; // rbx
  signed __int32 v24; // ebp
  __int64 v25; // rdx
  const char *v26; // r9
  const char *v27; // r8
  CMILRefCountBase **v28; // rdx
  CMILRefCountBase **v29; // r8
  struct CVisualProxy *v30; // r8
  signed __int32 v31; // eax
  unsigned __int8 v33; // r11
  CMILRefCountBase *v34; // rax
  unsigned int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rcx
  char v38; // al
  signed __int32 v39; // eax
  unsigned __int8 v40; // cl
  unsigned __int8 v41; // dl
  unsigned int v42; // eax
  DWORD v43; // r9d
  unsigned int v44; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  CMILRefCountBase **v46; // [rsp+70h] [rbp+8h] BYREF
  CMILRefCountBase *v47; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int8 v48; // [rsp+88h] [rbp+20h]

  v48 = a4;
  v47 = (CMILRefCountBase *)a2;
  v4 = a2[3];
  v5 = 0;
  v6 = *((_DWORD *)this + 8);
  v7 = 0LL;
  v8 = *(struct CContainerVisual **)this;
  v9 = 0;
  v46 = v4;
  v10 = -1;
  v11 = (struct CVisual *)a3;
  v12 = (CMILRefCountBase *)a2;
  v14 = -1;
  if ( a3 != a2 )
  {
    if ( a3 )
    {
      v40 = *((_BYTE *)a2 + 36);
      v41 = *((_BYTE *)a3 + 36);
      if ( ((v40 ^ v41) & 0x10) != 0 )
      {
        if ( a4 )
        {
          if ( (v40 & 0x10) != 0 )
          {
            goto LABEL_80;
          }
        }
        else if ( (v41 & 0x10) != 0 )
        {
LABEL_80:
          v5 = -2147467259;
          v44 = 114;
          goto LABEL_73;
        }
      }
    }
    v15 = 0LL;
    if ( !v6 )
    {
LABEL_10:
      if ( v11 )
      {
        if ( v10 == -1 )
        {
          v5 = -2147024890;
          v44 = 175;
          goto LABEL_73;
        }
        v16 = (char *)this + 8;
      }
      else
      {
        v33 = v48;
        v16 = (char *)this + 8;
LABEL_20:
        if ( v33 )
        {
          v9 = 0;
        }
        else
        {
          v9 = 1;
          if ( v10 == -1 )
          {
            v10 = v6;
          }
        }
      }
      ++*((_DWORD *)this + 10);
      if ( v46 == (CMILRefCountBase **)v8 )
      {
        v35 = *((_DWORD *)v16 + 6);
        if ( v14 >= v35 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x192u, 0LL);
          v5 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xCEu, 0LL);
          return v5;
        }
        v36 = *(_QWORD *)v16;
        if ( v14 < v35 - 1 )
        {
          do
          {
            v37 = v14++;
            *(_QWORD *)(v36 + 8 * v37) = *(_QWORD *)(v36 + 8LL * v14);
            v35 = *((_DWORD *)v16 + 6);
          }
          while ( v14 < v35 - 1 );
          v12 = v47;
        }
        *((_DWORD *)v16 + 6) = v35 - 1;
        if ( v9 )
        {
          --v10;
        }
        v38 = *((_BYTE *)v12 + 36);
        if ( (v38 & 4) != 0 )
        {
          *((_BYTE *)v12 + 36) = v38 & 0xFB;
          v39 = VisualCollection::SendUnlinkVisualCommand(this, *((struct CVisualProxy **)v47 + 2));
          v5 = v39;
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0xDDu, 0LL);
            return v5;
          }
        }
LABEL_28:
        v22 = v48;
        v23 = v10 + (unsigned int)v48;
        if ( (unsigned int)v23 > v6 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            233LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\visualcollection.cpp",
            v16);
        }
        if ( (unsigned int)v23 > *((_DWORD *)this + 8) )
        {
          v24 = -2147024809;
          v42 = 449;
          v5 = -2147024809;
        }
        else
        {
          v46 = &v47;
          v24 = DynArrayImpl<0>::Grow((__int64)this + 8, 8u, 1, (__int64)v16, (unsigned __int64 *)&v46);
          v5 = v24;
          if ( v24 >= 0 )
          {
            v25 = *((unsigned int *)this + 8);
            v26 = (const char *)*((_QWORD *)this + 1);
            *((_DWORD *)this + 8) = v25 + 1;
            if ( (unsigned int)v25 > (unsigned int)v23 )
            {
              v27 = &v26[8 * v25];
              do
              {
                v25 = (unsigned int)(v25 - 1);
                v27 -= 8;
                *((_QWORD *)v27 + 1) = *(_QWORD *)&v26[8 * v25];
              }
              while ( (unsigned int)v25 > (unsigned int)v23 );
            }
            v28 = v46;
            v29 = (CMILRefCountBase **)&v26[8 * v23];
            if ( v46 >= v29 && v46 < (CMILRefCountBase **)&v26[8 * *((unsigned int *)this + 8) - 8] )
            {
              v28 = v46 + 1;
            }
            *v29 = *v28;
            if ( v7 )
            {
              if ( (*((_BYTE *)v7 + 36) & 4) == 0 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  244LL,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\visualcollection.cpp",
                  v26);
              }
              v30 = v7[2];
            }
            else
            {
              v30 = 0LL;
            }
            v31 = VisualCollection::SendLinkVisualCommand(this, *((struct CVisualProxy **)v47 + 2), v30, v22);
            v5 = v31;
            if ( v31 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0xF9u, 0LL);
            }
            else
            {
              *((_BYTE *)v47 + 36) |= 4u;
            }
            return v5;
          }
          v42 = 459;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, v42, 0LL);
        v43 = v24;
        v44 = 235;
LABEL_63:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, v44, 0LL);
        return v5;
      }
      v20 = *(__int64 (__fastcall **)(CVisual *, struct CContainerVisual *))(*(_QWORD *)v12 + 56LL);
      if ( v20 == CVisual::SetParent )
      {
        v21 = CVisual::SetParent(v12, v8);
      }
      else if ( v20 == CTopLevelWindow3D::SetParent )
      {
        v21 = CTopLevelWindow3D::SetParent(v12, v8);
      }
      else
      {
        v21 = ((__int64 (__fastcall *)(CMILRefCountBase *, struct CContainerVisual *, CMILRefCountBase ***, char *))v20)(
                v12,
                v8,
                a3,
                v16);
      }
      v5 = v21;
      if ( v21 >= 0 )
      {
        CMILRefCountBase::AddRef(v47);
        goto LABEL_28;
      }
      v44 = 226;
LABEL_73:
      v43 = v5;
      goto LABEL_63;
    }
    a3 = (CMILRefCountBase ***)*((_QWORD *)this + 1);
    v16 = (char *)this + 8;
    if ( v11 )
    {
      v17 = 0LL;
      do
      {
        v18 = (CMILRefCountBase *)a3[v17];
        if ( v18 == v12 )
        {
          if ( v10 == -1 )
          {
            v9 = 1;
          }
          v14 = v15;
        }
        if ( v18 == v11 )
        {
          v10 = v15;
          v7 = a3[v17];
        }
        LODWORD(v15) = v15 + 1;
        ++v17;
      }
      while ( (unsigned int)v15 < v6 );
      goto LABEL_10;
    }
    v33 = v48;
    v19 = 0;
    while ( 1 )
    {
      v34 = *(CMILRefCountBase **)((char *)a3 + v15);
      if ( v34 == v12 )
      {
        v14 = v19;
      }
      if ( v10 == -1 )
      {
        break;
      }
      if ( !v34 )
      {
        v7 = 0LL;
LABEL_18:
        v10 = v19;
      }
LABEL_19:
      ++v19;
      v15 += 8LL;
      if ( v19 >= v6 )
      {
        goto LABEL_20;
      }
    }
    if ( v48 )
    {
      if ( (*((_BYTE *)v34 + 36) & 0x10) != 0 || (*((_BYTE *)v12 + 36) & 0x10) == 0 )
      {
        goto LABEL_19;
      }
      v7 = *(CMILRefCountBase ***)((char *)a3 + v15);
    }
    else
    {
      if ( (*((_BYTE *)v12 + 36) & 0x10) != 0 || (*((_BYTE *)v34 + 36) & 0x10) == 0 )
      {
        goto LABEL_19;
      }
      v7 = *(CMILRefCountBase ***)((char *)a3 + v15);
    }
    goto LABEL_18;
  }
  if ( v4 != (CMILRefCountBase **)v8 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x66u, 0LL);
  }
  return v5;
}
