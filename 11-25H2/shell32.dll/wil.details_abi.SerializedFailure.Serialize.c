/*
 * XREFs of ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 * Callees:
 *     ??R_lambda_057488ec2a114cea6fb77af5c8c7453a_@@QEBA@PEBDAEAGG@Z
 *     __security_check_cookie
 *     memcpy_s
 */

bool __fastcall wil::details_abi::SerializedFailure::Serialize(
        const struct FEATURE_ERROR *a1,
        unsigned __int64 *a2,
        char *a3,
        unsigned __int64 a4)
{
  unsigned __int16 *v5; // rdi
  PCSTR file; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbx
  rsize_t v10; // rbx
  PCSTR process; // r8
  __int64 v12; // rbx
  rsize_t v13; // rbx
  unsigned __int16 *v14; // r13
  PCSTR message; // r8
  __int64 v16; // r12
  unsigned __int64 *v17; // rax
  rsize_t v18; // r12
  void **v19; // rbx
  PCSTR originName; // r8
  unsigned __int64 *v21; // rax
  rsize_t v22; // rsi
  void **v23; // rbx
  char **v25; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 *v26; // [rsp+28h] [rbp-51h]
  unsigned __int64 *v27; // [rsp+30h] [rbp-49h]
  void **p_Destination; // [rsp+38h] [rbp-41h]
  char **v29; // [rsp+40h] [rbp-39h]
  void *Destination; // [rsp+48h] [rbp-31h] BYREF
  char *v31; // [rsp+50h] [rbp-29h] BYREF
  char *v32; // [rsp+58h] [rbp-21h] BYREF
  _OWORD v33[2]; // [rsp+60h] [rbp-19h] BYREF
  int v34; // [rsp+80h] [rbp+7h]
  unsigned __int64 v35; // [rsp+F8h] [rbp+7Fh] BYREF

  v35 = a4;
  v32 = a3;
  v31 = &a3[a4];
  Destination = a3;
  v34 = 0;
  v5 = (unsigned __int16 *)v33;
  v33[0] = 0LL;
  *a2 = 36LL;
  v33[1] = 0LL;
  if ( a4 >= 0x24 )
  {
    v5 = (unsigned __int16 *)a3;
    *(_OWORD *)a3 = 0LL;
    *((_OWORD *)a3 + 1) = 0LL;
    *((_DWORD *)a3 + 8) = 0;
    *(_DWORD *)a3 = a1->hr;
    *((_WORD *)a3 + 2) = a1->lineNumber;
    *((_DWORD *)a3 + 3) = a1->callerReturnAddressOffset;
    *((_WORD *)a3 + 9) = a1->originLineNumber;
    *((_DWORD *)a3 + 6) = a1->originCallerReturnAddressOffset;
    a3 = (char *)Destination + 36;
    Destination = (char *)Destination + 36;
  }
  file = a1->file;
  v25 = &v32;
  v8 = -1LL;
  v26 = a2;
  v27 = &v35;
  p_Destination = &Destination;
  v29 = &v31;
  if ( file )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( file[v9] );
    v10 = v9 + 1;
    *a2 += v10;
    if ( *a2 <= v35 )
    {
      memcpy_s(Destination, v31 - a3, file, v10);
      v5[3] = (_WORD)Destination - (_WORD)v32;
      Destination = (char *)Destination + v10;
    }
  }
  process = a1->process;
  if ( process )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( process[v12] );
    v13 = v12 + 1;
    *a2 += v13;
    if ( *a2 <= v35 )
    {
      memcpy_s(Destination, v31 - (_BYTE *)Destination, process, v13);
      v5[16] = (_WORD)Destination - (_WORD)v32;
      Destination = (char *)Destination + v13;
    }
  }
  v14 = v5 + 4;
  _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()((__int64)&v25, (unsigned __int8 *)a1->module, v5 + 4, v5[16]);
  _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (__int64)&v25,
    (unsigned __int8 *)a1->callerModule,
    v5 + 5,
    v5[4]);
  message = a1->message;
  if ( message )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( message[v16] );
    v17 = v26;
    v18 = v16 + 1;
    *v26 += v18;
    if ( *v17 <= *v27 )
    {
      v19 = p_Destination;
      memcpy_s(*p_Destination, *v29 - (_BYTE *)*p_Destination, message, v18);
      v5[8] = *(_WORD *)v19 - *(_WORD *)v25;
      *v19 = (char *)*v19 + v18;
    }
  }
  _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (__int64)&v25,
    (unsigned __int8 *)a1->originFile,
    v5 + 10,
    v5[3]);
  _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (__int64)&v25,
    (unsigned __int8 *)a1->callerModule,
    v5 + 5,
    *v14);
  _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (__int64)&v25,
    (unsigned __int8 *)a1->originModule,
    v5 + 11,
    *v14);
  _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
    (__int64)&v25,
    (unsigned __int8 *)a1->originCallerModule,
    v5 + 14,
    v5[11]);
  originName = a1->originName;
  if ( originName )
  {
    do
    {
      ++v8;
    }
    while ( originName[v8] );
    v21 = v26;
    v22 = v8 + 1;
    *v26 += v22;
    if ( *v21 <= *v27 )
    {
      v23 = p_Destination;
      memcpy_s(*p_Destination, *v29 - (_BYTE *)*p_Destination, originName, v22);
      v5[15] = *(_WORD *)v23 - *(_WORD *)v25;
      *v23 = (char *)*v23 + v22;
    }
  }
  return *a2 <= v35;
}
