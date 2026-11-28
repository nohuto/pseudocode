/*
 * XREFs of EfspConstructNewPfileHeader @ 0x14003ED60
 * Callers:
 *     GenerateDirEfs @ 0x14012E0D8 (GenerateDirEfs.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C680 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     RtlLongLongAdd @ 0x140033C80 (RtlLongLongAdd.c)
 *     Feature_822051130__private_IsEnabledDeviceUsageNoInline @ 0x140059B84 (Feature_822051130__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1400BD0DC (EfspCreateFileLicenseHeaderAndKey.c)
 *     EfspValidatePFileHeaderLayout @ 0x14012DE24 (EfspValidatePFileHeaderLayout.c)
 *     EfspClipSpFree @ 0x14012E154 (EfspClipSpFree.c)
 *     EfspGetSetPFileInfo @ 0x14014DFF8 (EfspGetSetPFileInfo.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x140273D34 (EfspAquirePFileStream.c)
 */

__int64 __fastcall EfspConstructNewPfileHeader(
        UUID *a1,
        size_t a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        UUID **a6,
        unsigned int *a7)
{
  unsigned int v8; // esi
  UUID *v10; // rdi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r13
  int EfsStreamInfo; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // r12d
  UUID *Pool2; // rax
  char *v19; // rsi
  __int64 v20; // r15
  unsigned __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  __int64 v25; // rax
  size_t Size; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-89h] BYREF
  int v29; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-79h] BYREF
  __int64 v31; // [rsp+60h] [rbp-71h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-69h] BYREF
  void *Src; // [rsp+70h] [rbp-61h] BYREF
  void *v34; // [rsp+78h] [rbp-59h] BYREF
  __int128 v35; // [rsp+80h] [rbp-51h]
  _QWORD *v36; // [rsp+90h] [rbp-41h]
  __int64 v37; // [rsp+98h] [rbp-39h]
  UUID **v38; // [rsp+A0h] [rbp-31h]
  unsigned int *v39; // [rsp+A8h] [rbp-29h]
  UUID Uuid; // [rsp+B0h] [rbp-21h] BYREF

  v37 = a5;
  v8 = a2;
  v38 = a6;
  v39 = a7;
  v36 = a4;
  v10 = 0LL;
  Src = 0LL;
  v35 = 0LL;
  LODWORD(Size) = 0;
  v31 = 0LL;
  v11 = 0LL;
  v29 = 0;
  v12 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  Uuid = 0LL;
  v28 = 0LL;
  v34 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(a1, a2, 16);
  if ( EfsStreamInfo >= 0 )
  {
    if ( !(unsigned int)Feature_822051130__private_IsEnabledDeviceUsageNoInline() )
      goto LABEL_8;
    if ( v8 < 0x20 )
    {
      v15 = 6626LL;
LABEL_5:
      EfsStreamInfo = -1073741790;
      EfspTraceLogAssert(v14, 6LL, v15, 3221225506LL);
      goto LABEL_33;
    }
    EfsStreamInfo = EfspAquirePFileStream(a1, &v28);
    if ( EfsStreamInfo >= 0 )
    {
      v11 = v28;
      v12 = *(unsigned int *)(v28 + 14) + v28 + 18;
      EfsStreamInfo = EfspValidatePFileHeaderLayout(v28, v8 - 32);
      if ( EfsStreamInfo >= 0 )
      {
LABEL_8:
        EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                          DWORD2(v35),
                          v35,
                          a3,
                          (unsigned int)&v29,
                          (__int64)&v31,
                          (__int64)&Size,
                          (__int64)&Src);
        if ( EfsStreamInfo >= 0 )
        {
          if ( !(unsigned int)Feature_822051130__private_IsEnabledDeviceUsageNoInline() )
          {
            EfsStreamInfo = EfspAquirePFileStream(a1, &v28);
            if ( EfsStreamInfo < 0 )
              goto LABEL_33;
            v11 = v28;
            v12 = *(unsigned int *)(v28 + 14) + v28 + 18;
          }
          v14 = *(unsigned int *)(v12 + 32);
          v16 = v14 + *(_DWORD *)(v12 + 36);
          if ( v16 < (unsigned int)v14 )
            goto LABEL_32;
          if ( v16 > v8 )
          {
            v15 = 6700LL;
            goto LABEL_5;
          }
          v28 = (unsigned int)Size - (unsigned __int64)DWORD2(v35);
          EfsStreamInfo = RtlLongLongAdd(v16, v28, &v30);
          if ( EfsStreamInfo >= 0 )
          {
            EfsStreamInfo = RtlLongLongAdd(v30, 0x20uLL, &v30);
            if ( EfsStreamInfo >= 0 )
            {
              v17 = v30;
              if ( v30 > 0xFFFFFFFF )
                goto LABEL_32;
              if ( (unsigned int)v30 < 0x20 )
              {
                v15 = 6736LL;
                goto LABEL_5;
              }
              Pool2 = (UUID *)ExAllocatePool2(256LL, (unsigned int)v30, 1836279365LL);
              v10 = Pool2;
              if ( !Pool2 )
              {
                EfsStreamInfo = -1073741670;
                goto LABEL_33;
              }
              *Pool2 = *a1;
              Pool2[1] = a1[1];
              Pool2->Data1 = v17;
              EfsStreamInfo = EfspAquirePFileStream(Pool2, &v34);
              if ( EfsStreamInfo >= 0 )
              {
                v19 = (char *)v34;
                memmove(v34, (const void *)v11, *(unsigned int *)(v11 + 14) + 18LL);
                v20 = *(unsigned int *)(v19 + 14);
                v21 = v28;
                *(_OWORD *)&v19[v20 + 18] = *(_OWORD *)v12;
                *(_OWORD *)&v19[v20 + 34] = *(_OWORD *)(v12 + 16);
                *(_QWORD *)&v19[v20 + 50] = *(_QWORD *)(v12 + 32);
                v22 = Size;
                *(_QWORD *)&v19[v20 + 42] = 0LL;
                *(_DWORD *)&v19[v20 + 34] = v22;
                *(_DWORD *)&v19[v20 + 38] = v17 - 32;
                EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)(v12 + 32), v21, &v32);
                if ( EfsStreamInfo >= 0 )
                {
                  if ( v32 <= 0xFFFFFFFF )
                  {
                    v23 = (unsigned int)v32;
                    *(_DWORD *)&v19[v20 + 50] = v32;
                    memmove(
                      &v19[v23],
                      (const void *)(v11 + *(unsigned int *)(v12 + 32)),
                      *(unsigned int *)&v19[v20 + 54]);
                    EfsStreamInfo = ExUuidCreate(&Uuid);
                    if ( EfsStreamInfo >= 0 )
                    {
                      v10[1] = Uuid;
                      EfsStreamInfo = EfspGetSetPFileInfo(v19, *(unsigned int *)&v19[v20 + 38], (__int64)&Uuid, 16);
                      if ( EfsStreamInfo >= 0 )
                      {
                        memmove(&v19[*(unsigned int *)&v19[v20 + 30]], Src, (unsigned int)Size);
                        if ( v36 )
                        {
                          v24 = (_DWORD *)v37;
                          if ( v37 )
                          {
                            v25 = v31;
                            v31 = 0LL;
                            *v36 = v25;
                            *v24 = v29;
                          }
                        }
                        *v38 = v10;
                        v10 = 0LL;
                        *v39 = v17;
                      }
                    }
                    goto LABEL_33;
                  }
                  *(_DWORD *)&v19[v20 + 50] = -1;
LABEL_32:
                  EfsStreamInfo = -1073741675;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_33:
  if ( v31 )
    EfspClipSpFree();
  if ( Src )
    EfspClipSpFree();
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)EfsStreamInfo;
}
