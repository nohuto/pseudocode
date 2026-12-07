/*
 * XREFs of ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CHolographicViewerMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     CheckOrAcquireDwmStateLock
 *     Feature_2421048633__private_IsEnabledDeviceUsageNoInline
 *     GreUnlockDwmState
 *     memset
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 */

char __fastcall DirectComposition::CHolographicViewerMarshaler::EmitInitialize(
        DirectComposition::CHolographicViewerMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  int v2; // eax
  char v3; // si
  char v5; // bp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  void *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]
  void *v19; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+70h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 15);
  v3 = 0;
  if ( v2 >= 0 && (v2 & 0x3F) == 0x3F )
  {
    v19 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x44uLL, &v19) )
    {
      v5 = CheckOrAcquireDwmStateLock();
      v8 = ReferenceDwmProcess(v7, v6);
      v9 = (void *)v8;
      if ( v8 )
      {
        v10 = *((_QWORD *)this + 13);
        v11 = *((_QWORD *)this + 16);
        v20 = 0LL;
        LOBYTE(v18) = 0;
        LODWORD(v17) = 6;
        LODWORD(v16) = 0;
        LODWORD(v15) = 0;
        if ( (int)ObDuplicateObject(v11, v10, v8, (__int64)&v20, v15, v16, v17, v18) < 0 )
        {
          if ( (unsigned int)Feature_2421048633__private_IsEnabledDeviceUsageNoInline() )
          {
            memset(v19, 0, 0x44uLL);
          }
        }
        else
        {
          v12 = (char *)v19;
          v3 = 1;
          *(_DWORD *)v19 = 68;
          *((_DWORD *)v12 + 1) = 173;
          *((_DWORD *)v12 + 2) = *((_DWORD *)this + 8);
          *((_DWORD *)v12 + 3) = *((_DWORD *)this + 16);
          *((_DWORD *)v12 + 4) = *((_DWORD *)this + 17);
          *(_QWORD *)(v12 + 20) = *(_QWORD *)((char *)this + 116);
          *(_OWORD *)(v12 + 28) = *(_OWORD *)((char *)this + 76);
          *((_DWORD *)v12 + 11) = *((_DWORD *)this + 18);
          *(_QWORD *)(v12 + 52) = v20;
          *((_DWORD *)v12 + 15) = *((_DWORD *)this + 31);
          *((_DWORD *)this + 15) |= 0x80000000;
        }
        UserDereferenceDwmProcess(v9);
      }
      else if ( (unsigned int)Feature_2421048633__private_IsEnabledDeviceUsageNoInline() )
      {
        memset(v19, 0, 0x44uLL);
      }
      if ( v5 )
      {
        GreUnlockDwmState(v13);
      }
    }
  }
  return v3;
}
