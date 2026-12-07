/*
 * XREFs of DxgkDispMgrSourceOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDispMgrSourceOperation(_OWORD *a1)
{
  ULONG64 v2; // rcx
  NTSTATUS v3; // ebx
  __int64 v4; // r8
  struct DXGADAPTER *v5; // rdi
  volatile void *v6; // rcx
  unsigned int v8; // r15d
  ADAPTER_DISPLAY *v9; // rcx
  int VidPnSourceOwnerType; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rcx
  int v13; // edi
  int v14; // r14d
  volatile void *v15; // rcx
  struct DXGADAPTER *v16; // rdi
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ecx
  volatile void *v20; // rcx
  PVOID Object; // [rsp+40h] [rbp-1A8h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-1A0h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-198h]
  __int128 Source; // [rsp+60h] [rbp-188h] BYREF
  struct DXGADAPTER *v25; // [rsp+70h] [rbp-178h] BYREF
  struct _LUID v26; // [rsp+80h] [rbp-168h] BYREF
  struct DXGADAPTER *v27[3]; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v28[144]; // [rsp+A0h] [rbp-148h] BYREF
  _BYTE v29[144]; // [rsp+130h] [rbp-B8h] BYREF

  *(_OWORD *)Handle = 0LL;
  Source = 0LL;
  v2 = (ULONG64)(a1 + 2);
  if ( v2 < (unsigned __int64)a1 || v2 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(_OWORD *)Handle = *a1;
  Source = a1[1];
  Object = 0LL;
  v3 = ObReferenceObjectByHandleWithTag(Handle[1], 0x20000u, g_pDxgkDisplayManagerObjectType, 1, 'KgxD', &Object, 0LL);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Handle[1]);
    WdLogGlobalForLineNumber = 1371;
LABEL_26:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
    return (unsigned int)v3;
  }
  v4 = *((_QWORD *)Object + 1);
  if ( !v4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1377;
    v3 = STATUS_INVALID_PARAMETER;
    goto LABEL_26;
  }
  switch ( LODWORD(Handle[0]) )
  {
    case 1:
      *(_QWORD *)&Source = *(_QWORD *)(v4 + 32);
      DWORD2(Source) = *(_DWORD *)(*((_QWORD *)Object + 1) + 40LL);
      HIDWORD(Source) = -1;
      v27[0] = 0LL;
      DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v27, (const struct _LUID *)&Source);
      v16 = v27[0];
      if ( v27[0] )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v29, v27[0], 0LL);
        if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v29, 0LL) >= 0 )
        {
          v17 = *((_QWORD *)v16 + 396);
          if ( v17 )
          {
            if ( DWORD2(Source) < *(_DWORD *)(v17 + 96) )
            {
              v22 = -1;
              v18 = DmmEnumClientVidPnPathTargetsFromSource(v16, DWORD2(Source), 0LL, &v22);
              v19 = HIDWORD(Source);
              if ( v18 >= 0 )
              {
                v19 = v22;
              }
              HIDWORD(Source) = v19;
            }
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v29);
      }
      v20 = a1 + 1;
      if ( (unsigned __int64)(a1 + 1) >= MmUserProbeAddress )
      {
        v20 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v20, &Source, 0x10uLL);
      DXGADAPTER_REFERENCE::Assign(v27, 0LL);
      break;
    case 2:
      LODWORD(Source) = 4;
      v26 = *(struct _LUID *)(*((_QWORD *)Object + 1) + 32LL);
      v25 = 0LL;
      DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v25, &v26);
      v5 = v25;
      if ( v25 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, v25, 0LL);
        v8 = *(_DWORD *)(*((_QWORD *)Object + 1) + 40LL);
        if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL) >= 0 )
        {
          v9 = (ADAPTER_DISPLAY *)*((_QWORD *)v5 + 396);
          if ( v9 )
          {
            if ( v8 < *((_DWORD *)v9 + 24) )
            {
              VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v9, v8);
              if ( DXGADAPTER::IsVSyncAvailable(v5, v8) )
              {
                if ( VidPnSourceOwnerType == 2 )
                {
                  LODWORD(Source) = 8;
                }
                else
                {
                  LODWORD(Source) = VidPnSourceOwnerType != 0 ? 1 : 16;
                }
              }
              else
              {
                LODWORD(Source) = 2;
              }
            }
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      }
      v6 = a1 + 1;
      if ( (unsigned __int64)(a1 + 1) >= MmUserProbeAddress )
      {
        v6 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v6, &Source, 4uLL);
      if ( v5 )
      {
        DXGADAPTER::ReleaseReference(v5);
      }
      break;
    case 3:
      IsEnabledDeviceUsageNoInline = Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline();
      v12 = *((_QWORD *)Object + 1);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v13 = *(_DWORD *)(v12 + 60);
        v14 = *(_DWORD *)(v12 + 64);
        if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0 && v13 == 113 && !v14 )
        {
          LODWORD(Source) = 21;
        }
        else
        {
          LODWORD(Source) = v13;
        }
      }
      else
      {
        LODWORD(Source) = *(_DWORD *)(v12 + 60);
      }
      v15 = a1 + 1;
      if ( (unsigned __int64)(a1 + 1) >= MmUserProbeAddress )
      {
        v15 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v15, &Source, 4uLL);
      break;
    default:
      v3 = STATUS_INVALID_PARAMETER;
      break;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'KgxD');
  }
  return (unsigned int)v3;
}
