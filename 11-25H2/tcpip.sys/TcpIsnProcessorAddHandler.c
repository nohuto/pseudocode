/*
 * XREFs of TcpIsnProcessorAddHandler
 * Callers:
 *     TcpProcessorAddHandler
 * Callees:
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_d
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r12
  __int64 i; // rdi
  __int64 *v6; // rax
  __int64 v7; // rdi
  PVOID *Pool2; // rax
  PVOID *v9; // r14
  __int64 v10; // rbx
  PVOID *v11; // r13
  _DWORD *v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  PVOID *v16; // rbx
  KIRQL v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h]

  v2 = 0;
  v3 = a1;
  v17 = 0;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v17);
      v6 = (__int64 *)AfIsnListHead;
      v7 = 0LL;
      while ( v6 != &AfIsnListHead )
      {
        v6 = (__int64 *)*v6;
        v7 = (unsigned int)(v7 + 1);
      }
      RtlReleaseReadLock((__int64)&AfIsnLock, v17);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, v7);
      }
      v18 = (unsigned int)v7;
      Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v7, 'IpcT');
      v9 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      LODWORD(v10) = 0;
      if ( (_DWORD)v7 )
      {
        v11 = Pool2;
        while ( v2 >= 0 )
        {
          v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'IpcT');
          *v11 = v12;
          if ( v12 )
          {
            *v12 = 1732584193;
            v12[1] = -271733879;
            v12[2] = -1732584194;
            v12[3] = 271733878;
            *((_OWORD *)v12 + 1) = Md5Buffer;
            *((_OWORD *)v12 + 2) = xmmword_140232930;
            *((_OWORD *)v12 + 3) = xmmword_140232940;
            *((_OWORD *)v12 + 4) = xmmword_140232950;
            v12[19] = 0;
            v2 = 0;
            v12[18] = 448;
          }
          else
          {
            v2 = -1073741801;
          }
          LODWORD(v10) = v10 + 1;
          ++v11;
          if ( (unsigned int)v10 >= (unsigned int)v7 )
          {
            if ( v2 < 0 )
            {
              break;
            }
            goto LABEL_48;
          }
        }
      }
      else
      {
LABEL_48:
        RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v17);
        v13 = (__int64 *)AfIsnListHead;
        while ( v13 != &AfIsnListHead )
        {
          v14 = v13[3];
          v13 = (__int64 *)*v13;
          if ( !*(_QWORD *)(v14 + 8 * v3) )
          {
            v10 = (unsigned int)(v10 - 1);
            *(_QWORD *)(v14 + 8 * v3) = v9[v10];
            v9[v10] = 0LL;
          }
        }
        RtlReleaseReadLock((__int64)&AfIsnLock, v17);
        if ( !(_DWORD)v7 )
        {
          goto LABEL_57;
        }
      }
      v15 = v18;
      v16 = v9;
      do
      {
        if ( *v16 )
        {
          ExFreePoolWithTag(*v16, 0);
        }
        ++v16;
        --v15;
      }
      while ( v15 );
LABEL_57:
      ExFreePoolWithTag(v9, 'IpcT');
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v17);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
              *(unsigned __int16 *)(i + 18));
          }
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(i + 24) + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) = 0LL;
        }
      }
      RtlReleaseReadLock((__int64)&AfIsnLock, v17);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a2);
  }
  return 3221225485LL;
}
