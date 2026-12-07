/*
 * XREFs of ?ndisClearTransientBindFailuresAboveThisFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisClearTransientBindFailuresAboveThisFilter(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_BIND_FILTER_LINK *a2)
{
  __int64 m_numElements; // r14
  bool v3; // bp
  unsigned __int64 i; // rbx
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v7; // rsi
  NDIS_BIND_FILTER_LINK *value; // r15
  unsigned int m_unbindReasons; // r8d
  __int64 v10; // rbp
  unsigned __int64 j; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // rax
  NDIS_BIND_PROTOCOL_LINK *v13; // rsi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v14; // r14
  unsigned int v15; // r8d
  __int64 v16; // rdx
  bool v17; // cf
  unsigned __int16 *p_Length; // rdx
  char v19[8]; // [rsp+28h] [rbp-F0h]
  char v20[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v21[10]; // [rsp+40h] [rbp-D8h] BYREF

  m_numElements = a1->Bindings.Filters.m_numElements;
  v3 = 0;
  for ( i = 0LL; i != m_numElements; ++i )
  {
    if ( i >= a1->Bindings.Filters.m_numElements )
    {
LABEL_22:
      __fastfail(5u);
    }
    v7 = &a1->Bindings.Filters._p[i];
    if ( v3 )
    {
      value = v7->__ptr_.__value_;
      m_unbindReasons = v7->__ptr_.__value_->BindState.m_unbindReasons;
      v7->__ptr_.__value_->BindState.m_unbindReasons = m_unbindReasons & 0xFFFBFFE3;
      if ( (m_unbindReasons != 0) != ((m_unbindReasons & 0xFFFBFFE3) != 0) || !value->BindState.Miniport )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v20 = m_unbindReasons & 0xFFFBFFE3;
          *(_DWORD *)v19 = m_unbindReasons;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v19,
            *(_QWORD *)v20);
        }
        value->BindState.Miniport->BindEngine.m_isDirty = 1;
        memset(v21, 0, sizeof(v21));
        if ( (unsigned __int8)byte_140121C1B >= 4u )
        {
          ndisGetBindLinkNameForTracing(v7->__ptr_.__value_, v21);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v16,
              0x1Cu,
              0x16u,
              (LPGUID)&WPP_cfaefad4c0ce35be43da927f8375a54c_Traceguids,
              v21[0].Buffer,
              *(_QWORD *)&v21[0].Length);
          }
        }
      }
    }
    else
    {
      v3 = v7->__ptr_.__value_ == a2;
    }
  }
  v10 = a1->Bindings.Protocols.m_numElements;
  for ( j = 0LL; j != v10; ++j )
  {
    if ( j >= a1->Bindings.Protocols.m_numElements )
    {
      goto LABEL_22;
    }
    p = a1->Bindings.Protocols._p;
    v13 = p[j].__ptr_.__value_;
    v14 = &p[j];
    v15 = v13->BindState.m_unbindReasons;
    v13->BindState.m_unbindReasons = v15 & 0xFFFBFFE3;
    if ( (v15 != 0) != ((v15 & 0xFFFBFFE3) != 0) || !v13->BindState.Miniport )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v20 = v15 & 0xFFFBFFE3;
        *(_DWORD *)v19 = v15;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v19,
          *(_QWORD *)v20);
      }
      v17 = (unsigned __int8)byte_140121C1B < 4u;
      v13->BindState.Miniport->BindEngine.m_isDirty = 1;
      if ( !v17 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        p_Length = &v14->__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length;
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)p_Length,
          0x1Cu,
          0x17u,
          (LPGUID)&WPP_cfaefad4c0ce35be43da927f8375a54c_Traceguids,
          p_Length,
          v14->__ptr_.__value_->BindState.Miniport);
      }
    }
  }
}
