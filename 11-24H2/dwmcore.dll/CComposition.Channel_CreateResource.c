/*
 * XREFs of ?Channel_CreateResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_CREATERESOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 *     ?DeleteHandle@CResourceTable@@QEAAJI@Z
 *     ?Initialize@CInteraction@@MEAAJXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResizeToFit@HANDLE_TABLE@@QEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CComposition::Channel_CreateResource(
        CComposition *this,
        struct CResourceTable **a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_CREATERESOURCE *a4)
{
  int v4; // r12d
  unsigned int v5; // ebx
  struct CComposition *v8; // r10
  CResource *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  DWORD v14; // ebx
  __int64 (*v15)(void); // rax
  int v16; // eax
  unsigned int v17; // edx
  CResource *v18; // r8
  DWORD v19; // r14d
  __int64 v20; // rax
  unsigned int v21; // eax
  void (*v22)(void); // rax
  unsigned int v23; // eax
  DWORD v24; // r9d
  unsigned int *v25; // r14
  __int64 (__fastcall *v26)(CMILRefCountImpl *); // rax
  __int64 v27; // r8
  _DWORD *v28; // rdx
  struct CChannelContext *v29; // rcx
  __int64 (__fastcall *v30)(CResource *); // rax
  unsigned int v32; // edx
  __int64 v33; // rcx
  int v34; // eax
  CResource *v35; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-91h] BYREF
  struct CChannelContext *v37; // [rsp+40h] [rbp-89h]
  int v38; // [rsp+48h] [rbp-81h] BYREF
  CComposition *v39; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-71h] BYREF
  CResource *v41; // [rsp+60h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+70h] [rbp-59h] BYREF
  int *v43; // [rsp+80h] [rbp-49h]
  __int64 v44; // [rsp+88h] [rbp-41h]
  int *v45; // [rsp+90h] [rbp-39h]
  __int64 v46; // [rsp+98h] [rbp-31h]
  unsigned __int64 *v47; // [rsp+A0h] [rbp-29h]
  __int64 v48; // [rsp+A8h] [rbp-21h]
  CComposition **v49; // [rsp+B0h] [rbp-19h]
  __int64 v50; // [rsp+B8h] [rbp-11h]
  CResource **v51; // [rsp+C0h] [rbp-9h]
  __int64 v52; // [rsp+C8h] [rbp-1h]

  v4 = *((_DWORD *)a4 + 2);
  v5 = *((_DWORD *)a4 + 1);
  v37 = (struct CChannelContext *)a2;
  v39 = this;
  v8 = this;
  v35 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !v4 || !v5 )
  {
    v23 = 398;
LABEL_21:
    v24 = -2147024809;
    v14 = -2147024809;
    v19 = -2147024809;
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, v23, 0LL);
    v21 = 71;
    goto LABEL_13;
  }
  if ( v5 >= *((_DWORD *)a3 + 7) )
  {
    v34 = HANDLE_TABLE::ResizeToFit((struct CResourceTable *)((char *)a3 + 16), v5);
    if ( v34 < 0 )
    {
      v19 = v34;
      v14 = v34;
      v24 = v34;
      v23 = 411;
      goto LABEL_22;
    }
    v8 = v39;
    a2 = (struct CResourceTable **)v37;
  }
  v11 = *((_QWORD *)a3 + 5);
  v12 = *((_DWORD *)a3 + 6) * v5;
  if ( *(_DWORD *)(v12 + v11) )
  {
    v23 = 426;
    goto LABEL_21;
  }
  *(_DWORD *)(v12 + v11) = v4;
  v10 = *((_QWORD *)a3 + 5) + *((_DWORD *)a3 + 6) * v5;
  *(_QWORD *)(v10 + 8) = 0LL;
  v13 = CResourceFactory::Create(v8, a2, *((_DWORD *)a4 + 2), &v35);
  v14 = v13;
  if ( v13 < 0 )
  {
    v19 = v13;
    v21 = 76;
    goto LABEL_13;
  }
  v15 = *(__int64 (**)(void))(*(_QWORD *)v35 + 56LL);
  if ( (char *)v15 == (char *)CInteraction::Initialize )
  {
    v16 = CInteraction::Initialize(v35);
  }
  else
  {
    v16 = v15();
  }
  v14 = v16;
  if ( v16 < 0 )
  {
    v19 = v16;
    v21 = 82;
    goto LABEL_13;
  }
  v17 = *((_DWORD *)a4 + 1);
  v14 = -2147024890;
  v18 = v35;
  v19 = -2147024890;
  if ( !v17 )
  {
    goto LABEL_12;
  }
  if ( v17 >= *((_DWORD *)a3 + 7) )
  {
    goto LABEL_12;
  }
  v20 = *((_QWORD *)a3 + 5);
  if ( !*(_DWORD *)(*((_DWORD *)a3 + 6) * v17 + v20) )
  {
    goto LABEL_12;
  }
  v25 = (unsigned int *)(v20 + *((_DWORD *)a3 + 6) * v17);
  if ( !v25 )
  {
    v19 = -2147024890;
LABEL_12:
    v21 = 83;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v21, 0LL);
    if ( v10 )
    {
      CResourceTable::DeleteHandle(a3, *((_DWORD *)a4 + 1));
    }
    if ( v35 )
    {
      v22 = *(void (**)(void))(*(_QWORD *)v35 + 16LL);
      if ( (char *)v22 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v35);
      }
      else
      {
        v22();
      }
      v35 = 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x5E5u, 0LL);
    goto LABEL_35;
  }
  *((_QWORD *)v25 + 1) = v35;
  v26 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v18 + 8LL);
  if ( v26 == CMILRefCountImpl::AddReference )
  {
    CMILRefCountImpl::AddReference(v18);
  }
  else
  {
    v26(v18);
  }
  v27 = *v25;
  v28 = (_DWORD *)*((_QWORD *)a3 + 7);
  if ( (_DWORD)v27 != 188 )
  {
    switch ( (int)v27 )
    {
      case 32:
      case 33:
      case 35:
      case 38:
      case 40:
        ++v28[30];
        v27 = (unsigned int)(v27 - 32);
        goto LABEL_41;
      case 41:
        ++v28[31];
        v27 = (unsigned int)(v27 - 32);
        goto LABEL_41;
      case 44:
      case 163:
        ++v28[26];
        v27 = (unsigned int)(v27 - 32);
        goto LABEL_41;
      case 90:
        ++v28[29];
        v27 = (unsigned int)(v27 - 32);
        goto LABEL_41;
      case 91:
      case 164:
      case 180:
        break;
      default:
        ++v28[27];
        goto LABEL_30;
    }
  }
  ++v28[28];
  if ( (_DWORD)v27 == 188 )
  {
LABEL_43:
    ++dword_18044E330;
  }
  else
  {
LABEL_30:
    v27 = (unsigned int)(v27 - 32);
LABEL_41:
    switch ( (int)v27 )
    {
      case 0:
      case 1:
      case 3:
      case 6:
      case 8:
        ++dword_18044E338;
        break;
      case 9:
        ++dword_18044E33C;
        break;
      case 12:
      case 131:
        ++dword_18044E328;
        break;
      case 58:
        ++dword_18044E334;
        break;
      case 59:
      case 132:
      case 148:
        goto LABEL_43;
      default:
        ++dword_18044E32C;
        break;
    }
  }
  v14 = 0;
  v29 = v37;
  *((_QWORD *)v35 + 7) = v37;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x40) != 0 )
  {
    v32 = *((_DWORD *)v29 + 6);
    v33 = *((unsigned int *)a4 + 1);
    v41 = v35;
    LODWORD(v39) = *((_DWORD *)a4 + 2);
    v38 = v33;
    v40 = v33 | ((unsigned __int64)v32 << 32);
    v36 = v32;
    v43 = (int *)&v36;
    v44 = 4LL;
    v45 = &v38;
    v47 = &v40;
    v49 = &v39;
    v51 = &v41;
    v46 = 4LL;
    v48 = 8LL;
    v50 = 4LL;
    v52 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_DCOMPEVENT_RESOURCE,
      v27,
      6u,
      &v42);
  }
  v9 = v35;
  v35 = 0LL;
LABEL_35:
  if ( v9 )
  {
    v30 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v9 + 16LL);
    if ( v30 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v9);
    }
    else
    {
      v30(v9);
    }
  }
  return v14;
}
