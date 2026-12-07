/*
 * XREFs of StorMFNDNameSpaceReadWrite
 * Callers:
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 * Callees:
 *     memset_0
 *     StorIsMFNDSupported
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorMFNDNameSpaceReadWrite(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        PMDL SourceMdl,
        unsigned int a8,
        _DWORD *a9)
{
  unsigned int v10; // r14d
  PMDL Mdl; // rdi
  ULONG v12; // r15d
  char *v13; // r13
  char v14; // dl
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rcx
  char v18; // cl
  char v19; // cl
  unsigned int v20; // r12d
  __int64 v21; // r9
  char v22; // r10
  unsigned int v23; // ecx
  unsigned __int8 v24; // al
  ULONG v25; // r9d
  PMDL v26; // r8
  char *v27; // rdx
  unsigned int v28; // ecx
  char v30; // [rsp+30h] [rbp-81h]
  char v31; // [rsp+68h] [rbp-49h]
  int MFNDChildPFGlobalProperty; // [rsp+6Ch] [rbp-45h] BYREF
  unsigned int v33; // [rsp+70h] [rbp-41h]
  int v34; // [rsp+74h] [rbp-3Dh]
  _OWORD v35[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-11h]
  unsigned int v37; // [rsp+A8h] [rbp-9h]
  char v38; // [rsp+B4h] [rbp+3h]

  memset_0(v35, 0, 0x40uLL);
  v10 = a5;
  Mdl = 0LL;
  v33 = 0;
  v31 = 0;
  v12 = 0;
  LOBYTE(v34) = 0;
  v13 = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    MFNDChildPFGlobalProperty = StorRetrieveMFNDChildPFGlobalProperty(v15, v14);
    v16 = MFNDChildPFGlobalProperty;
    if ( MFNDChildPFGlobalProperty >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a1 + 6160) + 40LL);
      if ( v17 && (v18 = *(_BYTE *)(v17 + 2)) != 0 )
      {
        if ( a8 < (unsigned __int64)a5 << v18 )
        {
          MFNDChildPFGlobalProperty = -1073741585;
          goto LABEL_39;
        }
        v34 = 1;
        MFNDChildPFGlobalProperty = StorMFNDAttemptSwitchToAdminPrivilege(a1);
        v16 = MFNDChildPFGlobalProperty;
        if ( MFNDChildPFGlobalProperty >= 0 )
        {
          v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 6160) + 40LL) + 2LL);
          v20 = *(_DWORD *)(a1 + 408) >> v19;
          if ( !v20 )
          {
            v20 = v34;
          }
          if ( a5 > v20 )
          {
            v12 = v20 << v19;
            v31 = v34;
            v10 = v20;
            Mdl = IoAllocateMdl(0LL, (v20 << v19) + 4096, 0, 0, 0LL);
            if ( !Mdl )
            {
              MFNDChildPFGlobalProperty = -1073741670;
              goto LABEL_39;
            }
            v13 = (char *)SourceMdl->StartVa + SourceMdl->ByteOffset;
          }
          v21 = a4;
          while ( a5 > v33 )
          {
            v22 = v31;
            if ( v31 && Mdl )
            {
              IoBuildPartialMdl(SourceMdl, Mdl, v13, v12);
              v21 = a4;
              v22 = v31;
            }
            DWORD1(v35[0]) = a3;
            v36 = v21;
            LOWORD(v37) = v10 - v34;
            if ( a2 )
            {
              v38 = 10;
              LODWORD(v35[0]) = v35[0] & 0xFFFFFF00 | 0xD2;
              v23 = v37 & 0x7FFFFFFF | (a6 != 0 ? 0x80000000 : 0);
              v24 = 17;
            }
            else
            {
              v38 = 11;
              LODWORD(v35[0]) = v35[0] & 0xFFFFFF00 | 0xD1;
              v23 = v37 & 0x7FFFFFFF | (a6 != 0 ? 0x80000000 : 0);
              v24 = 18;
            }
            v37 = v23;
            if ( v22 )
            {
              v25 = v12;
              v26 = Mdl;
              v27 = v13;
            }
            else
            {
              v26 = SourceMdl;
              v27 = (char *)SourceMdl->StartVa + SourceMdl->ByteOffset;
              v25 = a8;
            }
            v16 = StorSendMFNDCommand(a1, v27, (__int64)v26, v25, v35, v30, v24, 0, 0xAu, 0LL, a9);
            if ( v16 < 0 )
            {
              break;
            }
            v28 = v10 + v33;
            v21 = v10 + a4;
            v33 = v28;
            a4 = v21;
            if ( a5 <= v28 )
            {
              break;
            }
            if ( Mdl )
            {
              if ( (Mdl->MdlFlags & 0x20) != 0 )
              {
                MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
                v28 = v33;
                v21 = a4;
              }
              v13 += v12;
            }
            v10 = a5 - v28;
            if ( a5 - v28 > v20 )
            {
              v10 = v20;
            }
            v12 = v10 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 6160) + 40LL) + 2LL);
          }
          MFNDChildPFGlobalProperty = v16;
          if ( Mdl )
          {
            IoFreeMdl(Mdl);
          }
        }
      }
      else
      {
        v16 = -1073741668;
        MFNDChildPFGlobalProperty = -1073741668;
      }
    }
    if ( v16 >= 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_39;
  }
  MFNDChildPFGlobalProperty = -1073741637;
LABEL_39:
  StorMapMFNDErrorToNtStatus((unsigned __int16)a9, &MFNDChildPFGlobalProperty);
  v16 = MFNDChildPFGlobalProperty;
LABEL_40:
  if ( (_BYTE)v34 )
  {
    StorMFNDAttemptSwitchToUserPrivilege(a1);
  }
  return (unsigned int)v16;
}
