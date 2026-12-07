/*
 * XREFs of ?Partition_RegisterForNotifications@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_REGISTERFORNOTIFICATIONS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 */

__int64 __fastcall CComposition::Partition_RegisterForNotifications(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_PARTITION_REGISTERFORNOTIFICATIONS *a4)
{
  char *v4; // r8
  struct CChannelContext **v6; // r10
  unsigned int v7; // ecx
  __int64 v8; // rax
  struct CChannelContext **v9; // r9
  unsigned int v10; // ecx
  signed __int32 v11; // ebx
  unsigned int v12; // eax
  DWORD v13; // r9d
  int v14; // eax
  int v16; // [rsp+30h] [rbp-28h] BYREF
  __int128 v17; // [rsp+34h] [rbp-24h]
  __int64 v18; // [rsp+44h] [rbp-14h]
  CDrawListCache *v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = a2;
  v4 = (char *)this + 976;
  v6 = (struct CChannelContext **)*((_QWORD *)this + 122);
  v7 = 0;
  v8 = *((unsigned int *)v4 + 6);
  if ( *((_BYTE *)a4 + 4) )
  {
    if ( (_DWORD)v8 )
    {
      v9 = v6;
      do
      {
        if ( a2 == *v9 )
        {
          break;
        }
        ++v7;
        ++v9;
      }
      while ( v7 < (unsigned int)v8 );
    }
    if ( v7 == *((_DWORD *)this + 250) )
    {
      v10 = v8 + 1;
      if ( (int)v8 + 1 < (unsigned int)v8 )
      {
        v11 = -2147024362;
        v12 = 181;
        v13 = -2147024362;
LABEL_14:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v12, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x40Bu, 0LL);
        return 0LL;
      }
      if ( v10 > *((_DWORD *)v4 + 5) )
      {
        v11 = DynArrayImpl<1>::AddMultipleAndSet((__int64)v4, 8u, (__int64)v4, &v19);
        v13 = v11;
        if ( v11 < 0 )
        {
          v12 = 192;
          goto LABEL_14;
        }
      }
      else
      {
        v6[v8] = a2;
        *((_DWORD *)v4 + 6) = v10;
      }
      CMILRefCountImpl::AddReference((CDrawListCache *)((char *)v19 + 8));
      v16 = 5;
      v18 = 0LL;
      v14 = *((_DWORD *)this + 228);
      v17 = 0LL;
      DWORD1(v17) = v14;
      DWORD2(v17) = v14;
      CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)&v16);
    }
  }
  else
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        if ( a2 == *v6 )
        {
          break;
        }
        ++v7;
        ++v6;
      }
      while ( v7 < (unsigned int)v8 );
    }
    if ( v7 < *((_DWORD *)this + 250) && (unsigned int)DynArray<CChannelContext *,1>::Remove((__int64 *)v4, &v19) )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v19);
    }
  }
  return 0LL;
}
