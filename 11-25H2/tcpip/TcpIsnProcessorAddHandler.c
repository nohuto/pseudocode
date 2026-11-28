/*
 * XREFs of TcpIsnProcessorAddHandler @ 0x14015541C
 * Callers:
 *     TcpProcessorAddHandler @ 0x14014C9A4 (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r12
  __int64 i; // rdi
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 Pool2; // rax
  PVOID *v9; // r14
  __int64 v10; // rbx
  _QWORD *v11; // r13
  __int64 v12; // rax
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          a1);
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          v7);
      }
      v18 = (unsigned int)v7;
      Pool2 = ExAllocatePool2(64LL, 8 * v7, 1232102228LL);
      v9 = (PVOID *)Pool2;
      if ( !Pool2 )
        return (unsigned int)-1073741801;
      LODWORD(v10) = 0;
      if ( (_DWORD)v7 )
      {
        v11 = (_QWORD *)Pool2;
        while ( v2 >= 0 )
        {
          v12 = ExAllocatePool2(64LL, 80LL, 1232102228LL);
          *v11 = v12;
          if ( v12 )
          {
            *(_DWORD *)v12 = 1732584193;
            *(_DWORD *)(v12 + 4) = -271733879;
            *(_DWORD *)(v12 + 8) = -1732584194;
            *(_DWORD *)(v12 + 12) = 271733878;
            *(_OWORD *)(v12 + 16) = Md5Buffer;
            *(_OWORD *)(v12 + 32) = xmmword_140232930;
            *(_OWORD *)(v12 + 48) = xmmword_140232940;
            *(_OWORD *)(v12 + 64) = xmmword_140232950;
            *(_DWORD *)(v12 + 76) = 0;
            v2 = 0;
            *(_DWORD *)(v12 + 72) = 448;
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
              break;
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
          goto LABEL_57;
      }
      v15 = v18;
      v16 = v9;
      do
      {
        if ( *v16 )
          ExFreePoolWithTag(*v16, 0);
        ++v16;
        --v15;
      }
      while ( v15 );
LABEL_57:
      ExFreePoolWithTag(v9, 0x49706354u);
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v17);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a2);
  }
  return 3221225485LL;
}
