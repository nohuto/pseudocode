/*
 * XREFs of ?CreateAPOConnections@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??$?8UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??B?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CanDoInPlace@CConnectionInstance@@QEAAHPEAV1@@Z
 *     ?CreateConnection@CConnectionInstance@@QEAAJPEAUIDeviceGraphBuffer@@@Z
 *     ?CreateConnectionBuffer@CConnectionInstance@@QEAAJPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPipeInstance::CreateAPOConnections(CPipeInstance *this)
{
  struct IDeviceGraphBuffer *v2; // rcx
  char v3; // r14
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 ***v7; // rcx
  __int64 **v9; // rsi
  CConnectionInstance *v10; // r15
  struct CConnectionInstance *v11; // rdx
  int Connection; // eax
  unsigned int v13; // edi
  struct IDeviceGraphBuffer *v14; // rcx
  struct IDeviceGraphBuffer *v15; // rcx
  int v16; // eax
  __int64 *v17; // r15
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IDeviceGraphBuffer *v20; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0LL;
  v20 = 0LL;
  v3 = 0;
  v4 = 64LL;
  if ( *((_DWORD *)this + 3) )
  {
    v4 = 72LL;
  }
  v5 = *(__int64 **)((char *)this + v4);
LABEL_4:
  if ( v5 )
  {
    v6 = v5;
    if ( *((_DWORD *)this + 3) )
    {
      v5 = (__int64 *)v5[1];
    }
    else
    {
      v5 = (__int64 *)*v5;
    }
    v7 = *(__int64 ****)v6[2];
    if ( !v7 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v9 = *v7;
    v10 = (CConnectionInstance *)v7[2];
    if ( v5 )
    {
      v11 = *(struct CConnectionInstance **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)v5[2]);
    }
    else
    {
      v11 = 0LL;
    }
    if ( CConnectionInstance::CanDoInPlace(v10, v11) )
    {
      if ( wil::operator==<IDeviceGraphBuffer,wil::err_returncode_policy>(&v20) )
      {
        v15 = v20;
        v20 = 0LL;
        if ( v15 )
        {
          (*(void (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v16 = CConnectionInstance::CreateConnectionBuffer(v10, &v20);
        v13 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2870LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
            (const char *)(unsigned int)v16);
          if ( v20 )
          {
            (*(void (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          return v13;
        }
        v3 = 1;
      }
    }
    else if ( wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::operator bool(&v20) )
    {
      v3 = 0;
    }
    Connection = CConnectionInstance::CreateConnection(v10, v20);
    v13 = Connection;
    if ( Connection < 0 )
    {
      v18 = 2885LL;
    }
    else
    {
      if ( !v3 )
      {
        v14 = v20;
        v20 = 0LL;
        if ( v14 )
        {
          (*(void (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      while ( 1 )
      {
        if ( !v9 )
        {
          v2 = v20;
          goto LABEL_4;
        }
        v17 = *v9;
        Connection = CConnectionInstance::CreateConnection((CConnectionInstance *)v9[2], 0LL);
        v13 = Connection;
        if ( Connection < 0 )
        {
          break;
        }
        v9 = (__int64 **)v17;
      }
      v18 = 2897LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)Connection);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v20);
    return v13;
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 0LL;
}
