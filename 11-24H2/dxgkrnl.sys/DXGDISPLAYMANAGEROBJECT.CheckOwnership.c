/*
 * XREFs of ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayManagerObject@DXGDISPLAYMANAGERSOURCEOBJECT@@QEBAXAEAV?$auto_rc@VDXGDISPLAYMANAGEROBJECT@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     __security_check_cookie
 *     DmmDoForSpecifiedTarget__lambda_faea55654f1a9ab00e317b5a4ca43765___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::CheckOwnership(struct _LUID a1, unsigned int a2, void *a3)
{
  unsigned int v3; // edi
  ULONG LowPart; // ebx
  struct DXGADAPTER *v7; // rsi
  unsigned int i; // r14d
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // ebx
  ReferenceCounted *v12; // rbx
  NTSTATUS v14; // esi
  __int64 v15; // rax
  struct DXGPROCESS *Current; // rax
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-A8h] BYREF
  ReferenceCounted *v19; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v20; // [rsp+68h] [rbp-98h] BYREF
  ReferenceCounted *v21; // [rsp+78h] [rbp-88h] BYREF
  struct _LUID v22; // [rsp+80h] [rbp-80h] BYREF
  ReferenceCounted *v23; // [rsp+88h] [rbp-78h] BYREF
  ReferenceCounted **v24; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[144]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = 0;
  v22 = a1;
  Object = 0LL;
  LowPart = a1.LowPart;
  if ( a3 )
  {
    v14 = ObReferenceObjectByHandleWithTag(a3, 0x20000u, g_pDxgkDisplayManagerObjectType, 1, 'KgxD', &Object, 0LL);
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)a3);
      WdLogGlobalForLineNumber = 476;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open display manager source object with handle 0x%I64x",
        (__int64)a3,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( Object )
      {
        ObfDereferenceObjectWithTag(Object, 'KgxD');
      }
      return (unsigned int)v14;
    }
    v15 = *((_QWORD *)Object + 1);
    if ( !v15 )
    {
      WdLogSingleEntry1(2LL, (__int64)Object);
      WdLogGlobalForLineNumber = 482;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Display manager object 0x%I64x was not a source object.",
        (__int64)Object,
        0LL,
        0LL,
        0LL,
        0LL);
      v3 = -1073741811;
      goto LABEL_52;
    }
    if ( !*(_BYTE *)(v15 + 56) )
    {
      WdLogSingleEntry1(2LL, (__int64)Object);
      WdLogGlobalForLineNumber = 488;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Display manager object 0x%I64x was not a source object.",
        (__int64)Object,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( Object )
      {
        ObfDereferenceObjectWithTag(Object, 'KgxD');
      }
      return 3221225506LL;
    }
  }
  v20 = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v20, &v22);
  v7 = v20;
  if ( v20 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v25, v20, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v25, 0LL) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v18 = -1;
        v9 = DmmEnumClientVidPnPathTargetsFromSource(v7, a2, i, &v18);
        v10 = v9;
        if ( v9 < 0 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
          if ( v7 )
          {
            DXGADAPTER::ReleaseReference(v7);
          }
          if ( Object )
          {
            ObfDereferenceObjectWithTag(Object, 'KgxD');
          }
          return v10;
        }
        if ( v9 == 1075708748 || v18 == -1 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
          if ( v7 )
          {
            DXGADAPTER::ReleaseReference(v7);
          }
          if ( Object )
          {
            ObfDereferenceObjectWithTag(Object, 'KgxD');
          }
          return 0LL;
        }
        v21 = 0LL;
        v24 = &v21;
        v11 = DmmDoForSpecifiedTarget__lambda_faea55654f1a9ab00e317b5a4ca43765_(v7, v18, &v24);
        if ( v11 < 0 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
          DXGADAPTER_REFERENCE::Assign(&v20, 0LL);
          v3 = v11;
          goto LABEL_52;
        }
        v12 = v21;
        v23 = v21;
        if ( a3 )
        {
          if ( !v21 )
          {
            Current = DXGPROCESS::GetCurrent();
            if ( !Current || (*((_DWORD *)Current + 102) & 4) == 0 )
            {
              goto LABEL_46;
            }
            auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v23, 0LL);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
            DXGADAPTER_REFERENCE::Assign(&v20, 0LL);
LABEL_52:
            NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
            return v3;
          }
          v19 = 0LL;
          DXGDISPLAYMANAGERSOURCEOBJECT::GetDisplayManagerObject(*((_QWORD *)Object + 1), &v19);
          if ( v19 != v21 )
          {
            auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v19, 0LL);
LABEL_46:
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 565;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Access denied to take ownership of VidPn source",
              565LL,
              0LL,
              0LL,
              0LL,
              0LL);
            auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v23, 0LL);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
            DXGADAPTER_REFERENCE::Assign(&v20, 0LL);
            v3 = -1073741790;
            goto LABEL_52;
          }
          if ( v19 )
          {
            ReferenceCounted::Release(v19);
          }
          v19 = 0LL;
          if ( v12 )
          {
            goto LABEL_15;
          }
        }
        else if ( v21 )
        {
          if ( *((_BYTE *)v21 + 184) )
          {
            goto LABEL_46;
          }
LABEL_15:
          ReferenceCounted::Release(v12);
          continue;
        }
      }
    }
    WdLogSingleEntry2(3LL, v22.HighPart, LowPart);
    WdLogGlobalForLineNumber = 503;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
  }
  else
  {
    WdLogSingleEntry2(3LL, v22.HighPart, LowPart);
    WdLogGlobalForLineNumber = 497;
  }
  if ( v7 )
  {
    DXGADAPTER::ReleaseReference(v7);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'KgxD');
  }
  return 3221226021LL;
}
