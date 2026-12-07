/*
 * XREFs of sub_140BFA610
 * Callers:
 *     sub_140C21BE0
 * Callees:
 *     CmpProtectPool
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExFreePool
 *     ExGenRandom
 *     ExQueryPoolBlockSize
 *     ExSetTimer
 *     HvlIsHypercallOverlayLocked
 *     HvlIsHypervisorPresent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeComputeParallelSha256StateSize
 *     KeGetPrcb
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KeIsKernelCetEnabled
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiAreCodePatchesAllowed
 *     KiConnectSwInterrupt
 *     KiGetGdtIdt
 *     KiGetHalExtensionList
 *     KiGetHalExtensionModuleFromLinks
 *     KiGetLoadOptions
 *     KiIsKernelCfgActive
 *     KiSwInterruptPresent
 *     LdrResFindResource
 *     memmove
 *     memset_0
 *     MiIsRetpolineEnabled
 *     MmGetPhysicalAddress
 *     MmImageSectionPagable
 *     MmQueryApiSetSchema
 *     MmSetPageProtection
 *     MmStrongCodeGuaranteesEnforced
 *     PsEnumProcessThreads
 *     RtlCaptureImageExceptionValues
 *     RtlDecompressBufferEx
 *     RtlEqualUnicodeString
 *     RtlGetCompressionWorkSpaceSize
 *     RtlGetEnabledExtendedFeatures
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlpConvertFunctionEntry
 *     RtlPcToFileHeader
 *     RtlpSameFunction
 *     RtlSectionTableFromVirtualAddress
 *     SdbpCheckDll
 *     SeMinTcbLowering
 *     strstr
 *     sub_14051C5AC
 *     sub_140BECA04
 *     sub_140BEF0B0
 *     sub_140BF0AF8
 *     sub_140BF1384
 *     sub_140BF1D30
 *     sub_140BF8ECC
 *     sub_140C21C14
 *     sub_140C222D4
 *     sub_140C2237C
 *     sub_140C223A4
 */

/*
 * Hex-Rays decompilation failed for sub_140BFA610
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_18], r9
 * mov     [rsp+arg_10], r8d
 * mov     [rsp+arg_0], ecx
 * push    rbx
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * sub     rsp, 2530h
 * mov     rax, r9
 * mov     r15d, edx
 * cli
 * xor     ecx, ecx
 * cmp     byte ptr cs:KdDebuggerNotPresent, cl
 * jnz     short loc_140BFA643
 * jmp     short loc_140BFA641
 * sti
 * mov     r14d, 5
 * mov     [rsp+2568h+var_1C40], r14
 * lea     edx, [r14+24h]
 * lea     r13d, [r14-1]
 * test    rax, rax
 * jnz     short loc_140BFA678
 * lea     eax, [r15-3]
 * test    eax, 0FFFFFFFDh
 * jnz     short loc_140BFA66F
 * xor     eax, eax
 * mov     r15d, eax
 * mov     eax, dword ptr [rsp+2568h+arg_20]
 * jmp     short loc_140BFA692
 * cmp     r15d, r14d
 * ja      short loc_140BFA683
 * bt      edx, r15d
 * jb      short loc_140BFA688
 * xor     eax, eax
 * mov     r15d, eax
 * mov     eax, dword ptr [rsp+2568h+arg_20]
 * or      eax, r13d
 * mov     dword ptr [rsp+2568h+var_21C8], eax
 * cmp     r15d, 7
 * jz      short loc_140BFA6F2
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140BFA6F2
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140BFA6F2
 * call    sub_140C2237C
 * test    eax, eax
 * jz      short loc_140BFA6F2
 * call    KiGetLoadOptions
 * lea     rdx, aDisableIntegri; "DISABLE_INTEGRITY_CHECKS"
 * mov     rcx, rax; Str
 * mov     rbx, rax
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140BFA6F2
 * lea     rdx, aTestsigning; "TESTSIGNING"
 * mov     rcx, rbx; Str
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140BFA6F2
 * mov     al, 1
 * jmp     loc_140C21BC7
 * mov     eax, cs:$$26
 * bt      eax, r15d
 * mov     eax, 0
 * cmovb   r15d, eax
 * mov     [rsp+2568h+arg_8], r15d
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFA718
 * jmp     short loc_140BFA716
 * sti
 * mov     r9, cs:KiInitData; BugCheckParameter3
 * mov     edi, 0Ch
 * cmp     r9, rdi
 * jnz     loc_140C20ECF
 * mov     ebx, eax
 * lea     rcx, __ts_z
 * lea     rax, __ts_85
 * lea     r8, __ps_z
 * cmp     rax, rcx
 * jz      short loc_140BFA761
 * add     ebx, [rax]
 * add     rax, r13
 * cmp     rax, rcx
 * jnz     short loc_140BFA74A
 * xor     eax, eax
 * mov     edx, eax
 * lea     rax, __ps_0
 * jmp     short loc_140BFA773
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     edx, eax
 * lea     rax, __ps_0
 * cmp     rax, r8
 * jz      short loc_140BFA785
 * add     edx, [rax]
 * add     rax, r13
 * cmp     rax, r8
 * jnz     short loc_140BFA773
 * cmp     ebx, edx
 * jnz     loc_140C20EF6
 * xor     eax, eax
 * lea     rsi, cs:140000000h
 * cmp     cs:$$25, rax
 * lea     r12d, [rax+6]
 * jnz     loc_140BFB1BF
 * mov     [rsp+2568h+Flags], eax; Flags
 * lea     r8, Name; "FUNCTIONEXTENTLIST"
 * mov     [rsp+2568h+CultureNameLength], rax; CultureNameLength
 * lea     edx, [r12+4]; Type
 * mov     [rsp+2568h+CultureName], rax; CultureName
 * xor     r9d, r9d; Language
 * lea     rax, [rsp+2568h+var_1BD0]
 * mov     [rsp+2568h+var_1370], rsi
 * mov     [rsp+2568h+ResourceLength], rax; ResourceLength
 * mov     rcx, rsi; DllHandle
 * lea     rax, [rsp+2568h+var_1BC0]
 * mov     [rsp+2568h+ResourceBuffer], rax; ResourceBuffer
 * call    LdrResFindResource
 * xor     edi, edi
 * lea     ebx, [r12-5]
 * mov     [rsp+2568h+var_1FB0], rbx
 * test    eax, eax
 * js      loc_140BFB16A
 * mov     rcx, [rsp+2568h+var_1BD0]
 * mov     edx, 0FFFFFFF7h
 * lea     rax, [rcx-8]
 * cmp     rax, rdx
 * ja      loc_140BFB16A
 * mov     [rsp+2568h+FinalUncompressedSize], ecx
 * mov     rcx, rsi; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140BFB16A
 * lea     r8d, [r12-3]; DirectoryEntry
 * mov     dl, bl; MappedAsImage
 * lea     r9, [rsp+2568h+Size]; Size
 * mov     rcx, rsi; BaseOfImage
 * call    RtlImageDirectoryEntryToData
 * mov     r15, rax
 * xor     eax, eax
 * mov     ebx, eax
 * test    r15, r15
 * jnz     short loc_140BFA85F
 * mov     r15d, [rsp+2568h+arg_8]
 * jmp     loc_140BFB16F
 * mov     rcx, [rsp+2568h+var_1BC0]
 * mov     esi, 0C0000001h
 * mov     edx, [rcx]
 * sub     edx, 45585443h
 * jz      short loc_140BFA881
 * cmp     edx, 9
 * jz      loc_140BFAE19
 * jmp     short loc_140BFA852
 * mov     ecx, r13d; CompressionFormatAndEngine
 * lea     r8, [rsp+2568h+CompressFragmentWorkSpaceSize]; CompressFragmentWorkSpaceSize
 * lea     rdx, [rsp+2568h+CompressBufferWorkSpaceSize]; CompressBufferWorkSpaceSize
 * call    RtlGetCompressionWorkSpaceSize
 * test    eax, eax
 * jns     short loc_140BFA8A1
 * xor     eax, eax
 * jmp     short loc_140BFA852
 * mov     rax, [rsp+2568h+var_1BC0]
 * mov     r14d, [rax+4]
 * cmp     r14d, 8
 * jb      loc_140C20F21
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1BB0], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140BFA9E8
 * jz      loc_140BFA9CB
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFA9A8
 * sub     eax, 1
 * jz      short loc_140BFA988
 * sub     eax, 1
 * jz      short loc_140BFA96B
 * cmp     eax, 1
 * jz      short loc_140BFA948
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FB4], eax
 * mov     r8d, [rsp+2568h+var_1FB4]
 * jmp     short loc_140BFA9A0
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FA0], eax
 * mov     r8d, [rsp+2568h+var_1FA0]
 * jmp     loc_140BFAB1B
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F9C], eax
 * mov     r8d, [rsp+2568h+var_1F9C]
 * jmp     loc_140BFAB1E
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F98], eax
 * mov     r8d, [rsp+2568h+var_1F98]
 * rol     r8d, cl
 * jmp     loc_140BFAB21
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F94], eax
 * mov     r8d, [rsp+2568h+var_1F94]
 * jmp     loc_140BFAB1B
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F90], eax
 * mov     r8d, [rsp+2568h+var_1F90]
 * jmp     loc_140BFAB1E
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140BFAAFD
 * sub     eax, 1
 * jz      loc_140BFAAE0
 * sub     eax, 1
 * jz      loc_140BFAAC6
 * cmp     eax, 1
 * jz      loc_140BFAAA6
 * rdtsc
 * shl     rdx, 20h
 * mov     edi, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1BA0], rdx
 * xor     r8d, eax
 * mov     eax, edi
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFAB21
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F8C], eax
 * mov     r8d, [rsp+2568h+var_1F8C]
 * jmp     short loc_140BFAB1B
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F88], eax
 * mov     r8d, [rsp+2568h+var_1F88]
 * jmp     short loc_140BFAB1E
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F84], eax
 * mov     r8d, [rsp+2568h+var_1F84]
 * jmp     loc_140BFA9A0
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F80], eax
 * mov     r8d, [rsp+2568h+var_1F80]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, [rsp+2568h+CompressBufferWorkSpaceSize]; NumberOfBytes
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140BFAB49
 * mov     r15d, [rsp+2568h+arg_8]
 * jmp     loc_140BFB16C
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1B90], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140BFAC7A
 * jz      loc_140BFAC5D
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFAC3A
 * sub     eax, 1
 * jz      short loc_140BFAC1A
 * sub     eax, 1
 * jz      short loc_140BFABFD
 * cmp     eax, 1
 * jz      short loc_140BFABDA
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F7C], eax
 * mov     r8d, [rsp+2568h+var_1F7C]
 * jmp     short loc_140BFAC32
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F78], eax
 * mov     r8d, [rsp+2568h+var_1F78]
 * jmp     loc_140BFADB2
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F74], eax
 * mov     r8d, [rsp+2568h+var_1F74]
 * jmp     loc_140BFADB5
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F70], eax
 * mov     r8d, [rsp+2568h+var_1F70]
 * rol     r8d, cl
 * jmp     loc_140BFADB8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F6C], eax
 * mov     r8d, [rsp+2568h+var_1F6C]
 * jmp     loc_140BFADB2
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F68], eax
 * mov     r8d, [rsp+2568h+var_1F68]
 * jmp     loc_140BFADB5
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140BFAD94
 * sub     eax, 1
 * jz      loc_140BFAD77
 * sub     eax, 1
 * jz      loc_140BFAD5D
 * cmp     eax, 1
 * jz      loc_140BFAD3D
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, r8
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_1B80], rdx
 * xor     r8d, edx
 * mov     eax, r9d
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     short loc_140BFADB8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F64], eax
 * mov     r8d, [rsp+2568h+var_1F64]
 * jmp     short loc_140BFADB2
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F60], eax
 * mov     r8d, [rsp+2568h+var_1F60]
 * jmp     short loc_140BFADB5
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F5C], eax
 * mov     r8d, [rsp+2568h+var_1F5C]
 * jmp     loc_140BFAC32
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F58], eax
 * mov     r8d, [rsp+2568h+var_1F58]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     rdx, r14; NumberOfBytes
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BFB140
 * mov     edx, [rsp+2568h+FinalUncompressedSize]
 * lea     rax, [rsp+2568h+FinalUncompressedSize]
 * mov     r9, [rsp+2568h+var_1BC0]
 * add     edx, 0FFFFFFF8h
 * mov     [rsp+2568h+CultureName], rdi; WorkSpace
 * add     r9, 8; CompressedBuffer
 * mov     [rsp+2568h+ResourceLength], rax; FinalUncompressedSize
 * mov     ecx, r13d; CompressionFormat
 * mov     dword ptr [rsp+2568h+ResourceBuffer], edx; CompressedBufferSize
 * mov     r8d, r14d; UncompressedBufferSize
 * mov     rdx, rbx; UncompressedBuffer
 * call    RtlDecompressBufferEx
 * test    eax, eax
 * js      loc_140C20F5C
 * mov     r14d, 5
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140BFB0CF
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1B70], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r14d
 * ja      loc_140BFAF51
 * jz      loc_140BFAF34
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFAF11
 * sub     eax, 1
 * jz      short loc_140BFAEF1
 * sub     eax, 1
 * jz      short loc_140BFAED4
 * cmp     eax, 1
 * jz      short loc_140BFAEB1
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F40], eax
 * mov     r8d, [rsp+2568h+var_1F40]
 * jmp     short loc_140BFAF09
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F3C], eax
 * mov     r8d, [rsp+2568h+var_1F3C]
 * jmp     loc_140BFB089
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F38], eax
 * mov     r8d, [rsp+2568h+var_1F38]
 * jmp     loc_140BFB08C
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F34], eax
 * mov     r8d, [rsp+2568h+var_1F34]
 * rol     r8d, cl
 * jmp     loc_140BFB08F
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_23C0], eax
 * mov     r8d, [rsp+2568h+var_23C0]
 * jmp     loc_140BFB089
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_23BC], eax
 * mov     r8d, [rsp+2568h+var_23BC]
 * jmp     loc_140BFB08C
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140BFB06B
 * sub     eax, 1
 * jz      loc_140BFB04E
 * sub     eax, 1
 * jz      loc_140BFB034
 * cmp     eax, 1
 * jz      loc_140BFB014
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1B58], rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFB08F
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_23B8], eax
 * mov     r8d, [rsp+2568h+var_23B8]
 * jmp     short loc_140BFB089
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_23B4], eax
 * mov     r8d, [rsp+2568h+var_23B4]
 * jmp     short loc_140BFB08C
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_23B0], eax
 * mov     r8d, [rsp+2568h+var_23B0]
 * jmp     loc_140BFAF09
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_231C], eax
 * mov     r8d, [rsp+2568h+var_231C]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, [rsp+2568h+FinalUncompressedSize]
 * mov     ecx, 42h ; 'B'; Flags
 * sub     rdx, r13; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140BFB13B
 * mov     r8d, [rsp+2568h+FinalUncompressedSize]
 * mov     rcx, rax; void *
 * mov     rdx, [rsp+2568h+var_1BC0]
 * sub     r8, r13; Size
 * add     rdx, r13; Src
 * call    memmove
 * xor     eax, eax
 * mov     r8d, [rsp+2568h+Size]
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     ecx, r15d
 * mov     edx, eax
 * sub     ecx, r9d
 * test    r8d, r8d
 * jz      short loc_140BFB0FD
 * mov     eax, edx
 * add     edx, r13d
 * shr     rax, 2
 * add     ecx, [r15+rax*4]
 * cmp     edx, r8d
 * jb      short loc_140BFB0EB
 * mov     eax, [rbx+4]
 * cmp     ecx, eax
 * jnz     loc_140C20F92
 * mov     edx, [rbx]
 * cmp     edx, 1FFFFFFFh
 * jnb     loc_140C20FBF
 * mov     r8d, [rsp+2568h+FinalUncompressedSize]
 * lea     rcx, ds:0[rdx*8]
 * cmp     rcx, r8
 * ja      loc_140C20FBF
 * xor     eax, eax
 * mov     [rsp+2568h+var_1360], r8d
 * mov     esi, eax
 * test    rdi, rdi
 * jz      short loc_140BFB148
 * mov     rcx, rdi; P
 * call    ExFreePool
 * test    rbx, rbx
 * jz      loc_140BFA852
 * test    esi, esi
 * jns     loc_140BFA852
 * mov     rcx, rbx; P
 * call    ExFreePool
 * xor     eax, eax
 * mov     ebx, eax
 * jmp     loc_140BFA852
 * xor     eax, eax
 * mov     rbx, rax
 * mov     [rsp+2568h+var_1368], rbx
 * lea     rdx, [rsp+2568h+var_1370]
 * mov     ebx, 18h
 * lea     rcx, $$25
 * lea     edi, [rbx-15h]
 * mov     rax, [rdx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     rdi, 1
 * jnz     short loc_140BFB18E
 * test    ebx, ebx
 * jz      short loc_140BFB211
 * mov     al, [rdx]
 * mov     [rcx], al
 * mov     eax, 1
 * add     rcx, rax
 * add     rdx, rax
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140BFB1A9
 * jmp     short loc_140BFB211
 * mov     ebx, 18h
 * mov     [rsp+2568h+var_1FB0], 1
 * lea     rcx, $$25
 * lea     rdx, [rsp+2568h+var_1370]
 * lea     edi, [rbx-15h]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, 1
 * jnz     short loc_140BFB1E2
 * test    ebx, ebx
 * jz      short loc_140BFB211
 * mov     al, [rcx]
 * mov     [rdx], al
 * mov     eax, 1
 * add     rdx, rax
 * add     rcx, rax
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140BFB1FD
 * lea     rsi, FsRtlUninitializeSmallMcb
 * mov     rcx, rsi; PcValue
 * lea     rdx, [rsp+2568h+BaseOfImage]; BaseOfImage
 * call    RtlPcToFileHeader
 * xor     ebx, ebx
 * test    rax, rax
 * jz      loc_140C20EA5
 * mov     rcx, [rsp+2568h+BaseOfImage]; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140C20EA5
 * mov     rdx, [rsp+2568h+BaseOfImage]; BaseOfImage
 * mov     r8d, esi
 * sub     r8d, edx; VirtualAddress
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      loc_140C20EA5
 * mov     ebx, [rax+0Ch]
 * add     rbx, [rsp+2568h+BaseOfImage]
 * mov     r13d, [rax+8]
 * sub     esi, ebx
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFB286
 * jmp     short loc_140BFB284
 * sti
 * lea     rax, sub_140BF1DF0
 * sub     eax, ebx
 * lea     rdx, RtlLookupFunctionEntryEx
 * mov     [rsp+2568h+var_2500], rax
 * sub     edx, ebx
 * lea     rax, sub_140BF2DF0
 * mov     [rsp+2568h+var_24F8], rdx
 * sub     eax, ebx
 * mov     [rsp+2568h+var_2510], rax
 * cmp     edx, 7FFFFFFFh
 * ja      loc_140C20FE7
 * xor     eax, eax
 * mov     r14d, eax
 * call    MmStrongCodeGuaranteesEnforced
 * test    eax, eax
 * jz      short loc_140BFB2DD
 * call    sub_140C222D4
 * test    eax, eax
 * mov     eax, 1
 * cmovnz  r14d, eax
 * jmp     short loc_140BFB2E2
 * mov     eax, 1
 * mov     r8, 0CCCCCCCCCCCCCCCDh
 * cmp     r15d, 7
 * jnz     loc_140BFB381
 * mov     edi, eax
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1B30], rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140BFB3E4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_1B08], rdx
 * xor     r8d, edx
 * and     r8d, 1
 * mov     [rsp+2568h+var_2508], r8
 * xor     eax, eax
 * jmp     short loc_140BFB3EA
 * mov     edi, r14d
 * cmp     r15d, 3
 * jnz     loc_140BFB2F8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1B40], rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 5
 * jnb     loc_140BFB2F8
 * mov     dword ptr [rsp+2568h+var_2508], r15d
 * jmp     short loc_140BFB37D
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFB3F5
 * jmp     short loc_140BFB3F3
 * sti
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * mov     r12d, esi
 * mov     r15, rbx
 * test    edi, edi
 * jz      short loc_140BFB439
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rsp+2568h+arg_8]
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * cmp     eax, 7
 * jz      short loc_140BFB439
 * add     eax, 0FFFFFFFDh
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * cmp     eax, 1
 * ja      short loc_140BFB439
 * xor     eax, eax
 * mov     [rsp+2568h+arg_8], eax
 * mov     rax, cs:off_140E00838
 * xorps   xmm0, xmm0
 * mov     cs:qword_140E00210, rax
 * xor     eax, eax
 * movdqu  xmmword ptr [rsp+2568h+P], xmm0
 * mov     ecx, dword ptr [rsp+2568h+P+8]
 * mov     esi, eax
 * mov     [rsp+2568h+var_1238], rax
 * mov     edx, eax
 * mov     [rsp+2568h+var_1250], rax
 * mov     dword ptr [rsp+2568h+var_23E8], eax
 * mov     dword ptr [rsp+2568h+var_23E0], eax
 * mov     dword ptr [rsp+2568h+var_2408], ecx
 * mov     eax, edx
 * lea     rbx, cs:140000000h
 * lea     r8, [rsp+2568h+var_23A0]
 * lea     rdx, [rsp+2568h+ImageBase]
 * mov     r13, rva qword_140E00210[rbx+rax*8]
 * mov     rcx, r13
 * call    RtlLookupFunctionTable
 * mov     rbx, rax
 * mov     [rsp+2568h+var_FE0], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFB603
 * mov     r14, [rsp+2568h+var_1368]
 * mov     [rsp+2568h+BugCheckParameter2], rax
 * test    r14, r14
 * jz      loc_140BFB588
 * mov     rax, [rsp+2568h+ImageBase]
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140BFB588
 * xor     eax, eax
 * mov     [rsp+2568h+BugCheckParameter2], r14
 * mov     [rsp+2568h+var_FB0], rax
 * lea     rdx, [rsp+2568h+ImageBase]; ImageBase
 * mov     eax, [rsp+2568h+var_1360]
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+2568h+var_FA8], eax
 * mov     rcx, r13; ControlPc
 * xor     eax, eax
 * mov     [rsp+2568h+var_FA4], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+2568h+var_FD8], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      short loc_140BFB580
 * sub     edx, dword ptr [rsp+2568h+ImageBase]
 * mov     r8d, eax
 * mov     ebx, [r14]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      loc_140BFB5E5
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [r14+rcx*8+8]
 * jns     short loc_140BFB572
 * test    ecx, ecx
 * jz      short loc_140BFB580
 * lea     ebx, [rcx-1]
 * jmp     short loc_140BFB57B
 * test    r9d, r9d
 * jle     short loc_140BFB5E5
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140BFB559
 * mov     rbx, [rsp+2568h+var_FE0]
 * mov     ecx, [rsp+2568h+var_23A0]
 * lea     r8, [rsp+2568h+var_1B00]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+2568h+var_FE8], r13
 * mul     rcx
 * mov     [rsp+2568h+var_FC0], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2568h+var_23A0], eax
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * mov     rax, [rsp+2568h+ImageBase]
 * mov     [rsp+2568h+var_24E8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_FC8], rcx
 * jmp     short loc_140BFB60B
 * cmp     ebx, r8d
 * mov     rbx, [rsp+2568h+var_FE0]
 * jl      short loc_140BFB588
 * inc     rcx
 * lea     rcx, [r14+rcx*8]
 * mov     [rsp+2568h+var_FB0], rcx
 * jmp     short loc_140BFB588
 * mov     r8, [rsp+2568h+var_FC0]
 * mov     r13d, dword ptr [rsp+2568h+var_23E0]
 * test    rbx, rbx
 * jz      loc_140BFB755
 * cmp     rbx, [rsp+2568h+var_FC8]
 * jz      loc_140BFB755
 * cmp     [rsp+2568h+BugCheckParameter2], rax
 * jz      loc_140BFB703
 * mov     rdx, [rsp+2568h+var_FD8]
 * test    rdx, rdx
 * jz      loc_140BFB755
 * cmp     [rsp+2568h+var_FB0], rax
 * jnz     short loc_140BFB663
 * mov     [r8], rdx
 * mov     [rsp+2568h+var_FD8], rax
 * jmp     loc_140BFB990
 * mov     rax, [rsp+2568h+var_FB0]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140BFB692
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+ImageBase]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_FB0], rax
 * jmp     loc_140BFB990
 * mov     r9d, [rsp+2568h+var_FA4]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C21014
 * mov     eax, [rsp+2568h+var_FA8]
 * cmp     rcx, rax
 * ja      loc_140C21014
 * mov     rax, [rsp+2568h+BugCheckParameter2]
 * add     r9d, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, 1
 * mov     [rsp+2568h+var_FA4], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2568h+var_FB0], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2568h+ImageBase]
 * mov     [r8], rax
 * jmp     loc_140BFB990
 * mov     rdx, [rsp+2568h+ImageBase]
 * mov     rcx, rbx
 * mov     r14, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2568h+var_FE8]
 * mov     rcx, rax
 * mov     rdx, [rsp+2568h+ImageBase]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2568h+var_FE0]
 * add     rbx, 0Ch
 * mov     [rsp+2568h+var_FE0], rbx
 * test    rax, rax
 * jnz     loc_140BFB985
 * cmp     rbx, [rsp+2568h+var_FC8]
 * jnz     short loc_140BFB703
 * mov     edx, dword ptr [rsp+2568h+var_23E8]
 * inc     edx
 * mov     dword ptr [rsp+2568h+var_23E8], edx
 * cmp     edx, 0Fh
 * jb      loc_140BFB485
 * lea     r14, off_140E00838
 * test    rsi, rsi
 * jz      short loc_140BFB78D
 * mov     eax, r13d
 * add     rax, rax
 * mov     dword ptr [rsi+rax*8+10h], 8
 * mov     [rsi+rax*8+8], r14
 * add     dword ptr [rsp+2568h+var_1238+4], 8
 * inc     r13d
 * and     r14, 0FFFFFFFFFFFFF000h
 * mov     dword ptr [rsp+2568h+var_23E0], r13d
 * mov     [rsp+2568h+var_24E8], r14
 * mov     rax, cs:MmPteBase
 * mov     rcx, r14
 * lea     rdx, [rsp+2568h+var_1210]
 * shr     rcx, 9
 * mov     r8, 7FFFFFFFF8h
 * and     rcx, r8
 * mov     r10d, 4
 * add     rcx, rax
 * mov     ebx, r10d
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, r8
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140BFB7DE
 * mov     r9d, dword ptr [rsp+2568h+var_2450]
 * lea     edx, [rbx+3]
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2480], r12d
 * mov     r8d, eax
 * mov     dword ptr [rsp+2568h+var_2450], r9d
 * xor     r12d, r12d
 * lea     r14d, [rbx+1]
 * mov     ebx, edx
 * test    r8d, r8d
 * jnz     short loc_140BFB849
 * test    edx, edx
 * jz      short loc_140BFB859
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_1210]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BFB853
 * dec     edx
 * mov     r8d, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_1210], r12
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140BFB823
 * mov     r12d, dword ptr [rsp+2568h+var_2480]
 * mov     r13d, r10d
 * mov     r14, [rsp+2568h+var_24E8]
 * dec     r13d
 * xor     eax, eax
 * mov     rbx, [rsp+r13*8+2568h+var_1210]
 * mov     [rsp+2568h+var_24E0], rbx
 * test    rbx, rbx
 * jz      loc_140BFC135
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+P+0Ch], eax
 * jbe     short loc_140BFB8B8
 * mov     rax, [rsp+2568h+P]
 * mov     ecx, edx
 * cmp     rbx, [rax+rcx*8]
 * jz      short loc_140BFB8B0
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+P+0Ch]
 * jb      short loc_140BFB895
 * mov     r14, [rsp+2568h+var_24E8]
 * mov     eax, dword ptr [rsp+2568h+P+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BFC12C
 * mov     r9d, dword ptr [rsp+2568h+var_2408]
 * cmp     eax, r9d
 * jnz     loc_140BFC10A
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+2568h+var_2408], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2568h+var_1AE8], rdx
 * xor     rbx, rdx
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * mov     eax, 5
 * shr     rdx, 1
 * imul    rcx, rdx, 0Bh
 * sub     rbx, rcx
 * cmp     ebx, eax
 * ja      loc_140BFBF31
 * jz      loc_140BFBF15
 * test    ebx, ebx
 * jz      loc_140BFBEF9
 * sub     ebx, 1
 * jz      loc_140BFBEDE
 * sub     ebx, 1
 * jz      loc_140BFBEC2
 * cmp     ebx, 1
 * jz      loc_140BFBEA2
 * mov     [rsp+2568h+var_2370], 67076494h
 * mov     r8d, [rsp+2568h+var_2370]
 * rol     r8d, 4
 * jmp     loc_140BFC05F
 * mov     rax, [rsp+2568h+var_FC0]
 * mov     [rax], r14
 * mov     rax, [rsp+2568h+var_1B00]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     rcx, [rsp+2568h+var_24E8]
 * test    rsi, rsi
 * jz      short loc_140BFB9BB
 * mov     eax, r13d
 * add     rax, rax
 * mov     [rsi+rax*8+10h], edx
 * mov     [rsi+rax*8+8], rcx
 * add     dword ptr [rsp+2568h+var_1238+4], edx
 * inc     r13d
 * mov     r14, rcx
 * mov     eax, edx
 * and     r14, 0FFFFFFFFFFFFF000h
 * mov     dword ptr [rsp+2568h+var_23E0], r13d
 * add     rax, rcx
 * mov     [rsp+2568h+var_24E0], r14
 * mov     [rsp+2568h+var_24A0], rax
 * mov     rax, cs:MmPteBase
 * mov     rcx, r14
 * lea     rdx, [rsp+2568h+var_1230]
 * shr     rcx, 9
 * mov     r8, 7FFFFFFFF8h
 * and     rcx, r8
 * mov     ebx, 4
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, r8
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140BFBA17
 * mov     r9d, dword ptr [rsp+2568h+var_2450]
 * lea     edx, [rbx+3]
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2480], r12d
 * mov     r8d, eax
 * mov     dword ptr [rsp+2568h+var_2450], r9d
 * xor     r12d, r12d
 * lea     r14d, [rbx+1]
 * mov     ebx, edx
 * test    r8d, r8d
 * jnz     short loc_140BFBA82
 * test    edx, edx
 * jz      short loc_140BFBA92
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_1230]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BFBA8C
 * dec     edx
 * mov     r8d, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_1230], r12
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140BFBA5C
 * mov     r12d, dword ptr [rsp+2568h+var_2480]
 * mov     r13d, 4
 * mov     r14, [rsp+2568h+var_24E0]
 * dec     r13d
 * xor     eax, eax
 * mov     rbx, [rsp+r13*8+2568h+var_1230]
 * mov     [rsp+2568h+var_23D0], rbx
 * test    rbx, rbx
 * jz      loc_140BFBE48
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+P+0Ch], eax
 * jbe     short loc_140BFBAF4
 * mov     rax, [rsp+2568h+P]
 * mov     ecx, edx
 * cmp     rbx, [rax+rcx*8]
 * jz      short loc_140BFBAEC
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+P+0Ch]
 * jb      short loc_140BFBAD1
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     eax, dword ptr [rsp+2568h+P+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BFBE3F
 * mov     r9d, dword ptr [rsp+2568h+var_2408]
 * cmp     eax, r9d
 * jnz     loc_140BFBE1D
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+2568h+var_2408], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1AF8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140BFBC44
 * jz      loc_140BFBC28
 * test    ecx, ecx
 * jz      loc_140BFBC0C
 * sub     ecx, 1
 * jz      short loc_140BFBBF1
 * sub     ecx, 1
 * jz      short loc_140BFBBD5
 * cmp     ecx, 1
 * jz      short loc_140BFBBB5
 * mov     [rsp+2568h+var_239C], 67076494h
 * mov     r8d, [rsp+2568h+var_239C]
 * rol     r8d, 4
 * jmp     loc_140BFBD72
 * mov     [rsp+2568h+var_2398], 0A8223938h
 * mov     r8d, [rsp+2568h+var_2398]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BFBD72
 * mov     [rsp+2568h+var_2394], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_2394]
 * ror     r8d, 2
 * jmp     loc_140BFBD72
 * mov     [rsp+2568h+var_2390], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2390]
 * rol     r8d, 1
 * jmp     loc_140BFBD72
 * mov     [rsp+2568h+var_238C], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_238C]
 * ror     r8d, 6
 * jmp     loc_140BFBD72
 * mov     [rsp+2568h+var_2388], 288C49EDh
 * mov     r8d, [rsp+2568h+var_2388]
 * ror     r8d, 5
 * jmp     loc_140BFBD72
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140BFBD58
 * sub     ecx, 1
 * jz      loc_140BFBD3F
 * sub     ecx, 1
 * jz      loc_140BFBD26
 * cmp     ecx, 1
 * jz      loc_140BFBD09
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1AF0], rdx
 * xor     r8d, eax
 * mov     eax, r10d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFBD72
 * mov     [rsp+2568h+var_2384], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_2384]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BFBD72
 * mov     [rsp+2568h+var_2380], 64664142h
 * mov     r8d, [rsp+2568h+var_2380]
 * ror     r8d, 8
 * jmp     short loc_140BFBD72
 * mov     [rsp+2568h+var_237C], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_237C]
 * rol     r8d, 7
 * jmp     short loc_140BFBD72
 * mov     [rsp+2568h+var_2378], 4E574672h
 * mov     r8d, [rsp+2568h+var_2378]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140C21049
 * mov     rdx, [rsp+2568h+P]
 * test    rdx, rdx
 * jz      short loc_140BFBDFF
 * mov     ecx, dword ptr [rsp+2568h+P+0Ch]
 * mov     rbx, rsi
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BFBDD6
 * mov     r8d, ecx
 * shr     r8, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BFBDB7
 * mov     r14, [rsp+2568h+var_24E0]
 * test    ecx, ecx
 * jz      short loc_140BFBDF2
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFBDDD
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rcx, [rsp+2568h+P]; P
 * call    ExFreePool
 * mov     ecx, dword ptr [rsp+2568h+var_2408]
 * mov     rbx, [rsp+2568h+var_23D0]
 * mov     dword ptr [rsp+2568h+P+8], ecx
 * mov     [rsp+2568h+P], rsi
 * mov     ecx, dword ptr [rsp+2568h+P+0Ch]
 * mov     rax, [rsp+2568h+P]
 * inc     dword ptr [rsp+2568h+P+0Ch]
 * add     dword ptr [rsp+2568h+var_1238+4], 10h
 * mov     [rax+rcx*8], rbx
 * test    r13d, r13d
 * jnz     loc_140BFBAA8
 * add     r14, 1000h
 * mov     [rsp+2568h+var_24E0], r14
 * cmp     r14, [rsp+2568h+var_24A0]
 * jb      loc_140BFB9EC
 * mov     eax, dword ptr [rsp+2568h+var_2450]
 * mov     r13d, dword ptr [rsp+2568h+var_23E0]
 * mov     rsi, [rsp+2568h+var_1250]
 * mov     r8, [rsp+2568h+var_FC0]
 * mov     rbx, [rsp+2568h+var_FE0]
 * mov     dword ptr [rsp+2568h+var_2450], eax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_1238], r13d
 * jmp     loc_140BFB613
 * mov     [rsp+2568h+var_236C], 0A8223938h
 * mov     r8d, [rsp+2568h+var_236C]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BFC05F
 * mov     [rsp+2568h+var_2368], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_2368]
 * ror     r8d, 2
 * jmp     loc_140BFC05F
 * mov     [rsp+2568h+var_2364], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2364]
 * rol     r8d, 1
 * jmp     loc_140BFC05F
 * mov     [rsp+2568h+var_2360], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_2360]
 * ror     r8d, 6
 * jmp     loc_140BFC05F
 * mov     [rsp+2568h+var_235C], 288C49EDh
 * mov     r8d, [rsp+2568h+var_235C]
 * ror     r8d, 5
 * jmp     loc_140BFC05F
 * mov     ecx, 6
 * sub     ebx, ecx
 * jz      loc_140BFC045
 * sub     ebx, 1
 * jz      loc_140BFC02C
 * sub     ebx, 1
 * jz      loc_140BFC013
 * cmp     ebx, 1
 * jz      loc_140BFBFF6
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1AE0], rdx
 * xor     r8d, eax
 * mov     eax, r10d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFC05F
 * mov     [rsp+2568h+var_2358], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_2358]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BFC05F
 * mov     [rsp+2568h+var_2354], 64664142h
 * mov     r8d, [rsp+2568h+var_2354]
 * ror     r8d, 8
 * jmp     short loc_140BFC05F
 * mov     [rsp+2568h+var_2350], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_2350]
 * rol     r8d, 7
 * jmp     short loc_140BFC05F
 * mov     [rsp+2568h+var_234C], 4E574672h
 * mov     r8d, [rsp+2568h+var_234C]
 * xor     r8d, ecx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140C21049
 * mov     rdx, [rsp+2568h+P]
 * test    rdx, rdx
 * jz      short loc_140BFC0EC
 * mov     ecx, dword ptr [rsp+2568h+P+0Ch]
 * mov     rbx, rsi
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BFC0C3
 * mov     r8d, ecx
 * shr     r8, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BFC0A4
 * mov     r14, [rsp+2568h+var_24E8]
 * test    ecx, ecx
 * jz      short loc_140BFC0DF
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFC0CA
 * mov     r14, [rsp+2568h+var_24E8]
 * mov     rcx, [rsp+2568h+P]; P
 * call    ExFreePool
 * mov     ecx, dword ptr [rsp+2568h+var_2408]
 * mov     rbx, [rsp+2568h+var_24E0]
 * mov     dword ptr [rsp+2568h+P+8], ecx
 * mov     [rsp+2568h+P], rsi
 * mov     ecx, dword ptr [rsp+2568h+P+0Ch]
 * mov     rax, [rsp+2568h+P]
 * inc     dword ptr [rsp+2568h+P+0Ch]
 * add     dword ptr [rsp+2568h+var_1238+4], 10h
 * mov     [rax+rcx*8], rbx
 * test    r13d, r13d
 * jnz     loc_140BFB86C
 * add     r14, 1000h
 * lea     rax, qword_140E00840
 * mov     [rsp+2568h+var_24E8], r14
 * cmp     r14, rax
 * jb      loc_140BFB7AF
 * mov     ecx, dword ptr [rsp+2568h+var_23E0]
 * mov     eax, dword ptr [rsp+2568h+var_1238+4]
 * mov     dword ptr [rsp+2568h+var_1238], ecx
 * add     eax, 8
 * shl     ecx, 4
 * add     ecx, eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFC17E
 * jmp     short loc_140BFC17C
 * sti
 * test    edi, edi
 * mov     edx, eax
 * cmovz   edx, dword ptr [rsp+2568h+var_2450]
 * cmovz   eax, ecx
 * add     eax, 0AE8h
 * mov     dword ptr [rsp+2568h+var_2408], edx
 * mov     dword ptr [rsp+2568h+var_23E0], eax
 * lea     ebx, [rdx+rax]
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     r10d, 7FFh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1AD8], rdx
 * xor     rdx, rax
 * and     edx, r10d
 * lea     r13d, [rdx+100000h]
 * add     r13d, ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1AD0], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140BFC316
 * jz      loc_140BFC2F9
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFC2D6
 * sub     eax, 1
 * jz      short loc_140BFC2B6
 * sub     eax, 1
 * jz      short loc_140BFC299
 * cmp     eax, 1
 * jz      short loc_140BFC276
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2344], eax
 * mov     r8d, [rsp+2568h+var_2344]
 * jmp     short loc_140BFC2CE
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2340], eax
 * mov     r8d, [rsp+2568h+var_2340]
 * jmp     loc_140BFC44E
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_233C], eax
 * mov     r8d, [rsp+2568h+var_233C]
 * jmp     loc_140BFC451
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2338], eax
 * mov     r8d, [rsp+2568h+var_2338]
 * rol     r8d, cl
 * jmp     loc_140BFC454
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2334], eax
 * mov     r8d, [rsp+2568h+var_2334]
 * jmp     loc_140BFC44E
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_2330], eax
 * mov     r8d, [rsp+2568h+var_2330]
 * jmp     loc_140BFC451
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFC430
 * sub     eax, 1
 * jz      loc_140BFC413
 * sub     eax, 1
 * jz      loc_140BFC3F9
 * cmp     eax, 1
 * jz      loc_140BFC3D9
 * rdtsc
 * shl     rdx, 20h
 * mov     r11d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1AC8], rdx
 * xor     r8d, eax
 * mov     eax, r11d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r11d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r11d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r11d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFC454
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_232C], eax
 * mov     r8d, [rsp+2568h+var_232C]
 * jmp     short loc_140BFC44E
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2328], eax
 * mov     r8d, [rsp+2568h+var_2328]
 * jmp     short loc_140BFC451
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2324], eax
 * mov     r8d, [rsp+2568h+var_2324]
 * jmp     loc_140BFC2CE
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2320], eax
 * mov     r8d, [rsp+2568h+var_2320]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rsi, rdx
 * mov     [rsp+2568h+var_1AA8], rdx
 * xor     esi, eax
 * and     esi, r10d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rbx, rcx
 * lea     ecx, [rsi+1]
 * mul     rbx
 * mov     [rsp+2568h+var_1A40], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     ecx, 82h; Flags
 * mov     r14, rdx
 * lea     edx, [rsi+r13]; NumberOfBytes
 * call    ExAllocatePool2
 * mov     r9, rax
 * mov     [rsp+2568h+var_24E8], rax
 * xor     eax, eax
 * test    r9, r9
 * jnz     short loc_140BFC4EA
 * mov     r14d, eax
 * mov     rax, [rsp+2568h+var_1868]
 * mov     [rsp+2568h+var_24E8], rax
 * jmp     loc_140BFC61B
 * mov     r8d, r14d
 * mov     rbx, r9
 * mov     r10, 7010008004002001h
 * cmp     r14d, 8
 * jb      short loc_140BFC547
 * mov     r9d, r14d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1860], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140BFC507
 * mov     r9, [rsp+2568h+var_24E8]
 * test    r8d, r8d
 * jz      short loc_140BFC582
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1858], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140BFC573
 * mov     eax, r14d
 * sub     esi, r14d
 * add     rax, r9
 * mov     ebx, r13d
 * add     rbx, rax
 * cmp     esi, 8
 * jb      short loc_140BFC5DC
 * mov     r8d, esi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     esi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1840], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BFC59D
 * mov     r9, [rsp+2568h+var_24E8]
 * test    esi, esi
 * jz      short loc_140BFC615
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1788], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140BFC607
 * mov     r14d, r14d
 * add     r14, r9
 * mov     [rsp+2568h+var_24E0], r14
 * test    r14, r14
 * jz      loc_140BFFFEE
 * mov     esi, dword ptr [rsp+2568h+var_23E8]
 * xor     edx, edx; Val
 * mov     rcx, r14; void *
 * lea     r8d, [rsi+100000h]; Size
 * call    memset_0
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFC651
 * jmp     short loc_140BFC64F
 * sti
 * mov     eax, edi
 * mov     ebx, 2000h
 * neg     eax
 * mov     eax, [r14+9D8h]
 * sbb     ecx, ecx
 * btr     eax, 1Bh
 * and     ecx, 8000000h
 * or      ecx, eax
 * mov     [r14+9D8h], ecx
 * test    edi, edi
 * jz      short loc_140BFC68D
 * bts     ecx, 1Ah
 * mov     [r14+9D8h], ecx
 * or      [r14+9DCh], ebx
 * call    KeIsKernelCetEnabled
 * xor     edx, edx
 * test    al, al
 * mov     ecx, edx
 * mov     eax, [r14+9DCh]
 * setnz   cl
 * and     eax, 0FFFFFFFEh
 * or      eax, ecx
 * mov     [r14+9DCh], eax
 * cmp     cs:$$2c, edx
 * jz      short loc_140BFC6BF
 * or      eax, ebx
 * mov     [r14+9DCh], eax
 * xor     eax, eax
 * test    edi, edi
 * jnz     loc_140BFD4B9
 * mov     rax, cs:off_140E00838
 * lea     rsi, [r14+0AE8h]
 * xorps   xmm0, xmm0
 * mov     cs:qword_140E00210, rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A0], rsi
 * movdqu  xmmword ptr [rsp+2568h+var_11E8], xmm0
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+8]
 * mov     [rsp+2568h+var_11D8], rax
 * mov     dword ptr [rsp+2568h+var_2480], eax
 * mov     dword ptr [rsp+2568h+var_2450], eax
 * mov     [rsp+2568h+var_11F0], rsi
 * mov     dword ptr [rsp+2568h+var_2468], ecx
 * mov     eax, edx
 * lea     rcx, cs:140000000h
 * lea     r8, [rsp+2568h+var_2318]
 * lea     rdx, [rsp+2568h+BugCheckParameter3]
 * mov     r13, rva qword_140E00210[rcx+rax*8]
 * mov     rcx, r13
 * call    RtlLookupFunctionTable
 * mov     rbx, rax
 * mov     [rsp+2568h+var_F90], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFC89D
 * mov     rdi, [rsp+2568h+var_1368]
 * mov     [rsp+2568h+var_F68], rax
 * test    rdi, rdi
 * jz      loc_140BFC822
 * mov     rax, [rsp+2568h+BugCheckParameter3]
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140BFC822
 * xor     eax, eax
 * mov     [rsp+2568h+var_F68], rdi
 * mov     [rsp+2568h+var_F60], rax
 * lea     rdx, [rsp+2568h+BugCheckParameter3]; ImageBase
 * mov     eax, [rsp+2568h+var_1360]
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+2568h+var_F58], eax
 * mov     rcx, r13; ControlPc
 * xor     eax, eax
 * mov     [rsp+2568h+var_F54], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+2568h+var_F88], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      short loc_140BFC81A
 * sub     edx, dword ptr [rsp+2568h+BugCheckParameter3]
 * mov     r8d, eax
 * mov     ebx, [rdi]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      loc_140BFC87F
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [rdi+rcx*8+8]
 * jns     short loc_140BFC80C
 * test    ecx, ecx
 * jz      short loc_140BFC81A
 * lea     ebx, [rcx-1]
 * jmp     short loc_140BFC815
 * test    r9d, r9d
 * jle     short loc_140BFC87F
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140BFC7F3
 * mov     rbx, [rsp+2568h+var_F90]
 * mov     ecx, [rsp+2568h+var_2318]
 * lea     rdi, [rsp+2568h+var_1F28]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+2568h+var_F98], r13
 * mul     rcx
 * mov     [rsp+2568h+var_F70], rdi
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2568h+var_2318], eax
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * mov     rax, [rsp+2568h+BugCheckParameter3]
 * mov     [rsp+2568h+var_2440], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_F78], rcx
 * jmp     short loc_140BFC8A5
 * cmp     ebx, r8d
 * mov     rbx, [rsp+2568h+var_F90]
 * jl      short loc_140BFC822
 * inc     rcx
 * lea     rcx, [rdi+rcx*8]
 * mov     [rsp+2568h+var_F60], rcx
 * jmp     short loc_140BFC822
 * mov     rdi, [rsp+2568h+var_F70]
 * mov     r13d, dword ptr [rsp+2568h+var_2450]
 * test    rbx, rbx
 * jz      loc_140BFC9EF
 * cmp     rbx, [rsp+2568h+var_F78]
 * jz      loc_140BFC9EF
 * cmp     [rsp+2568h+var_F68], rax
 * jz      loc_140BFC99D
 * mov     rdx, [rsp+2568h+var_F88]
 * test    rdx, rdx
 * jz      loc_140BFC9EF
 * cmp     [rsp+2568h+var_F60], rax
 * jnz     short loc_140BFC8FD
 * mov     [rdi], rdx
 * mov     [rsp+2568h+var_F88], rax
 * jmp     loc_140BFCC1B
 * mov     rax, [rsp+2568h+var_F60]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140BFC92C
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+BugCheckParameter3]
 * mov     [rdi], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_F60], rax
 * jmp     loc_140BFCC1B
 * mov     r8d, [rsp+2568h+var_F54]
 * add     ecx, r8d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C21073
 * mov     eax, [rsp+2568h+var_F58]
 * cmp     rcx, rax
 * ja      loc_140C21073
 * mov     rax, [rsp+2568h+var_F68]
 * add     r8d, 4
 * mov     ebx, [rdx+rax]
 * mov     edx, ebx
 * and     edx, 1
 * mov     [rsp+2568h+var_F54], r8d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2568h+var_F60], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2568h+BugCheckParameter3]
 * mov     [rdi], rax
 * jmp     loc_140BFCC1B
 * mov     rdx, [rsp+2568h+BugCheckParameter3]
 * mov     rcx, rbx
 * mov     rdi, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2568h+var_F98]
 * mov     rcx, rax
 * mov     rdx, [rsp+2568h+BugCheckParameter3]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2568h+var_F90]
 * add     rbx, 0Ch
 * mov     [rsp+2568h+var_F90], rbx
 * test    rax, rax
 * jnz     loc_140BFCC10
 * cmp     rbx, [rsp+2568h+var_F78]
 * jnz     short loc_140BFC99D
 * mov     edx, dword ptr [rsp+2568h+var_2480]
 * inc     edx
 * mov     dword ptr [rsp+2568h+var_2480], edx
 * cmp     edx, 0Fh
 * jb      loc_140BFC720
 * lea     rdx, off_140E00838
 * test    rsi, rsi
 * jz      short loc_140BFCA27
 * mov     eax, r13d
 * add     rax, rax
 * mov     dword ptr [rsi+rax*8+10h], 8
 * mov     [rsi+rax*8+8], rdx
 * add     dword ptr [rsp+2568h+var_11D8+4], 8
 * lea     eax, [r13+1]
 * and     rdx, 0FFFFFFFFFFFFF000h
 * mov     dword ptr [rsp+2568h+var_23D0], eax
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rax, cs:MmPteBase
 * mov     rcx, rdx
 * mov     rdi, 7FFFFFFFF8h
 * shr     rcx, 9
 * lea     rdx, [rsp+2568h+var_11B0]
 * and     rcx, rdi
 * mov     r8d, 4
 * add     rcx, rax
 * mov     ebx, r8d
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, rdi
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140BFCA78
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2480], r12d
 * xor     r12d, r12d
 * lea     edx, [rbx+3]
 * or      esi, 0FFFFFFFFh
 * lea     r14d, [rbx+1]
 * mov     edi, eax
 * mov     ebx, edx
 * test    edi, edi
 * jnz     short loc_140BFCAD4
 * test    edx, edx
 * jz      short loc_140BFCAE4
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_11B0]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BFCADE
 * dec     edx
 * mov     edi, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_11B0], r12
 * add     edx, esi
 * test    ebx, ebx
 * jnz     short loc_140BFCAAF
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     r13d, r8d
 * mov     r12d, dword ptr [rsp+2568h+var_2480]
 * add     r13d, esi
 * xor     eax, eax
 * mov     rdi, [rsp+r13*8+2568h+var_11B0]
 * mov     [rsp+2568h+var_23C8], rdi
 * test    rdi, rdi
 * jz      loc_140BFD39F
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+var_11E8+0Ch], eax
 * jbe     short loc_140BFCB43
 * mov     rax, [rsp+2568h+var_11E8]
 * mov     ecx, edx
 * cmp     rdi, [rax+rcx*8]
 * jz      short loc_140BFCB3B
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * jb      short loc_140BFCB20
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     eax, dword ptr [rsp+2568h+var_11E8+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BFD396
 * mov     r9d, dword ptr [rsp+2568h+var_2468]
 * cmp     eax, r9d
 * jnz     loc_140BFD374
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1F10], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140BFD19B
 * jz      loc_140BFD17F
 * test    ecx, ecx
 * jz      loc_140BFD163
 * sub     ecx, 1
 * jz      loc_140BFD148
 * sub     ecx, 1
 * jz      loc_140BFD12C
 * cmp     ecx, 1
 * jz      loc_140BFD10C
 * mov     [rsp+2568h+var_22EC], 67076494h
 * mov     r8d, [rsp+2568h+var_22EC]
 * rol     r8d, 4
 * jmp     loc_140BFD2C9
 * mov     rax, [rsp+2568h+var_F70]
 * mov     [rax], rdi
 * mov     rax, [rsp+2568h+var_1F28]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     rcx, [rsp+2568h+var_2440]
 * test    rsi, rsi
 * jz      short loc_140BFCC46
 * mov     eax, r13d
 * add     rax, rax
 * mov     [rsi+rax*8+10h], edx
 * mov     [rsi+rax*8+8], rcx
 * add     dword ptr [rsp+2568h+var_11D8+4], edx
 * inc     r13d
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * mov     r13, rcx
 * and     r13, 0FFFFFFFFFFFFF000h
 * mov     eax, edx
 * add     rax, rcx
 * mov     [rsp+2568h+var_23D0], r13
 * mov     [rsp+2568h+var_23C8], rax
 * mov     rax, cs:MmPteBase
 * mov     rcx, r13
 * lea     rdx, [rsp+2568h+var_11D0]
 * shr     rcx, 9
 * mov     rdi, 7FFFFFFFF8h
 * and     rcx, rdi
 * mov     ebx, 4
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, rdi
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140BFCCA2
 * xor     r13d, r13d
 * lea     edx, [rbx+3]
 * mov     edi, r13d
 * lea     r14d, [rbx+1]
 * mov     ebx, edx
 * test    edi, edi
 * jnz     short loc_140BFCCF2
 * test    edx, edx
 * jz      short loc_140BFCD02
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_11D0]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BFCCFC
 * dec     edx
 * mov     edi, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_11D0], r13
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140BFCCCD
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     ebx, 4
 * mov     r13, [rsp+2568h+var_23D0]
 * dec     ebx
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_23D0], ebx
 * mov     rdi, [rsp+rbx*8+2568h+var_11D0]
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    rdi, rdi
 * jz      loc_140BFD0C0
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+var_11E8+0Ch], eax
 * jbe     short loc_140BFCD69
 * mov     rax, [rsp+2568h+var_11E8]
 * mov     ecx, edx
 * cmp     rdi, [rax+rcx*8]
 * jz      short loc_140BFCD61
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * jb      short loc_140BFCD46
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     eax, dword ptr [rsp+2568h+var_11E8+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BFD0B8
 * mov     r9d, dword ptr [rsp+2568h+var_2468]
 * cmp     eax, r9d
 * jnz     loc_140BFD096
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1F20], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140BFCEB9
 * jz      loc_140BFCE9D
 * test    ecx, ecx
 * jz      loc_140BFCE81
 * sub     ecx, 1
 * jz      short loc_140BFCE66
 * sub     ecx, 1
 * jz      short loc_140BFCE4A
 * cmp     ecx, 1
 * jz      short loc_140BFCE2A
 * mov     [rsp+2568h+var_2314], 67076494h
 * mov     r8d, [rsp+2568h+var_2314]
 * rol     r8d, 4
 * jmp     loc_140BFCFE7
 * mov     [rsp+2568h+var_2310], 0A8223938h
 * mov     r8d, [rsp+2568h+var_2310]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BFCFE7
 * mov     [rsp+2568h+var_230C], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_230C]
 * ror     r8d, 2
 * jmp     loc_140BFCFE7
 * mov     [rsp+2568h+var_2308], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2308]
 * rol     r8d, 1
 * jmp     loc_140BFCFE7
 * mov     [rsp+2568h+var_21A0], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_21A0]
 * ror     r8d, 6
 * jmp     loc_140BFCFE7
 * mov     [rsp+2568h+var_2304], 288C49EDh
 * mov     r8d, [rsp+2568h+var_2304]
 * ror     r8d, 5
 * jmp     loc_140BFCFE7
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140BFCFCD
 * sub     ecx, 1
 * jz      loc_140BFCFB4
 * sub     ecx, 1
 * jz      loc_140BFCF9B
 * cmp     ecx, 1
 * jz      loc_140BFCF7E
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_1F18], rdx
 * xor     r8d, edx
 * mov     eax, r10d
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r10d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     short loc_140BFCFE7
 * mov     [rsp+2568h+var_2300], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_2300]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BFCFE7
 * mov     [rsp+2568h+var_22FC], 64664142h
 * mov     r8d, [rsp+2568h+var_22FC]
 * ror     r8d, 8
 * jmp     short loc_140BFCFE7
 * mov     [rsp+2568h+var_22F8], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_22F8]
 * rol     r8d, 7
 * jmp     short loc_140BFCFE7
 * mov     [rsp+2568h+var_22F4], 4E574672h
 * mov     r8d, [rsp+2568h+var_22F4]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C210A8
 * mov     rdx, [rsp+2568h+var_11E8]
 * test    rdx, rdx
 * jz      short loc_140BFD079
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * mov     rbx, rax
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BFD050
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140BFD029
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * test    ecx, ecx
 * jz      short loc_140BFD06C
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rbx+rdx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFD057
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rcx, [rsp+2568h+var_11E8]; P
 * call    ExFreePool
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     ebx, dword ptr [rsp+2568h+var_23D0]
 * mov     dword ptr [rsp+2568h+var_11E8+8], ecx
 * mov     [rsp+2568h+var_11E8], rsi
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * mov     rax, [rsp+2568h+var_11E8]
 * inc     dword ptr [rsp+2568h+var_11E8+0Ch]
 * add     dword ptr [rsp+2568h+var_11D8+4], 10h
 * mov     [rax+rcx*8], rdi
 * test    ebx, ebx
 * jnz     loc_140BFCD17
 * add     r13, 1000h
 * mov     [rsp+2568h+var_23D0], r13
 * cmp     r13, [rsp+2568h+var_23C8]
 * jb      loc_140BFCC77
 * mov     r13d, dword ptr [rsp+2568h+var_2450]
 * xor     eax, eax
 * mov     rsi, [rsp+2568h+var_11F0]
 * mov     rdi, [rsp+2568h+var_F70]
 * mov     rbx, [rsp+2568h+var_F90]
 * mov     dword ptr [rsp+2568h+var_11D8], r13d
 * jmp     loc_140BFC8AD
 * mov     [rsp+2568h+var_22E8], 0A8223938h
 * mov     r8d, [rsp+2568h+var_22E8]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BFD2C9
 * mov     [rsp+2568h+var_22E4], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_22E4]
 * ror     r8d, 2
 * jmp     loc_140BFD2C9
 * mov     [rsp+2568h+var_22E0], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_22E0]
 * rol     r8d, 1
 * jmp     loc_140BFD2C9
 * mov     [rsp+2568h+var_22DC], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_22DC]
 * ror     r8d, 6
 * jmp     loc_140BFD2C9
 * mov     [rsp+2568h+var_22D8], 288C49EDh
 * mov     r8d, [rsp+2568h+var_22D8]
 * ror     r8d, 5
 * jmp     loc_140BFD2C9
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140BFD2AF
 * sub     ecx, 1
 * jz      loc_140BFD296
 * sub     ecx, 1
 * jz      loc_140BFD27D
 * cmp     ecx, 1
 * jz      loc_140BFD260
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1F08], rdx
 * xor     r8d, eax
 * mov     eax, r10d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFD2C9
 * mov     [rsp+2568h+var_22D4], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_22D4]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BFD2C9
 * mov     [rsp+2568h+var_22D0], 64664142h
 * mov     r8d, [rsp+2568h+var_22D0]
 * ror     r8d, 8
 * jmp     short loc_140BFD2C9
 * mov     [rsp+2568h+var_22CC], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_22CC]
 * rol     r8d, 7
 * jmp     short loc_140BFD2C9
 * mov     [rsp+2568h+var_22C8], 4E574672h
 * mov     r8d, [rsp+2568h+var_22C8]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C210A8
 * mov     rdx, [rsp+2568h+var_11E8]
 * test    rdx, rdx
 * jz      short loc_140BFD35B
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * mov     rbx, rax
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BFD332
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140BFD30B
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rdi, [rsp+2568h+var_23C8]
 * test    ecx, ecx
 * jz      short loc_140BFD34E
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFD339
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rcx, [rsp+2568h+var_11E8]; P
 * call    ExFreePool
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_11E8], rsi
 * or      esi, 0FFFFFFFFh
 * mov     dword ptr [rsp+2568h+var_11E8+8], ecx
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * mov     rax, [rsp+2568h+var_11E8]
 * inc     dword ptr [rsp+2568h+var_11E8+0Ch]
 * add     dword ptr [rsp+2568h+var_11D8+4], 10h
 * mov     [rax+rcx*8], rdi
 * test    r13d, r13d
 * jnz     loc_140BFCAF7
 * mov     rdx, [rsp+2568h+NtHeaders]
 * lea     rdi, qword_140E00840
 * add     rdx, 1000h
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     rdx, rdi
 * jb      loc_140BFCA49
 * mov     r9d, dword ptr [rsp+2568h+var_23D0]
 * lea     r11, [r14+0AE8h]
 * mov     dword ptr [rsp+2568h+var_11D8], r9d
 * test    r11, r11
 * jz      loc_140BFD4B0
 * mov     eax, dword ptr [rsp+2568h+var_11E8+0Ch]
 * lea     rdx, [r11+8]
 * mov     r8d, r9d
 * mov     [r11+4], eax
 * shl     r8, 4
 * add     r8, rdx
 * mov     rdi, r8
 * test    eax, eax
 * jz      short loc_140BFD43C
 * mov     r9, [rsp+2568h+var_11E8]
 * mov     r10d, eax
 * mov     rax, [r9]
 * lea     r9, [r9+8]
 * mov     [rdi], rax
 * mov     rax, [rax]
 * mov     [rdi+8], rax
 * add     rdi, 10h
 * sub     r10, 1
 * jnz     short loc_140BFD411
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     r9d, dword ptr [rsp+2568h+var_23D0]
 * cmp     rdx, r8
 * jnb     short loc_140BFD4AD
 * mov     r11d, 1
 * mov     ebx, [rdx+8]
 * mov     r9, rdi
 * mov     rcx, [rdx]
 * cmp     ebx, 8
 * jb      short loc_140BFD472
 * mov     r10d, ebx
 * shr     r10, 3
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [r9], rax
 * add     rcx, 8
 * add     r9, 8
 * sub     r10, r11
 * jnz     short loc_140BFD45C
 * test    ebx, ebx
 * jz      short loc_140BFD486
 * sub     r9, rcx
 * mov     al, [rcx]
 * mov     [rcx+r9], al
 * add     rcx, r11
 * add     ebx, esi
 * jnz     short loc_140BFD479
 * mov     eax, [rdx+8]
 * add     rdx, 10h
 * add     rdi, rax
 * cmp     rdx, r8
 * jb      short loc_140BFD447
 * mov     r9d, dword ptr [rsp+2568h+var_11D8]
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     r11, [rsp+2568h+var_24A0]
 * mov     [r11], r9d
 * mov     esi, dword ptr [rsp+2568h+var_23E8]
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFD4C4
 * jmp     short loc_140BFD4C2
 * sti
 * mov     r8d, 6; DirectoryEntry
 * lea     r9, [rsp+2568h+var_22C0]; Size
 * lea     rcx, cs:140000000h; BaseOfImage
 * lea     r13d, [r8-5]
 * mov     dl, r13b; MappedAsImage
 * call    RtlImageDirectoryEntryToData
 * mov     rbx, rax
 * mov     r8, 2492492492492493h
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD596
 * mov     ecx, [rsp+2568h+var_22C0]
 * mov     rax, r8
 * mul     rcx
 * sub     rcx, rdx
 * shr     rcx, 1
 * add     rcx, rdx
 * shr     rcx, 4
 * imul    rdx, rcx, 1Ch
 * add     rdx, rbx
 * cmp     rbx, rdx
 * jnb     short loc_140BFD594
 * mov     edi, 50474900h
 * mov     eax, [rbx+0Ch]
 * cmp     eax, 0Ah
 * jnz     short loc_140BFD55A
 * mov     ecx, [rbx+14h]
 * lea     rax, cs:140000000h
 * add     rcx, rax
 * mov     eax, [rbx+10h]
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * jmp     short loc_140BFD553
 * cmp     [rcx], edi
 * jz      short loc_140BFD58B
 * add     rcx, 4
 * cmp     rcx, rax
 * jb      short loc_140BFD54B
 * jmp     short loc_140BFD580
 * cmp     eax, 0Dh
 * jnz     short loc_140BFD580
 * mov     ecx, [rbx+14h]
 * lea     rax, cs:140000000h
 * add     rcx, rax
 * mov     eax, [rbx+10h]
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * cmp     rcx, rax
 * jz      short loc_140BFD580
 * cmp     [rcx], edi
 * jz      short loc_140BFD58B
 * add     rbx, 1Ch
 * cmp     rbx, rdx
 * jb      short loc_140BFD529
 * jmp     short loc_140BFD594
 * bts     dword ptr [r14+9DCh], 10h
 * xor     eax, eax
 * cmp     cs:$$2e, eax
 * jz      short loc_140BFD5A9
 * bts     dword ptr [r14+9DCh], 0Eh
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFD5B4
 * jmp     short loc_140BFD5B2
 * sti
 * mov     [r14+804h], esi
 * lea     eax, [rsi+100000h]
 * mov     [r14+0A64h], eax
 * mov     edx, 80h
 * mov     rax, [rsp+2568h+var_24E8]
 * mov     [r14+7E8h], rax
 * mov     rax, [rsp+2568h+var_2508]
 * mov     [r14+944h], eax
 * lea     rcx, [rdx+r14]
 * lea     rax, CmpAppendDllSection
 * movups  xmm0, xmmword ptr [rax]
 * movups  xmmword ptr [r14], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [r14+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [r14+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [r14+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [r14+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [r14+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [r14+60h], xmm0
 * movups  xmm0, xmmword ptr [rax+70h]
 * add     rax, rdx
 * movups  xmmword ptr [rcx-10h], xmm0
 * movups  xmm1, xmmword ptr [rax]
 * movups  xmmword ptr [rcx], xmm1
 * movups  xmm0, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm0
 * movups  xmm1, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm1
 * movups  xmm0, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm0
 * mov     eax, [rax+40h]
 * mov     [rcx+40h], eax
 * mov     ecx, dword ptr [rsp+2568h+var_23E0]
 * lea     eax, [rcx+r12]
 * mov     [r14+810h], eax
 * mov     eax, dword ptr [rsp+2568h+var_2408]
 * add     eax, ecx
 * mov     [r14+818h], eax
 * mov     rax, [rsp+2568h+var_2500]
 * add     eax, ecx
 * mov     [r14+808h], eax
 * mov     rax, [rsp+2568h+var_24F8]
 * add     eax, ecx
 * mov     [r14+80Ch], eax
 * mov     rax, [rsp+2568h+var_2510]
 * add     eax, ecx
 * mov     [r14+814h], eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFD6B9
 * jmp     short loc_140BFD6B7
 * sti
 * lea     rax, _strnicmp
 * mov     [r14+0E0h], rax
 * lea     rax, KiFreezeDataTableEntry
 * mov     [r14+0E8h], rax
 * lea     rax, ExAcquireResourceSharedLite
 * mov     [r14+0F0h], rax
 * lea     rax, ExAcquireResourceExclusiveLite
 * mov     [r14+0F8h], rax
 * lea     rax, ExAllocatePool2
 * mov     [r14+100h], rax
 * lea     rax, ExFreePool
 * mov     [r14+108h], rax
 * lea     rax, ExMapHandleToPointer
 * mov     [r14+110h], rax
 * lea     rax, ExGetHandlePointer
 * mov     [r14+118h], rax
 * lea     rax, ExQueueWorkItem
 * mov     [r14+120h], rax
 * lea     rax, ExReleaseResourceLite
 * mov     [r14+128h], rax
 * lea     rax, ExUnlockHandleTableEntry
 * mov     [r14+130h], rax
 * lea     rax, ExAcquirePushLockExclusiveEx
 * mov     [r14+138h], rax
 * lea     rax, ExReleasePushLockExclusiveEx
 * mov     [r14+140h], rax
 * lea     rax, ExAcquirePushLockSharedEx
 * mov     [r14+148h], rax
 * lea     rax, ExReleasePushLockSharedEx
 * mov     [r14+150h], rax
 * lea     rax, KeAcquireInStackQueuedSpinLockAtDpcLevel
 * mov     [r14+158h], rax
 * lea     rax, ExAcquireSpinLockSharedAtDpcLevel
 * mov     [r14+160h], rax
 * lea     rax, KeBugCheckEx
 * mov     [r14+168h], rax
 * lea     rax, KeDelayExecutionThread
 * mov     [r14+170h], rax
 * lea     rax, KeEnterCriticalRegionThread
 * mov     [r14+178h], rax
 * lea     rax, KeLeaveCriticalRegion
 * mov     [r14+180h], rax
 * lea     rax, KeEnterGuardedRegion
 * mov     [r14+188h], rax
 * lea     rax, KeLeaveGuardedRegion
 * mov     [r14+190h], rax
 * lea     rax, KeReleaseInStackQueuedSpinLockFromDpcLevel
 * mov     [r14+198h], rax
 * lea     rax, ExReleaseSpinLockSharedFromDpcLevel
 * mov     [r14+1A0h], rax
 * lea     rax, KeRevertToUserGroupAffinityThread
 * mov     [r14+1A8h], rax
 * lea     rax, KeProcessorGroupAffinity
 * mov     [r14+1B0h], rax
 * lea     rax, KeInitializeAffinityEx2
 * mov     [r14+1B8h], rax
 * lea     rax, KeInitializeEnumerationContext
 * mov     [r14+1C0h], rax
 * lea     rax, KeEnumerateNextProcessor
 * mov     [r14+1C8h], rax
 * lea     rax, KeCountSetBitsAffinityEx
 * mov     [r14+1D0h], rax
 * lea     rax, KeQueryAffinityProcess
 * mov     [r14+1D8h], rax
 * lea     rax, KeSetSystemGroupAffinityThread
 * mov     [r14+1E0h], rax
 * lea     rax, KeSetCoalescableTimer
 * mov     [r14+1E8h], rax
 * lea     rax, RtlImageNtHeader
 * mov     [r14+208h], rax
 * lea     rax, RtlSectionTableFromVirtualAddress
 * mov     [r14+220h], rax
 * lea     rax, RtlLookupFunctionTableEx
 * mov     [r14+210h], rax
 * lea     rax, RtlPcToFileHeader
 * mov     [r14+218h], rax
 * lea     rax, ObfDereferenceObject
 * mov     [r14+1F0h], rax
 * lea     rax, ObReferenceObjectByName
 * mov     [r14+1F8h], rax
 * lea     rax, RtlImageDirectoryEntryToData
 * mov     [r14+200h], rax
 * lea     rax, DbgPrint
 * mov     [r14+228h], rax
 * lea     rax, MmAllocateIndependentPages
 * mov     [r14+230h], rax
 * lea     rax, MmFreeIndependentPages
 * mov     [r14+238h], rax
 * lea     rax, MmSetPageProtection
 * mov     [r14+240h], rax
 * lea     rax, RtlLookupFunctionEntry
 * mov     [r14+270h], rax
 * lea     rax, KeAcquireSpinLockRaiseToDpc
 * mov     [r14+278h], rax
 * lea     rax, KeReleaseSpinLock
 * mov     [r14+280h], rax
 * lea     rax, PsGetSessionById
 * mov     [r14+288h], rax
 * lea     rax, PsGetNextSession
 * mov     [r14+290h], rax
 * lea     rax, PsQuitNextSession
 * mov     [r14+298h], rax
 * lea     rax, PsAttachSession
 * mov     [r14+2A0h], rax
 * lea     rax, PsDetachSession
 * mov     [r14+2A8h], rax
 * lea     rax, PsGetSessionIdEx
 * mov     [r14+2B0h], rax
 * lea     rax, MmIsAddressValid
 * mov     [r14+2B8h], rax
 * lea     rax, KeInsertQueueApc
 * mov     [r14+2C0h], rax
 * lea     rax, KeWaitForSingleObject
 * mov     [r14+2C8h], rax
 * lea     rax, ExReferenceCallBackBlock
 * mov     [r14+2D8h], rax
 * lea     rax, ExGetCallBackBlockRoutine
 * mov     [r14+2E0h], rax
 * lea     rax, ExDereferenceCallBackBlock
 * mov     [r14+2E8h], rax
 * lea     rax, sub_14050BBC0
 * mov     [r14+2F0h], rax
 * lea     rax, PspEnumerateCallback
 * mov     [r14+2F8h], rax
 * lea     rax, CmpEnumerateCallback
 * mov     [r14+300h], rax
 * lea     rax, DbgEnumerateCallback
 * mov     [r14+308h], rax
 * lea     rax, ExpEnumerateCallback
 * mov     [r14+310h], rax
 * lea     rax, ExpGetNextCallback
 * mov     [r14+318h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+320h], rax
 * lea     rax, KiSchedulerApcTerminate
 * mov     [r14+328h], rax
 * lea     rax, KiSchedulerApc
 * mov     [r14+330h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+338h], rax
 * lea     rax, sub_14050D520
 * mov     [r14+340h], rax
 * lea     rax, MmAllocatePagesForMdlEx
 * mov     [r14+348h], rax
 * lea     rax, MmAllocateMappingAddress
 * mov     [r14+350h], rax
 * lea     rax, MmMapLockedPagesWithReservedMapping
 * mov     [r14+358h], rax
 * lea     rax, MmUnmapReservedMapping
 * mov     [r14+360h], rax
 * lea     rax, sub_14051C420
 * mov     [r14+368h], rax
 * lea     rax, sub_14051C490
 * mov     [r14+370h], rax
 * lea     rax, MmAcquireLoadLock
 * mov     [r14+378h], rax
 * lea     rax, MmReleaseLoadLock
 * mov     [r14+380h], rax
 * lea     rax, KeEnumerateQueueApc
 * mov     [r14+388h], rax
 * lea     rax, KeIsApcRunningThread
 * mov     [r14+390h], rax
 * lea     rax, sub_14050D3F0
 * mov     [r14+398h], rax
 * lea     rax, PsAcquireProcessExitSynchronization
 * mov     [r14+3A0h], rax
 * lea     rax, ObDereferenceProcessHandleTable
 * mov     [r14+3A8h], rax
 * lea     rax, PsGetNextProcess
 * mov     [r14+3B0h], rax
 * lea     rax, PsQuitNextProcessThread
 * mov     [r14+3B8h], rax
 * lea     rax, PsGetNextProcessEx
 * mov     [r14+3C0h], rax
 * lea     rax, PsIsSessionLeaderProcess
 * mov     [r14+3C8h], rax
 * lea     rax, PsInvokeWin32Callout
 * mov     [r14+3D0h], rax
 * lea     rax, MmEnumerateAddressSpaceAndReferenceImages
 * mov     [r14+3D8h], rax
 * lea     rax, PsGetProcessProtection
 * mov     [r14+3E0h], rax
 * lea     rax, PsGetProcessSignatureLevel
 * mov     [r14+3E8h], rax
 * lea     rax, PsGetProcessSectionBaseAddress
 * mov     [r14+3F0h], rax
 * lea     rax, SeCompareSigningLevels
 * mov     [r14+3F8h], rax
 * lea     rax, RtlIsMultiSessionSku
 * mov     [r14+428h], rax
 * lea     rax, KiEnumerateCallback
 * mov     [r14+430h], rax
 * lea     rax, KeStackAttachProcess
 * mov     [r14+438h], rax
 * lea     rax, KeUnstackDetachProcess
 * mov     [r14+440h], rax
 * lea     rax, KeIpiGenericCall
 * mov     [r14+448h], rax
 * lea     rax, sub_14051C270
 * mov     [r14+450h], rax
 * lea     rax, MmGetPhysicalAddress
 * mov     [r14+458h], rax
 * lea     rax, MmUnlockPages
 * mov     [r14+460h], rax
 * lea     rax, KeComputeSha256
 * mov     [r14+400h], rax
 * lea     rax, KeComputeParallelSha256
 * mov     [r14+408h], rax
 * lea     rax, KeSetEvent
 * mov     [r14+410h], rax
 * lea     rax, VslVerifyPage
 * mov     [r14+468h], rax
 * lea     rax, PsLookupProcessByProcessId
 * mov     [r14+480h], rax
 * lea     rax, PsGetProcessId
 * mov     [r14+488h], rax
 * lea     rax, MmCheckProcessShadow
 * mov     [r14+490h], rax
 * lea     rax, MmGetImageRetpolineCodePage
 * mov     [r14+498h], rax
 * mov     rax, [rsp+2568h+arg_18]
 * test    rax, rax
 * jz      short loc_140BFDCD6
 * mov     rax, [rax+8]
 * mov     [r14+2D0h], rax
 * lea     rax, RtlpConvertFunctionEntry
 * mov     [r14+418h], rax
 * lea     rax, RtlpLookupPrimaryFunctionEntry
 * mov     [r14+420h], rax
 * lea     rax, KiGetInterruptObjectAddress
 * mov     [r14+470h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFDD0D
 * jmp     short loc_140BFDD0B
 * sti
 * mov     [r14+980h], esi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFDD20
 * jmp     short loc_140BFDD1E
 * sti
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFDD2C
 * jmp     short loc_140BFDD2A
 * sti
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1F00], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFDDD8
 * mov     dword ptr [r14+948h], 4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EF8], rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 2
 * imul    rax, 7
 * sub     rcx, rax
 * xor     eax, eax
 * jmp     short loc_140BFDDDC
 * xor     eax, eax
 * mov     ecx, eax
 * mov     [r14+948h], ecx
 * mov     rbx, cs:qword_1410095F0
 * cmp     rbx, 1Fh
 * ja      loc_140C210DB
 * mov     eax, [r14+9D8h]
 * and     ebx, 1Fh
 * and     eax, 0FFFFC1FFh
 * shl     ebx, 9
 * or      ebx, eax
 * mov     [r14+9D8h], ebx
 * mov     eax, cs:dword_140E0F2C0
 * mov     [r14+978h], eax
 * xor     eax, eax
 * add     cs:dword_140E0F2C0, r13d
 * mov     [r14+820h], rax
 * mov     rax, cs:VfExcludeSections
 * mov     [r14+950h], rax
 * mov     rax, cs:off_140E0A0E0; "PAGESPEC"
 * mov     [r14+958h], rax
 * mov     rax, cs:off_140E0A0E8; "INIT"
 * mov     [r14+960h], rax
 * mov     rax, cs:off_140E0A0F0; "PAGEKD"
 * mov     [r14+968h], rax
 * xor     eax, eax
 * mov     byte ptr [r14+970h], 77h ; 'w'
 * mov     byte ptr [r14+971h], 69h ; 'i'
 * mov     byte ptr [r14+972h], 6Eh ; 'n'
 * mov     byte ptr [r14+973h], 33h ; '3'
 * mov     byte ptr [r14+974h], 32h ; '2'
 * mov     [r14+975h], al
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EF0], rdx
 * xor     rcx, rax
 * mov     rax, 624DD2F1A9FBE77h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 9
 * imul    rax, 3E8h
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFDEF5
 * bts     dword ptr [r14+9DCh], 17h
 * xor     ecx, ecx
 * call    KeGetPrcb
 * mov     [r14+7E0h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFDF10
 * jmp     short loc_140BFDF0E
 * sti
 * mov     eax, 140000h
 * xor     edx, edx
 * div     [rsp+2568h+arg_10]
 * mov     [r14+84Ch], eax
 * lea     rax, qword_140E0A720
 * mov     [r14+4B8h], rax
 * lea     rax, qword_140E0F2E8
 * mov     [r14+4C0h], rax
 * lea     rax, qword_140E0F2F0
 * mov     [r14+4C8h], rax
 * lea     rax, qword_140E0F2F8
 * mov     [r14+4D0h], rax
 * mov     rax, cs:PsInitialSystemProcess
 * mov     [r14+4D8h], rax
 * mov     rax, cs:KiWaitAlways
 * mov     [r14+4E0h], rax
 * lea     rax, KiEntropyTimingRoutine
 * mov     [r14+4E8h], rax
 * lea     rax, KiProcessListHead
 * mov     [r14+4F0h], rax
 * lea     rax, KiProcessListLock
 * mov     [r14+4F8h], rax
 * mov     rax, cs:ObpTypeObjectType
 * mov     [r14+500h], rax
 * mov     rax, cs:IoDriverObjectType
 * mov     [r14+508h], rax
 * mov     rax, cs:PsProcessType
 * mov     [r14+510h], rax
 * lea     rax, PsActiveProcessHead
 * mov     [r14+518h], rax
 * lea     rax, PsInvertedFunctionTable
 * mov     [r14+520h], rax
 * lea     rax, PsLoadedModuleList
 * mov     [r14+528h], rax
 * lea     rax, PsLoadedModuleResource
 * mov     [r14+530h], rax
 * lea     rax, PsLoadedModuleSpinLock
 * mov     [r14+538h], rax
 * lea     rax, PspActiveProcessLock
 * mov     [r14+540h], rax
 * lea     rax, PspCidTable
 * mov     [r14+548h], rax
 * lea     rax, ExpUuidLock
 * mov     [r14+550h], rax
 * lea     rax, AlpcpPortListLock
 * mov     [r14+558h], rax
 * lea     rax, KeServiceDescriptorTable
 * mov     [r14+560h], rax
 * lea     rax, KeServiceDescriptorTableShadow
 * mov     [r14+568h], rax
 * lea     rax, KeServiceDescriptorTableFilter
 * mov     [r14+570h], rax
 * lea     rax, VfThunksExtended
 * mov     [r14+578h], rax
 * lea     rax, PsWin32CallBack
 * mov     [r14+580h], rax
 * lea     rax, qword_140E0F2C8
 * mov     [r14+588h], rax
 * lea     rax, KiTableInformation
 * mov     [r14+590h], rax
 * lea     rax, HandleTableListHead
 * mov     [r14+598h], rax
 * lea     rax, HandleTableListLock
 * mov     [r14+5A0h], rax
 * mov     rax, cs:ObpKernelHandleTable
 * mov     [r14+5A8h], rax
 * mov     rax, cs:MmWriteableSharedUserData
 * mov     [r14+5B0h], rax
 * mov     rax, cs:KiWaitNever
 * mov     [r14+5B8h], rax
 * lea     rax, SeProtectedMapping
 * mov     [r14+5C0h], rax
 * lea     rax, KiStackProtectNotifyEvent
 * mov     [r14+5D0h], rax
 * mov     rax, cs:MmPteBase
 * mov     [r14+5D8h], rax
 * mov     rax, cs:PsNtosImageBase
 * mov     [r14+5E0h], rax
 * mov     rax, cs:PsHalImageBase
 * mov     [r14+5E8h], rax
 * lea     rax, KeNumberProcessors_0
 * mov     [r14+5F0h], rax
 * lea     rcx, [r14+638h]
 * mov     eax, cs:KeDpcStackSize
 * mov     edx, 2
 * mov     [r14+5F8h], eax
 * mov     eax, cs:KeExceptionStackSize
 * mov     [r14+5FCh], eax
 * lea     rax, MaxDataSize
 * mov     [r14+610h], rax
 * lea     ebx, [rdx+7Eh]
 * lea     rax, qword_140FC7A50
 * mov     [r14+618h], rax
 * lea     rax, RtlpInvertedFunctionTable
 * mov     [r14+620h], rax
 * lea     rax, KiInterruptThunk
 * mov     [r14+5C8h], rax
 * lea     rax, __ti_a
 * movups  xmm0, xmmword ptr [rax]
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rcx+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rcx+60h], xmm0
 * add     rcx, rbx
 * movups  xmm1, xmmword ptr [rax+70h]
 * add     rax, rbx
 * movups  xmmword ptr [rcx-10h], xmm1
 * sub     rdx, r13
 * jnz     short loc_140BFE1B0
 * movups  xmm0, xmmword ptr [rax]
 * lea     rbx, KiIsrThunkShadow
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * mov     rax, [rax+50h]
 * mov     [rcx+50h], rax
 * lea     rax, KxUnexpectedInterrupt0
 * cmp     cs:KiKvaShadow, dl
 * cmovnz  rax, rbx
 * mov     [r14+628h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFE253
 * jmp     short loc_140BFE251
 * sti
 * mov     [r14+828h], esi
 * mov     [r14+0A74h], esi
 * rdtsc
 * shl     rdx, 20h
 * mov     r12d, 5
 * or      rax, rdx
 * mov     r8, rdi
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1EE8], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r12d
 * ja      loc_140BFE387
 * jz      loc_140BFE36B
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFE349
 * sub     eax, r13d
 * jz      short loc_140BFE32B
 * sub     eax, r13d
 * jz      short loc_140BFE30F
 * cmp     eax, r13d
 * jz      short loc_140BFE2ED
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_22B8], eax
 * mov     edi, [rsp+2568h+var_22B8]
 * jmp     short loc_140BFE342
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_22B4], eax
 * mov     edi, [rsp+2568h+var_22B4]
 * jmp     loc_140BFE4AD
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_22B0], eax
 * mov     edi, [rsp+2568h+var_22B0]
 * jmp     loc_140BFE4AF
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_22AC], eax
 * mov     edi, [rsp+2568h+var_22AC]
 * rol     edi, cl
 * jmp     loc_140BFE4B1
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_22A8], eax
 * mov     edi, [rsp+2568h+var_22A8]
 * jmp     loc_140BFE4AD
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_22A4], eax
 * mov     edi, [rsp+2568h+var_22A4]
 * jmp     loc_140BFE4AF
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFE490
 * sub     eax, r13d
 * jz      loc_140BFE474
 * sub     eax, r13d
 * jz      loc_140BFE45B
 * cmp     eax, r13d
 * jz      loc_140BFE43C
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2568h+var_1EE0], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140BFE4B1
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_22A0], eax
 * mov     edi, [rsp+2568h+var_22A0]
 * jmp     short loc_140BFE4AD
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_229C], eax
 * mov     edi, [rsp+2568h+var_229C]
 * jmp     short loc_140BFE4AF
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2298], eax
 * mov     edi, [rsp+2568h+var_2298]
 * jmp     loc_140BFE342
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2294], eax
 * mov     edi, [rsp+2568h+var_2294]
 * xor     edi, ebx
 * ror     edi, cl
 * mov     [r14+830h], edi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1ED8], rdx
 * xor     rcx, rax
 * mov     rax, 410410410410411h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 5
 * imul    rax, 3Fh ; '?'
 * sub     rcx, rax
 * add     ecx, r13d
 * mov     [r14+834h], ecx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mov     ecx, 2BCh
 * mul     rdx
 * sub     ecx, esi
 * mov     [rsp+2568h+var_1ED0], rdx
 * xor     rdx, rax
 * mov     [r14+838h], rdx
 * mov     eax, 80000000h
 * and     rdx, rax
 * mov     eax, 2D4h
 * sub     eax, esi
 * test    rdx, rdx
 * cmovnz  ecx, eax
 * mov     eax, 0BC2A27DBh
 * add     ecx, [r14+980h]
 * mov     [r14+980h], ecx
 * xor     ecx, eax
 * mov     [r14+980h], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     ebx, 4
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EC8], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFE5D0
 * or      [r14+9D8h], ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EC0], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFE61D
 * bts     dword ptr [r14+9D8h], 19h
 * mov     r13d, [rsp+2568h+arg_8]
 * cmp     r13d, 7
 * jz      short loc_140BFE66F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EB8], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     short loc_140BFE677
 * or      dword ptr [r14+9DCh], 8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EB0], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140BFE6C4
 * bts     dword ptr [r14+9D8h], 0Eh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EA8], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFE711
 * bts     dword ptr [r14+9D8h], 15h
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFE71E
 * jmp     short loc_140BFE71C
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1EA0], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140BFE76C
 * bts     dword ptr [r14+9D8h], 1Ah
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E98], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFE7B9
 * bts     dword ptr [r14+9D8h], 16h
 * mov     esi, dword ptr [rsp+2568h+var_21C8]
 * xor     eax, eax
 * cmp     [rsp+2568h+arg_18], rax
 * jz      short loc_140BFE825
 * test    sil, 1
 * jz      short loc_140BFE825
 * cmp     r13d, ebx
 * jz      short loc_140BFE825
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E90], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 6
 * jnb     short loc_140BFE823
 * or      dword ptr [r14+9DCh], 2
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFE830
 * jmp     short loc_140BFE82E
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E88], rdx
 * xor     rcx, rax
 * mov     rax, 47AE147AE147AE15h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 6
 * imul    rax, 64h ; 'd'
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140BFE88E
 * bts     dword ptr [r14+9DCh], 11h
 * mov     rax, [r14+428h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140BFE8A5
 * or      [r14+9DCh], ebx
 * call    HvlIsHypervisorPresent
 * test    eax, eax
 * jz      short loc_140BFE8B7
 * bts     dword ptr [r14+9DCh], 12h
 * call    MiIsRetpolineEnabled
 * test    al, al
 * jz      short loc_140BFE8C9
 * bts     dword ptr [r14+9DCh], 14h
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E80], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140BFE927
 * bts     dword ptr [r14+9DCh], 7
 * cmp     r13d, 7
 * jnz     short loc_140BFE954
 * mov     eax, [r14+9D8h]
 * and     eax, 0FFFFFFFBh
 * mov     [r14+9D8h], eax
 * btr     eax, 19h
 * mov     [r14+9D8h], eax
 * bts     eax, 1Dh
 * mov     [r14+9D8h], eax
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140BFE96F
 * bts     dword ptr [r14+9D8h], 1Eh
 * bts     dword ptr [r14+9DCh], 0Dh
 * call    KeComputeParallelSha256StateSize
 * mov     [r14+0AD8h], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1E78], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r12d
 * ja      loc_140BFEAA3
 * jz      loc_140BFEA86
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFEA63
 * sub     eax, 1
 * jz      short loc_140BFEA43
 * sub     eax, 1
 * jz      short loc_140BFEA26
 * cmp     eax, 1
 * jz      short loc_140BFE9FE
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2290], eax
 * mov     r8d, [rsp+2568h+var_2290]
 * jmp     short loc_140BFEA5B
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_228C], eax
 * mov     eax, [rsp+2568h+var_228C]
 * xor     r8d, eax
 * jmp     loc_140BFEBE5
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2288], eax
 * mov     r8d, [rsp+2568h+var_2288]
 * jmp     loc_140BFEBE5
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2284], eax
 * mov     r8d, [rsp+2568h+var_2284]
 * rol     r8d, cl
 * jmp     loc_140BFEBE8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2280], eax
 * mov     r8d, [rsp+2568h+var_2280]
 * jmp     loc_140BFEBE2
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_227C], eax
 * mov     r8d, [rsp+2568h+var_227C]
 * jmp     loc_140BFEBE5
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFEBC4
 * sub     eax, 1
 * jz      loc_140BFEBA7
 * sub     eax, 1
 * jz      loc_140BFEB8D
 * cmp     eax, 1
 * jz      loc_140BFEB6D
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1E70], rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFEBE8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2278], eax
 * mov     r8d, [rsp+2568h+var_2278]
 * jmp     short loc_140BFEBE2
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2274], eax
 * mov     r8d, [rsp+2568h+var_2274]
 * jmp     short loc_140BFEBE5
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2270], eax
 * mov     r8d, [rsp+2568h+var_2270]
 * jmp     loc_140BFEA5B
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_226C], eax
 * mov     r8d, [rsp+2568h+var_226C]
 * xor     r8d, ebx
 * ror     r8d, cl
 * mov     rax, [r14+100h]
 * mov     ecx, 40h ; '@'
 * mov     rdx, [r14+0AD8h]
 * call    KeGuardDispatchICall
 * mov     [r14+0AD0h], rax
 * test    rax, rax
 * jz      loc_140BFFFEE
 * xor     eax, eax
 * cmp     cs:$$27, rax
 * jnz     loc_140BFEEAE
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1E68], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r12d
 * ja      loc_140BFED4C
 * jz      loc_140BFED2F
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFED0C
 * sub     eax, 1
 * jz      short loc_140BFECEC
 * sub     eax, 1
 * jz      short loc_140BFECCF
 * cmp     eax, 1
 * jz      short loc_140BFECAC
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2268], eax
 * mov     r8d, [rsp+2568h+var_2268]
 * jmp     short loc_140BFED04
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2264], eax
 * mov     r8d, [rsp+2568h+var_2264]
 * jmp     loc_140BFEE7F
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2260], eax
 * mov     r8d, [rsp+2568h+var_2260]
 * jmp     loc_140BFEE82
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_225C], eax
 * mov     r8d, [rsp+2568h+var_225C]
 * rol     r8d, cl
 * jmp     loc_140BFEE85
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2258], eax
 * mov     r8d, [rsp+2568h+var_2258]
 * jmp     loc_140BFEE7F
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_2254], eax
 * mov     r8d, [rsp+2568h+var_2254]
 * jmp     loc_140BFEE82
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFEE61
 * sub     eax, 1
 * jz      loc_140BFEE44
 * sub     eax, 1
 * jz      loc_140BFEE2A
 * cmp     eax, 1
 * jz      loc_140BFEE0A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mov     edi, 4EC4EC4Fh
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1E60], rdx
 * xor     r8d, eax
 * mov     eax, edi
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFEE85
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2250], eax
 * mov     r8d, [rsp+2568h+var_2250]
 * jmp     short loc_140BFEE7F
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_224C], eax
 * mov     r8d, [rsp+2568h+var_224C]
 * jmp     short loc_140BFEE82
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2248], eax
 * mov     r8d, [rsp+2568h+var_2248]
 * jmp     loc_140BFED04
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2244], eax
 * mov     r8d, [rsp+2568h+var_2244]
 * xor     r8d, ebx
 * ror     r8d, cl
 * mov     rax, [r14+100h]
 * mov     edx, 8
 * lea     ecx, [rdx+38h]
 * call    KeGuardDispatchICall
 * xor     ebx, ebx
 * mov     cs:$$27, rax
 * test    rax, rax
 * jz      loc_140BFFFEE
 * mov     [rax], rbx
 * mov     rax, cs:$$27
 * mov     [r14+0A48h], rax
 * call    KiIsKernelCfgActive
 * test    eax, eax
 * jz      short loc_140BFEECD
 * or      dword ptr [r14+9DCh], 10h
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140BFEEDE
 * or      dword ptr [r14+9DCh], 40h
 * mov     [r14+858h], r13d
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFEEF2
 * jmp     short loc_140BFEEF0
 * sti
 * xor     ecx, ecx
 * mov     eax, 80000008h
 * cpuid
 * mov     edi, eax
 * mov     [rsp+2568h+var_14AC], ebx
 * shr     edi, 8
 * mov     [r14+940h], dil
 * mov     ebx, [r14+9DCh]
 * mov     [rsp+2568h+var_14B0], eax
 * mov     [rsp+2568h+var_14A8], ecx
 * mov     [rsp+2568h+var_14A4], edx
 * test    bl, 1
 * jnz     short loc_140BFEF8D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E58], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140BFEF8D
 * bts     ebx, 8
 * mov     [r14+9DCh], ebx
 * cmp     dil, 3Fh ; '?'
 * ja      loc_140C21105
 * test    sil, 1
 * jz      loc_140BFF28C
 * lea     rbx, qword_140E0F300
 * mov     eax, ebx
 * lea     rcx, cs:140000000h; BaseOfImage
 * and     eax, 3Fh
 * mov     dword ptr [rsp+2568h+var_23D0], eax
 * call    RtlImageNtHeader
 * mov     [rsp+2568h+NtHeaders], rax
 * movzx   edi, word ptr [rax+14h]
 * movzx   ecx, word ptr [rax+6]
 * add     rdi, 18h
 * add     rdi, rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_23C8], rax
 * lea     rdx, [rcx+rcx*4]
 * lea     rsi, [rdi+rdx*8]
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140BFF016
 * jmp     short loc_140BFF007
 * cmp     dword ptr [rdi], 5043534Bh
 * jnz     short loc_140BFF003
 * xor     eax, eax
 * cmp     [rdi+4], eax
 * jz      short loc_140BFF00E
 * add     rdi, 28h ; '('
 * cmp     rdi, rsi
 * jnz     short loc_140BFEFF4
 * jmp     short loc_140BFF016
 * mov     [rsp+2568h+var_23C8], rdi
 * lea     rdi, cs:140000000h
 * mov     rcx, rdi; BaseOfImage
 * call    RtlImageNtHeader
 * lea     r8, [rsp+2568h+var_223C]
 * mov     rcx, rdi
 * lea     rdx, [rsp+2568h+var_F40]
 * call    RtlCaptureImageExceptionValues
 * mov     ecx, [rsp+2568h+var_223C]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     r10, [rsp+2568h+var_F40]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mul     rcx
 * mov     [rsp+2568h+var_F30], rdi
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2568h+var_223C], eax
 * lea     rax, [rax+rax*2]
 * lea     rax, [r10+rax*4]
 * mov     [rsp+2568h+var_F28], rax
 * lea     rax, [rsp+2568h+var_1E50]
 * mov     [rsp+2568h+var_F20], rax
 * xor     eax, eax
 * mov     r13, rbx
 * test    r10, r10
 * jz      loc_140BFF222
 * cmp     r10, [rsp+2568h+var_F28]
 * jz      loc_140BFF222
 * mov     rdx, [rsp+2568h+var_F30]
 * mov     rcx, r10
 * call    RtlpConvertFunctionEntry
 * mov     rcx, [rsp+2568h+var_F20]
 * mov     [rcx], rax
 * mov     rax, [rsp+2568h+var_1E50]
 * mov     r10, [rsp+2568h+var_F40]
 * add     r10, 0Ch
 * mov     [rsp+2568h+var_F40], r10
 * mov     r8d, [rax]; VirtualAddress
 * lea     r12, [rdi+r8]
 * mov     edi, [rax+4]
 * sub     edi, r8d
 * xor     eax, eax
 * cmp     [rsp+2568h+var_23C8], rax
 * jz      short loc_140BFF127
 * lea     rdx, cs:140000000h; BaseOfImage
 * mov     rcx, r14; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * mov     r10, [rsp+2568h+var_F40]
 * cmp     rax, [rsp+2568h+var_23C8]
 * jz      loc_140BFF216
 * mov     r9d, dword ptr [rsp+2568h+var_23D0]
 * mov     r8, r12
 * mov     ecx, edi
 * mov     rax, r12
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140BFF14B
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFF13F
 * mov     r11d, edi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BFF1C9
 * mov     r14d, 1
 * mov     r10, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140BFF16C
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * mov     [rsp+2568h+var_1E48], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r14d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140BFF167
 * mov     r10, [rsp+2568h+var_F40]
 * mov     r14, [rsp+2568h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140BFF1F5
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140BFF1D7
 * mov     r14, [rsp+2568h+NtHeaders]
 * test    edi, edi
 * jz      short loc_140BFF216
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140BFF1F9
 * mov     r14, [rsp+2568h+NtHeaders]
 * lea     rdi, cs:140000000h
 * jmp     loc_140BFF096
 * cmp     rbx, cs:qword_140E0F300
 * mov     edx, eax
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rax, rbx
 * mov     r13d, [rsp+2568h+arg_8]
 * setnz   dl
 * sub     rax, cs:qword_140E0F300
 * neg     rax
 * mov     eax, [r14+9D8h]
 * sbb     ecx, ecx
 * btr     eax, 11h
 * and     ecx, 20000h
 * or      ecx, eax
 * xor     eax, eax
 * mov     [r14+9D8h], ecx
 * lea     r12d, [rax+5]
 * test    edx, edx
 * jz      short loc_140BFF28C
 * cmp     [r14+918h], eax
 * jnz     short loc_140BFF28C
 * mov     rax, [r14+588h]
 * xor     rbx, cs:qword_140E0F300
 * mov     [rax+18h], rbx
 * rdtsc
 * shl     rdx, 20h
 * mov     rsi, 7010008004002001h
 * or      rax, rdx
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E40], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140BFF4D3
 * cmp     r13d, 3
 * jz      loc_140BFF4D3
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2568h+var_1E38], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1E30], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+20h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140BFF384
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140BFF4AF
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140BFF3E0
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1E28], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140BFF3A0
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFF41B
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1E20], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140BFF40C
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 20h ; ' '
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFF471
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1E18], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BFF432
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFF4AA
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1E10], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140BFF49C
 * mov     eax, esi
 * add     rax, r10
 * mov     [r14+0A50h], rax
 * test    rax, rax
 * jz      loc_140BFFFEE
 * mov     rsi, 7010008004002001h
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1E08], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140BFF842
 * test    dword ptr [r14+9D8h], 20000000h
 * jnz     loc_140BFF842
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2568h+var_1E00], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * mov     [rsp+2568h+NtHeaders], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1DF8], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+202h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140BFF5C9
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C21131
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11d, 0FFFFFFF8h
 * cmp     esi, 8
 * jb      short loc_140BFF632
 * mov     r9d, esi
 * mov     rdi, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1DF0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140BFF5EB
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r9, 7010008004002001h
 * test    r8d, r8d
 * jz      short loc_140BFF677
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1DE8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140BFF668
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 202h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFF6D0
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1DE0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BFF691
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFF709
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1DD8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140BFF6FB
 * mov     ebx, esi
 * add     rbx, r10
 * jz      loc_140C2112F
 * rdtsc
 * shl     rdx, 20h
 * mov     rsi, 7010008004002001h
 * or      rax, rdx
 * mov     r10d, 100h
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * lea     rcx, [rbx+2]
 * mul     rdx
 * mov     [rsp+2568h+var_1DD0], rdx
 * xor     rdx, rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_1DC8], rdx
 * lea     edx, [rax+1]
 * mov     [rcx], al
 * add     eax, edx
 * add     rcx, rdx
 * cmp     eax, r10d
 * jb      short loc_140BFF75C
 * xor     eax, eax
 * lea     rdi, [rbx+2]
 * mov     r9b, al
 * mov     r14, rdx
 * lea     r8, [rax-2]
 * sub     r8, rbx
 * mov     dl, [rdi]
 * lea     rcx, [r8+rdi]
 * and     ecx, 7
 * mov     al, dl
 * add     al, byte ptr [rsp+rcx+2568h+var_1DC8]
 * add     r9b, al
 * movzx   ecx, r9b
 * mov     al, [rcx+rbx+2]
 * mov     [rcx+rbx+2], dl
 * mov     [rdi], al
 * add     rdi, r14
 * sub     r10, r14
 * jnz     short loc_140BFF77B
 * mov     r14, [rsp+2568h+var_24E0]
 * lea     rdi, [rbx+102h]
 * mov     r8d, 100h
 * lea     r9d, [r10+20h]
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1DC0], rdx
 * xor     rdx, rax
 * mov     [rdi], rdx
 * add     rdi, 8
 * sub     r9, 1
 * jnz     short loc_140BFF7BF
 * test    r8d, r8d
 * jz      short loc_140BFF831
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1DB8], rdx
 * xor     rdx, rax
 * mov     [rdi], dl
 * inc     rdi
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140BFF822
 * mov     [r14+0AB8h], rbx
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1DB0], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     loc_140BFFEF8
 * lea     eax, [r13-3]
 * test    eax, 0FFFFFFFAh
 * jnz     short loc_140BFF89F
 * cmp     r13d, 8
 * jnz     loc_140BFFEF8
 * xor     eax, eax
 * mov     edi, eax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1DA8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r12d
 * ja      loc_140BFF9B5
 * jz      loc_140BFF999
 * test    ecx, ecx
 * jz      loc_140BFF97D
 * sub     ecx, 1
 * jz      short loc_140BFF962
 * sub     ecx, 1
 * jz      short loc_140BFF946
 * cmp     ecx, 1
 * jz      short loc_140BFF926
 * mov     [rsp+2568h+var_2234], 67076494h
 * mov     r8d, [rsp+2568h+var_2234]
 * rol     r8d, 4
 * jmp     loc_140BFFAE0
 * mov     [rsp+2568h+var_2230], 0A8223938h
 * mov     r8d, [rsp+2568h+var_2230]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BFFAE0
 * mov     [rsp+2568h+var_222C], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_222C]
 * ror     r8d, 2
 * jmp     loc_140BFFAE0
 * mov     [rsp+2568h+var_2228], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2228]
 * rol     r8d, 1
 * jmp     loc_140BFFAE0
 * mov     [rsp+2568h+var_2224], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_2224]
 * ror     r8d, 6
 * jmp     loc_140BFFAE0
 * mov     [rsp+2568h+var_2220], 288C49EDh
 * mov     r8d, [rsp+2568h+var_2220]
 * ror     r8d, 5
 * jmp     loc_140BFFAE0
 * sub     ecx, 6
 * jz      loc_140BFFAC5
 * sub     ecx, 1
 * jz      loc_140BFFAAC
 * sub     ecx, 1
 * jz      loc_140BFFA93
 * cmp     ecx, 1
 * jz      loc_140BFFA76
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1DA0], rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFFAE0
 * mov     [rsp+2568h+var_221C], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_221C]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BFFAE0
 * mov     [rsp+2568h+var_2218], 64664142h
 * mov     r8d, [rsp+2568h+var_2218]
 * ror     r8d, 8
 * jmp     short loc_140BFFAE0
 * mov     [rsp+2568h+var_2214], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_2214]
 * rol     r8d, 7
 * jmp     short loc_140BFFAE0
 * mov     [rsp+2568h+var_2210], 4E574672h
 * mov     r8d, [rsp+2568h+var_2210]
 * xor     r8d, 6
 * ror     r8d, 18h; Tag
 * mov     edx, 40h ; '@'; NumberOfBytes
 * lea     ecx, [rdx+2]; Flags
 * call    ExAllocatePool2
 * mov     ecx, edi
 * mov     [rsp+rcx*8+2568h+var_E58], rax
 * test    rax, rax
 * jz      loc_140C2115B
 * inc     edi
 * cmp     edi, 10h
 * jb      loc_140BFF8A3
 * rdtsc
 * shl     rdx, 20h
 * lea     rbx, [rsp+2568h+var_E58]
 * or      rax, rdx
 * mov     edi, 0Fh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     r8d, edi
 * xor     rdx, rcx
 * mov     rax, rsi
 * mul     rdx
 * mov     r12d, edi
 * xor     eax, edx
 * mov     [rsp+2568h+var_1D98], rdx
 * and     eax, edi
 * sub     r8d, eax
 * shl     r8, 3; Size
 * lea     rcx, [rbx+rax*8]; void *
 * mov     rbx, [rcx]
 * lea     edx, [rax+1]
 * lea     rax, [rsp+2568h+var_E58]
 * mov     [rsp+2568h+NtHeaders], rbx
 * lea     rdx, [rax+rdx*8]; Src
 * call    memmove
 * mov     eax, 0E04C2400h
 * mov     rsi, rbx
 * xor     rsi, rax
 * mov     r14, 7010008004002001h
 * shr     rsi, 4
 * lea     rax, qword_140E0F2C8
 * xor     rsi, rbx
 * shr     rsi, 4
 * xor     rsi, rax
 * mov     al, sil
 * and     al, dil
 * movzx   r13d, al
 * lea     eax, [rdi-0Eh]
 * cmovz   r13d, eax
 * mov     rdi, rsi
 * and     edi, 0Fh
 * add     rdi, rbx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     ecx, r12d
 * mul     rdx
 * dec     r12d
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1D90], rdx
 * xor     edx, edx
 * mov     r8d, r12d
 * div     rcx
 * lea     rcx, [rsp+2568h+var_E58]
 * mov     eax, edx
 * sub     r8d, edx
 * inc     edx
 * shl     r8, 3; Size
 * lea     rcx, [rcx+rax*8]; void *
 * mov     rbx, [rcx]
 * lea     rax, [rsp+2568h+var_E58]
 * lea     rdx, [rax+rdx*8]; Src
 * call    memmove
 * mov     rax, rbx
 * mov     [rdi], rbx
 * xor     rax, 1DF400h
 * shr     rax, 4
 * xor     rax, rbx
 * shr     rax, 4
 * xor     rsi, rax
 * add     r13b, 0FFh
 * jnz     loc_140BFFBAB
 * rdtsc
 * shl     rdx, 20h
 * mov     r12d, 5
 * or      rax, rdx
 * mov     rsi, r14
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1D88], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r12d
 * ja      loc_140BFFD64
 * jz      loc_140BFFD47
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFFD24
 * sub     eax, 1
 * jz      short loc_140BFFD04
 * sub     eax, 1
 * jz      short loc_140BFFCE7
 * cmp     eax, 1
 * jz      short loc_140BFFCC4
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_220C], eax
 * mov     r8d, [rsp+2568h+var_220C]
 * jmp     short loc_140BFFD1C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2208], eax
 * mov     r8d, [rsp+2568h+var_2208]
 * jmp     loc_140BFFE97
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2204], eax
 * mov     r8d, [rsp+2568h+var_2204]
 * jmp     loc_140BFFE9A
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2200], eax
 * mov     r8d, [rsp+2568h+var_2200]
 * rol     r8d, cl
 * jmp     loc_140BFFE9D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_21FC], eax
 * mov     r8d, [rsp+2568h+var_21FC]
 * jmp     loc_140BFFE97
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_21F8], eax
 * mov     r8d, [rsp+2568h+var_21F8]
 * jmp     loc_140BFFE9A
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFFE79
 * sub     eax, 1
 * jz      loc_140BFFE5C
 * sub     eax, 1
 * jz      loc_140BFFE42
 * cmp     eax, 1
 * jz      loc_140BFFE22
 * rdtsc
 * shl     rdx, 20h
 * mov     edi, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_1D80], rdx
 * xor     r8d, eax
 * mov     eax, edi
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, edi
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140BFFE9D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_21F4], eax
 * mov     r8d, [rsp+2568h+var_21F4]
 * jmp     short loc_140BFFE97
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_21F0], eax
 * mov     r8d, [rsp+2568h+var_21F0]
 * jmp     short loc_140BFFE9A
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_21EC], eax
 * mov     r8d, [rsp+2568h+var_21EC]
 * jmp     loc_140BFFD1C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_21E8], eax
 * mov     r8d, [rsp+2568h+var_21E8]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, 40h ; '@'; NumberOfBytes
 * lea     ecx, [rdx+2]; Flags
 * call    ExAllocatePool2
 * mov     r14, [rsp+2568h+var_24E0]
 * xor     edx, edx
 * test    rax, rax
 * jz      loc_140C2115B
 * mov     byte ptr [rax], 13h
 * lea     rcx, sub_14050D440
 * mov     byte ptr [rax+1], 1
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * mov     [rax+2], dx
 * mov     [rax+18h], rcx
 * mov     rcx, [rsp+2568h+NtHeaders]
 * mov     [rax+20h], rcx
 * mov     [rax+38h], rdx
 * mov     [rax+10h], rdx
 * mov     [r14+0AE0h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFFF05
 * jmp     short loc_140BFFF03
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1D78], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r12
 * jnb     short loc_140BFFF52
 * bts     dword ptr [r14+9D8h], 17h
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFFF5F
 * jmp     short loc_140BFFF5D
 * sti
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2568h+var_1D70], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1D68], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+88h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * test    rax, rax
 * jnz     short loc_140BFFFF5
 * inc     dword ptr [r14+0A60h]
 * xor     al, al
 * jmp     loc_140C21BC7
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r13d, 0FFFFFFF8h
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140C00056
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D60], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C00017
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140C00096
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D58], rdx
 * xor     rdx, rax
 * or      r12d, 0FFFFFFFFh
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, r12d
 * jnz     short loc_140C00086
 * jmp     short loc_140C0009A
 * or      r12d, 0FFFFFFFFh
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 88h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C000F3
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D50], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C000B4
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140C0012C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D48], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, r12d
 * jnz     short loc_140C0011E
 * mov     eax, esi
 * add     rax, r10
 * mov     [rsp+2568h+NtHeaders], rax
 * jz      loc_140BFFFEE
 * mov     [r14+7A8h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C00153
 * jmp     short loc_140C00151
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1D40], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     loc_140C00374
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2568h+var_1D38], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1D30], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+48h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * test    rax, rax
 * jz      loc_140BFFFE7
 * mov     r8d, esi
 * mov     rbx, rax
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140C00296
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     r9d, esi
 * shr     r9, 3
 * mov     [rsp+2568h+NtHeaders], rax
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D28], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C00257
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140C002D0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D20], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, r12d
 * jnz     short loc_140C002C2
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 48h ; 'H'
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C00326
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D18], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C002E7
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140C0035F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1D10], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, r12d
 * jnz     short loc_140C00351
 * mov     ecx, esi
 * add     rcx, r10
 * mov     [rsp+2568h+var_23C8], rcx
 * jz      loc_140BFFFEE
 * jmp     short loc_140C00390
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * lea     rcx, [rax+40h]
 * mov     [rsp+2568h+var_23C8], rcx
 * mov     eax, [rsp+2568h+arg_8]
 * mov     r12d, 4
 * mov     [r14+7B0h], rcx
 * cmp     eax, r12d
 * jnz     loc_140C00633
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2568h+var_1D08], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1D00], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * lea     ecx, [r12+3Eh]
 * mov     rsi, rdx
 * lea     edx, [rdi+58h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C0043F
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C21188
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140C0049A
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CF8], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C0045B
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140C004D5
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CF0], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C004C6
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 58h ; 'X'
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C0052B
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CE8], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C004EC
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140C00564
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CE0], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C00556
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     eax, esi
 * add     rax, r10
 * jz      loc_140C21186
 * mov     [r14+0A28h], rax
 * or      [r14+9D8h], r12d
 * rdtsc
 * shl     rdx, 20h
 * mov     r12, 7010008004002001h
 * or      rax, rdx
 * mov     r8, r14
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * xor     eax, eax
 * mov     [r14+9E0h], rax
 * mov     rcx, gs:20h
 * mov     rax, [r14+658h]
 * mov     [rsp+2568h+var_1CD8], rdx
 * lea     rdx, sub_140C22280
 * mov     rax, [rax+rcx]
 * add     rax, [r14+6B8h]
 * mov     rcx, [r14+698h]
 * mov     rcx, [rax+rcx]
 * call    PsEnumProcessThreads
 * cmp     qword ptr [r14+9E0h], 1
 * jb      loc_140C21186
 * lea     rax, KiDispatchCallout
 * mov     [r14+0A30h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+0A38h], rax
 * mov     dword ptr [r14+97Ch], 770068ECh
 * jmp     loc_140C008A8
 * cmp     eax, 5
 * jnz     loc_140C0089E
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2568h+var_1CD0], rdx
 * xor     edi, edx
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1CC8], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+50h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C006CE
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C007F8
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140C00729
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CC0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C006EA
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140C00764
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CB8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C00755
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 50h ; 'P'
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C007BA
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CB0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C0077B
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140C007F3
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1CA8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C007E5
 * mov     eax, esi
 * add     rax, r10
 * xor     ecx, ecx
 * mov     [r14+9E0h], rax
 * test    rax, rax
 * jz      loc_140C211B2
 * mov     [rax], ecx
 * lea     rcx, KiHardwareTriggerLock; SpinLock
 * mov     rdi, [r14+9E0h]
 * mov     rax, [rsp+2568h+arg_18]
 * mov     rbx, [rax+18h]
 * movups  xmm0, xmmword ptr [rbx]
 * movups  xmmword ptr [rdi+8], xmm0
 * movups  xmm1, xmmword ptr [rbx+10h]
 * movups  xmmword ptr [rdi+18h], xmm1
 * movups  xmm0, xmmword ptr [rbx+20h]
 * movups  xmmword ptr [rdi+28h], xmm0
 * movups  xmm1, xmmword ptr [rbx+30h]
 * movups  xmmword ptr [rdi+38h], xmm1
 * call    KeAcquireSpinLockRaiseToDpc
 * lea     rdx, sub_14051C2E0
 * xchg    rdx, [rbx+18h]
 * mov     dl, al; NewIrql
 * mov     [rbx+20h], rdi
 * lea     rcx, KiHardwareTriggerLock; SpinLock
 * call    KeReleaseSpinLock
 * mov     rax, [r14+9E0h]
 * movups  xmm0, xmmword ptr [rax+8]
 * movups  xmmword ptr [r14+9E8h], xmm0
 * movups  xmm1, xmmword ptr [rax+18h]
 * movups  xmmword ptr [r14+9F8h], xmm1
 * movups  xmm0, xmmword ptr [rax+28h]
 * movups  xmmword ptr [r14+0A08h], xmm0
 * movups  xmm1, xmmword ptr [rax+38h]
 * movups  xmmword ptr [r14+0A18h], xmm1
 * mov     r12, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1CA0], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140C008FE
 * or      dword ptr [r14+9D8h], 1
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0090B
 * jmp     short loc_140C00909
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1C98], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     short loc_140C00967
 * mov     eax, [r14+9D8h]
 * bt      eax, 1Dh
 * jb      short loc_140C00967
 * or      eax, 40h
 * mov     [r14+9D8h], eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C00974
 * jmp     short loc_140C00972
 * sti
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 0ABCC77118461CEFDh
 * or      rax, rdx
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1C90], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     loc_140C00C7D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1C88], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     loc_140C00BFC
 * mov     r8d, [r14+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2568h+var_1C80], rdx
 * xor     edi, edx
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1C78], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r12, rdx
 * lea     edx, [rdi+18h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C00AA8
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C211DF
 * mov     r8d, r12d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r12d, 8
 * jb      short loc_140C00B04
 * mov     r9d, r12d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1C70], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C00AC5
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140C00B3F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1C68], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C00B30
 * mov     ebx, r12d
 * sub     edi, r12d
 * add     rbx, 18h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C00B97
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r13d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1C60], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C00B58
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140C00BD0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1C58], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C00BC2
 * mov     ebx, r12d
 * add     rbx, r10
 * jz      loc_140C211DD
 * xor     r8d, r8d; State
 * xor     edx, edx; Type
 * mov     rcx, rbx; Event
 * call    KeInitializeEvent
 * mov     [r14+0A40h], rbx
 * mov     r12, 7010008004002001h
 * jmp     short loc_140C00C73
 * xor     edx, edx; CallbackContext
 * xor     ecx, ecx; Callback
 * lea     r8d, [rdx+8]; Attributes
 * call    ExAllocateTimer
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C211DF
 * mov     [r14+0A40h], rbx
 * rdtsc
 * shl     rdx, 20h
 * xor     r9d, r9d; Parameters
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1C50], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * mov     rdx, rsi
 * sub     rcx, rax
 * sub     rdx, rcx; DueTime
 * mov     rcx, rbx; Timer
 * mov     r8, rdx
 * neg     r8; Period
 * call    ExSetTimer
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mov     r12d, 2
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1C48], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r12
 * jnb     short loc_140C00CDC
 * test    dword ptr [r14+9D8h], 40000000h
 * jnz     short loc_140C00CDC
 * bts     dword ptr [r14+9DCh], 9
 * mov     ebx, dword ptr [rsp+2568h+var_23E0]
 * mov     rdx, r15; Src
 * mov     edi, dword ptr [rsp+2568h+var_2408]
 * add     rbx, r14
 * mov     rcx, rbx; void *
 * mov     r8d, edi; Size
 * call    memmove
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C00D08
 * jmp     short loc_140C00D06
 * sti
 * mov     r9d, edi
 * mov     r8, rbx
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_140C223A4
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140BFFFEE
 * mov     ecx, cs:KeNumberProcessors_0
 * cmp     ecx, 1
 * jnz     short loc_140C00D38
 * or      dword ptr [rax+9D8h], 20h
 * mov     eax, [rdi+980h]
 * mov     ecx, 0BC2A27DBh
 * xor     rax, rcx
 * mov     rcx, 88000000000h
 * sub     rax, rcx
 * mov     al, [rax]
 * test    r12b, al
 * jz      short loc_140C00D64
 * add     dword ptr [rdi+804h], 1000h
 * cmp     dword ptr [rdi+858h], 7
 * mov     [rsp+2568h+var_1FA8], rdi
 * jz      loc_140C01AEA
 * lea     rax, ExQueueWorkItem
 * xorps   xmm0, xmm0
 * mov     [rsp+2568h+PcValue], rax
 * xorps   xmm1, xmm1
 * lea     rax, ExpWorkerThread
 * movdqa  [rsp+2568h+var_C98], xmm0
 * mov     [rsp+2568h+var_CC0], rax
 * lea     rax, KiDebugTrapOrFault
 * mov     [rsp+2568h+var_CB8], rax
 * lea     rax, KiExceptionDispatch
 * mov     [rsp+2568h+var_CB0], rax
 * lea     rax, KiDispatchException
 * mov     [rsp+2568h+var_CA8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_CA0], rax
 * lea     rax, RtlDispatchException
 * mov     [rsp+2568h+var_C28], rax
 * lea     rax, KeContextToKframes
 * mov     [rsp+2568h+var_C20], rax
 * lea     rax, sub_14050D520
 * mov     [rsp+2568h+var_C08], rax
 * lea     rax, KeAcquireSpinLockRaiseToDpc
 * mov     [rsp+2568h+var_C00], rax
 * lea     rax, KeReleaseSpinLock
 * mov     [rsp+2568h+var_BF8], rax
 * lea     rax, KeProcessorGroupAffinity
 * mov     [rsp+2568h+var_BF0], rax
 * lea     rax, KeSetSystemGroupAffinityThread
 * mov     [rsp+2568h+var_BE8], rax
 * lea     rax, KeRevertToUserGroupAffinityThread
 * mov     [rsp+2568h+var_BE0], rax
 * lea     rax, PsGetSessionIdEx
 * mov     [rsp+2568h+var_BD8], rax
 * lea     rax, sub_1406A4B60
 * mov     [rsp+2568h+var_BD0], rax
 * lea     rax, sub_14050BBC0
 * mov     [rsp+2568h+var_BC8], rax
 * lea     rax, memmove
 * mov     [rsp+2568h+var_BC0], rax
 * lea     rax, qword_14051C3D0
 * mov     [rsp+2568h+var_BB8], rax
 * lea     rax, KiCommitThreadWait
 * mov     [rsp+2568h+var_BB0], rax
 * lea     rax, KeDelayExecutionThread
 * mov     [rsp+2568h+var_BA8], rax
 * lea     rax, KeWaitForSingleObject
 * mov     [rsp+2568h+var_BA0], rax
 * lea     rax, KeRemovePriQueue
 * mov     [rsp+2568h+var_B98], rax
 * lea     rax, KiAttemptFastRemovePriQueue
 * mov     [rsp+2568h+var_B90], rax
 * lea     rax, KiExitThreadWait
 * mov     [rsp+2568h+var_B88], rax
 * lea     rax, EtwTraceThreadWorkItem
 * mov     [rsp+2568h+var_B80], rax
 * lea     rax, ExIsSafeWorkItem
 * mov     [rsp+2568h+var_B78], rax
 * lea     rax, sub_14051C270
 * mov     [rsp+2568h+var_B70], rax
 * lea     rax, KeIpiGenericCall
 * mov     [rsp+2568h+var_B68], rax
 * mov     rax, cs:__guard_dispatch_icall_fptr
 * mov     [rsp+2568h+var_B60], rax
 * lea     rax, _guard_wrap_icall_retpoline_exit
 * mov     [rsp+2568h+var_B58], rax
 * lea     rax, _guard_wrap_icall_jmp
 * mov     [rsp+2568h+var_B50], rax
 * lea     rax, PerfInfoLogIpiSend
 * mov     [rsp+2568h+var_B48], rax
 * lea     rax, PerfInfoLogIpiReceive
 * mov     [rsp+2568h+var_B40], rax
 * lea     rax, ExGetHandlePointer
 * mov     [rsp+2568h+var_B38], rax
 * xor     eax, eax
 * movdqa  [rsp+2568h+var_C88], xmm1
 * movdqa  [rsp+2568h+var_C78], xmm0
 * movdqa  [rsp+2568h+var_C68], xmm1
 * movdqa  [rsp+2568h+var_C58], xmm0
 * movdqa  [rsp+2568h+var_C48], xmm1
 * movdqa  [rsp+2568h+var_C38], xmm0
 * movdqa  [rsp+2568h+var_C18], xmm0
 * mov     r12d, eax
 * mov     dword ptr [rsp+2568h+var_23D0], eax
 * mov     r15d, eax
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     eax, r15d
 * mov     r14, [rsp+rax*8+2568h+PcValue]
 * test    r14, r14
 * jz      loc_140C0188E
 * lea     rdx, [rsp+2568h+var_1C38]; BaseOfImage
 * mov     rcx, r14; PcValue
 * call    RtlPcToFileHeader
 * mov     rcx, [rsp+2568h+var_1C38]; BaseOfImage
 * call    RtlImageNtHeader
 * mov     rdx, [rsp+2568h+var_1C38]
 * mov     r8d, r14d
 * mov     rcx, rax
 * sub     r8d, edx
 * mov     rax, [rdi+220h]
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * xor     eax, eax
 * test    rcx, rcx
 * jz      short loc_140C0107C
 * cmp     dword ptr [rcx], 54494E49h
 * jnz     short loc_140C01060
 * cmp     dword ptr [rcx+4], 4742444Bh
 * jnz     short loc_140C01060
 * test    dword ptr [rdi+9DCh], 2000h
 * jz      loc_140C21209
 * jmp     short loc_140C0107C
 * test    dword ptr [rcx+24h], 2000000h
 * jnz     loc_140C21209
 * call    MmImageSectionPagable
 * test    eax, eax
 * jnz     loc_140C21209
 * xor     eax, eax
 * lea     r8, [rsp+2568h+var_21D4]
 * mov     dword ptr [rsp+2568h+var_2480], eax
 * lea     rdx, [rsp+2568h+var_EE0]
 * mov     rcx, r14
 * call    RtlLookupFunctionTable
 * mov     rbx, rax
 * mov     [rsp+2568h+var_EF0], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C011F1
 * mov     r15, [rsp+2568h+var_1368]
 * mov     [rsp+2568h+var_EC8], rax
 * test    r15, r15
 * jz      loc_140C01175
 * mov     rax, [rsp+2568h+var_EE0]
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140C01175
 * xor     eax, eax
 * mov     [rsp+2568h+var_EC8], r15
 * mov     [rsp+2568h+var_EC0], rax
 * lea     rdx, [rsp+2568h+var_EE0]; ImageBase
 * mov     eax, [rsp+2568h+var_1360]
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+2568h+var_EB8], eax
 * mov     rcx, r14; ControlPc
 * xor     eax, eax
 * mov     [rsp+2568h+var_EB4], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+2568h+var_EE8], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      short loc_140C0116D
 * sub     edx, dword ptr [rsp+2568h+var_EE0]
 * mov     r8d, eax
 * mov     ebx, [r15]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      loc_140C011D3
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [r15+rcx*8+8]
 * jns     short loc_140C0115F
 * test    ecx, ecx
 * jz      short loc_140C0116D
 * lea     ebx, [rcx-1]
 * jmp     short loc_140C01168
 * test    r9d, r9d
 * jle     short loc_140C011D3
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140C01146
 * mov     rbx, [rsp+2568h+var_EF0]
 * mov     ecx, [rsp+2568h+var_21D4]
 * lea     r8, [rsp+2568h+var_1C30]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+2568h+var_EF8], r14
 * mul     rcx
 * mov     [rsp+2568h+var_ED0], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2568h+var_21D4], eax
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * mov     rax, [rsp+2568h+var_EE0]
 * mov     [rsp+2568h+var_1C38], rax
 * mov     [rsp+2568h+var_ED8], rcx
 * jmp     loc_140C0173D
 * cmp     ebx, r8d
 * mov     rbx, [rsp+2568h+var_EF0]
 * jl      short loc_140C01175
 * inc     rcx
 * lea     rcx, [r15+rcx*8]
 * mov     [rsp+2568h+var_EC0], rcx
 * jmp     short loc_140C01175
 * mov     r8, [rsp+2568h+var_ED0]
 * test    rbx, rbx
 * jz      loc_140C0133B
 * cmp     rbx, [rsp+2568h+var_ED8]
 * jz      loc_140C0133B
 * cmp     [rsp+2568h+var_EC8], rax
 * jz      loc_140C012E9
 * mov     rdx, [rsp+2568h+var_EE8]
 * test    rdx, rdx
 * jz      loc_140C0133B
 * cmp     [rsp+2568h+var_EC0], rax
 * jnz     short loc_140C01249
 * mov     [r8], rdx
 * mov     [rsp+2568h+var_EE8], rax
 * jmp     loc_140C01453
 * mov     rax, [rsp+2568h+var_EC0]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140C01278
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+var_EE0]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_EC0], rax
 * jmp     loc_140C01453
 * mov     r9d, [rsp+2568h+var_EB4]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C2123C
 * mov     eax, [rsp+2568h+var_EB8]
 * cmp     rcx, rax
 * ja      loc_140C2123C
 * mov     rax, [rsp+2568h+var_EC8]
 * add     r9d, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, 1
 * mov     [rsp+2568h+var_EB4], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2568h+var_EC0], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2568h+var_EE0]
 * mov     [r8], rax
 * jmp     loc_140C01451
 * mov     rdx, [rsp+2568h+var_EE0]
 * mov     rcx, rbx
 * mov     r14, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2568h+var_EF8]
 * mov     rcx, rax
 * mov     rdx, [rsp+2568h+var_EE0]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2568h+var_EF0]
 * add     rbx, 0Ch
 * mov     [rsp+2568h+var_EF0], rbx
 * test    rax, rax
 * jnz     loc_140C01446
 * cmp     rbx, [rsp+2568h+var_ED8]
 * jnz     short loc_140C012E9
 * cmp     dword ptr [rsp+2568h+var_2480], eax
 * jnz     loc_140C01880
 * mov     r13d, [rdi+804h]
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * mov     r14, [rsp+r15*8+2568h+PcValue]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C01774
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CAD2
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0176B
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C013D8
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C013C8
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C013E8
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C013DE
 * mov     r15d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140C0174D
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C01744
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140C01744
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     loc_140C0175C
 * mov     rax, [rsp+2568h+var_ED0]
 * mov     [rax], r14
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jz      loc_140C01A17
 * sti
 * mov     rax, [rsp+2568h+var_1C30]
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2480], 1
 * mov     ecx, [rax]
 * mov     r12d, [rax+4]
 * mov     r15d, ecx
 * add     r15, [rsp+2568h+var_1C38]
 * lea     eax, [r13+30h]
 * sub     r12d, ecx
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0158F
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C019A1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C01586
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C01508
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C014F8
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C01518
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0150E
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C01570
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C01567
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C01567
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0157F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C01577
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C01598
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r10, [rbx+r13]
 * xor     eax, eax
 * mov     [rsp+2568h+var_2440], r10
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C019A1
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r10
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C015C7
 * test    ecx, ecx
 * jz      short loc_140C015E4
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C015DA
 * xor     eax, eax
 * mov     ecx, r12d
 * mov     [r10], eax
 * add     rcx, r15
 * mov     [r10+8], r15
 * mov     r8, r15
 * mov     [r10+10h], r12d
 * mov     rax, r15
 * add     [rdi+848h], r12d
 * mov     r9d, [rdi+834h]
 * mov     r14, [rdi+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C01623
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C01617
 * mov     r11d, r12d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0169A
 * mov     rsi, r13
 * mov     r10, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140C01644
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2568h+var_1C28], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C0163F
 * mov     r10, [rsp+2568h+var_2440]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C016C0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C016AB
 * test    edx, edx
 * jz      short loc_140C016D9
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C016C4
 * mov     rax, rbx
 * jmp     short loc_140C016E0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C016DE
 * btr     ebx, 1Fh
 * mov     [r10+14h], ebx
 * add     [rdi+848h], r12d
 * test    rdi, rdi
 * jz      loc_140C019A1
 * mov     r12d, dword ptr [rsp+2568h+var_23D0]
 * mov     eax, 1
 * mov     [r10+18h], eax
 * add     r12d, eax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     r8, [rsp+2568h+var_ED0]
 * mov     rbx, [rsp+2568h+var_EF0]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     dword ptr [rsp+2568h+var_23D0], r12d
 * xor     eax, eax
 * jmp     loc_140C011F9
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C01754
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0177D
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r8, [rbx+r13]
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C0CAD2
 * lea     ecx, [rax+30h]
 * mov     r13d, 0FFFFFFF8h
 * lea     edx, [rcx-2Ah]
 * mov     rax, r8
 * lea     ebx, [rcx-2Fh]
 * xor     r9d, r9d
 * mov     [rax], r9
 * add     ecx, r13d
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C017AA
 * test    ecx, ecx
 * jz      short loc_140C017C8
 * mov     [rax], r9b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C017BD
 * xor     eax, eax
 * lea     rcx, [r14+4]
 * mov     [r8], eax
 * mov     [r8+8], r14
 * lea     r10d, [rax+4]
 * mov     rax, r14
 * mov     [r8+10h], r10d
 * add     [rdi+848h], r10d
 * mov     r9d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C01806
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C017FA
 * mov     ebx, r10d
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r9d
 * xor     rdx, rax
 * inc     r14
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C01809
 * mov     r12d, dword ptr [rsp+2568h+var_23D0]
 * mov     rax, rdx
 * jmp     short loc_140C0182D
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0182B
 * mov     rax, [rsp+2568h+NtHeaders]
 * btr     edx, 1Fh
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [r8+14h], edx
 * xor     eax, eax
 * add     [rdi+848h], r10d
 * test    rdi, rdi
 * jz      loc_140C0CAD2
 * inc     r12d
 * mov     dword ptr [r8+18h], 1
 * mov     dword ptr [rsp+2568h+var_23D0], r12d
 * mov     [rsp+2568h+NtHeaders], rcx
 * jmp     short loc_140C0188E
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     r13d, 0FFFFFFF8h
 * inc     r15d
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * cmp     r15d, 33h ; '3'
 * jb      loc_140C00FE5
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140C01AD0
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C01A41
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CAD2
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C01A38
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C01933
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, r13d
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C01923
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C01943
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C01939
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140C01A22
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C01A19
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140C01A19
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     loc_140C01A31
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdi, rax
 * mov     r13d, 1
 * test    rdi, rdi
 * jz      loc_140BFFFEE
 * test    dword ptr [rdi+9D8h], 8000000h
 * jz      loc_140C1CACE
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1728], rdx
 * xor     rdx, rax
 * and     edx, 0Fh
 * shl     rdx, 4
 * add     rdx, [rdi+5C8h]
 * jmp     loc_140C1D6ED
 * jmp     short loc_140C01A17
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C01A29
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C01A4A
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     rcx, [rbx+r15]
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C0CAD2
 * lea     edx, [rax+30h]
 * xor     r9d, r9d
 * lea     ebx, [rdx-2Ah]
 * mov     rax, rcx
 * lea     r8d, [rdx-2Fh]
 * mov     [rax], r9
 * add     edx, r13d
 * add     rax, 8
 * sub     rbx, r8
 * jnz     short loc_140C01A72
 * test    edx, edx
 * jz      short loc_140C01A90
 * mov     [rax], r9b
 * add     rax, r8
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C01A85
 * xor     eax, eax
 * mov     [rcx], eax
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140C01AA9
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C01AA7
 * btr     edx, 1Fh
 * mov     [rsp+2568h+var_1C00], rcx
 * mov     [rcx+14h], edx
 * sub     ecx, edi
 * mov     [rdi+0A70h], ecx
 * add     dword ptr [rdi+0A74h], 30h ; '0'
 * lea     eax, [r12+r12*2]
 * mov     [rdi+800h], r12d
 * shl     eax, 4
 * mov     r12d, 2
 * add     [rdi+0A74h], eax
 * mov     r8, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rdi
 * test    rdi, rdi
 * jz      loc_140C019A9
 * mov     eax, [rdi+804h]
 * mov     ebx, [rdi+9D8h]
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * mov     dword ptr [rsp+2568h+var_23D0], eax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     r9d, eax
 * bt      ebx, 1Dh
 * jb      loc_140C01C82
 * test    dl, 1
 * jnz     loc_140C01C82
 * rdtsc
 * shl     rdx, 20h
 * mov     r10, 7010008004002001h
 * or      rax, rdx
 * mov     r11, 0CCCCCCCCCCCCCCCDh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1BF8], rdx
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     loc_140C01C79
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 1
 * or      rax, rdx
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], r8
 * mov     rdx, rax
 * ror     rcx, 3
 * xor     rdx, rcx
 * mov     rax, r10
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1BF0], rdx
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     loc_140C01C79
 * bts     ebx, 0Fh
 * mov     [rdi+9D8h], ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], r8
 * mov     rdx, rax
 * ror     rcx, 3
 * xor     rdx, rcx
 * mov     rax, r10
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1BE8], rdx
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C01C80
 * bts     ebx, 13h
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rdi+9D8h], ebx
 * mov     [rsp+2568h+NtHeaders], r8
 * jmp     short loc_140C01C80
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C01C8D
 * jmp     short loc_140C01C8B
 * sti
 * mov     ecx, eax
 * mov     dword ptr [rsp+2568h+var_2480], eax
 * mov     rax, [rsp+2568h+var_1BE0]
 * mov     [rsp+2568h+var_2440], rax
 * mov     rax, [rsp+2568h+var_1BD8]
 * mov     [rsp+2568h+var_2418], rax
 * mov     rax, [rsp+2568h+var_1BC8]
 * mov     [rsp+2568h+var_2420], rax
 * mov     rax, [rsp+2568h+var_1BB8]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_1BA8]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_1B98]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_1B88]
 * mov     [rsp+2568h+var_2460], rax
 * mov     rax, [rsp+2568h+var_1B78]
 * mov     [rsp+2568h+var_2458], rax
 * mov     eax, ecx
 * lea     rcx, [rax+rax*2]
 * lea     rax, cs:140000000h
 * lea     r13, rva qword_140C8AED0[rax]
 * lea     r13, [r13+rcx*8+0]
 * mov     ecx, 80000000h
 * mov     eax, [r13+10h]
 * and     eax, 0E0000000h
 * cmp     eax, ecx
 * jz      short loc_140C01D4D
 * xor     eax, eax
 * test    r9d, r9d
 * jnz     loc_140C0926F
 * mov     rax, [r13+8]
 * xor     ecx, ecx
 * mov     [rsp+2568h+var_1B68], rax
 * test    rax, rax
 * jnz     short loc_140C01D77
 * lea     rax, cs:140000000h
 * mov     r15, rax
 * mov     [rsp+2568h+var_1B68], rax
 * jmp     loc_140C01F87
 * cmp     rax, 1
 * jnz     short loc_140C01D89
 * mov     r15, cs:PsHalImageBase
 * jmp     loc_140C01F7F
 * cmp     rax, r12
 * jnz     loc_140C01E2E
 * xor     eax, eax
 * mov     [rsp+2568h+var_1B68], rax
 * mov     r15d, eax
 * test    dl, 6
 * jnz     loc_140C01F87
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      loc_140C01F87
 * mov     rbx, rcx
 * mov     r14d, ecx
 * cmp     [rax+8], rcx
 * jbe     short loc_140C01E0D
 * xor     esi, esi
 * mov     rbx, rcx
 * shl     rbx, 4
 * add     rbx, [rax]
 * cmp     [rbx+8], rsi
 * jz      short loc_140C01DFA
 * mov     rax, [rdi+218h]
 * lea     rdx, [rsp+2568h+var_1B68]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_1B68]
 * test    r15, r15
 * jnz     short loc_140C01E0D
 * mov     rax, cs:PspPicoProviderRanges
 * inc     r14d
 * mov     ecx, r14d
 * cmp     rcx, [rax+8]
 * jb      short loc_140C01DC6
 * xor     eax, eax
 * test    r15, r15
 * jnz     loc_140C01F90
 * mov     r8, cs:PspPicoProviderRanges; BugCheckParameter2
 * cmp     [r8+8], rax
 * jnz     loc_140C21271
 * jmp     loc_140C01F87
 * cmp     rax, 3
 * jnz     loc_140C01ED4
 * xor     eax, eax
 * mov     [rsp+2568h+var_1B68], rax
 * mov     r15d, eax
 * test    dl, 6
 * jnz     loc_140C01F87
 * mov     rax, cs:$$24
 * test    rax, rax
 * jz      loc_140C01F87
 * mov     rbx, rcx
 * mov     r14d, ecx
 * cmp     [rax+8], rcx
 * jbe     short loc_140C01EB3
 * xor     esi, esi
 * mov     rbx, rcx
 * shl     rbx, 4
 * add     rbx, [rax]
 * cmp     [rbx+8], rsi
 * jz      short loc_140C01EA0
 * mov     rax, [rdi+218h]
 * lea     rdx, [rsp+2568h+var_1B68]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_1B68]
 * test    r15, r15
 * jnz     short loc_140C01EB3
 * mov     rax, cs:$$24
 * inc     r14d
 * mov     ecx, r14d
 * cmp     rcx, [rax+8]
 * jb      short loc_140C01E6C
 * xor     eax, eax
 * test    r15, r15
 * jnz     loc_140C01F90
 * mov     r8, cs:$$24; BugCheckParameter2
 * cmp     [r8+8], rax
 * jnz     loc_140C21299
 * jmp     loc_140C01F87
 * xor     eax, eax
 * mov     r15d, eax
 * cli
 * mov     rcx, gs:20h
 * mov     rdi, [rsp+2568h+var_1FA8]
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, 1
 * mov     rax, [rdi+0F0h]
 * call    KeGuardDispatchICall
 * mov     rbx, qword ptr cs:PsLoadedModuleList
 * jmp     short loc_140C01F47
 * mov     rdx, [rdi+770h]
 * mov     r14, rbx
 * sub     r14, [rdi+758h]
 * mov     r8b, 1; CaseInSensitive
 * add     rdx, r14; String2
 * mov     rcx, r13; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140C01F55
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140C01F21
 * jmp     short loc_140C01F60
 * mov     rax, [rdi+760h]
 * mov     r15, [r14+rax]
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_1B68], r15
 * test    r15, r15
 * jz      loc_140C0907F
 * mov     edx, [r13+10h]
 * mov     ecx, edx
 * and     ecx, 1
 * mov     dword ptr [rsp+2568h+var_23E8], ecx
 * test    dl, 4
 * jz      short loc_140C01FC4
 * test    dword ptr [rdi+9DCh], 400h
 * mov     dword ptr [rsp+2568h+var_23E8], ecx
 * jz      short loc_140C01FC4
 * mov     ebx, ecx
 * or      ebx, 10h
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * test    r12b, dl
 * jz      loc_140C05C18
 * test    r13d, r13d
 * jnz     loc_140C05C18
 * mov     rax, [rdi+210h]
 * lea     rdx, [rsp+2568h+var_1358]
 * mov     rcx, r15
 * mov     [rsp+2568h+var_1B60], rdi
 * mov     r13, rdi
 * call    KeGuardDispatchICall
 * mov     r12d, [rsp+2568h+var_1344]
 * mov     r14, rax
 * mov     [rsp+2568h+var_2500], rax
 * mov     rax, [rsp+2568h+var_1350]
 * mov     dword ptr [rsp+2568h+var_2450], r12d
 * mov     [rsp+2568h+var_2400], rax
 * test    rax, rax
 * jz      loc_140C090B2
 * mov     rbx, [rsp+2568h+NtHeaders]
 * lea     rcx, [rsp+2568h+var_1518]
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     [rsp+2568h+var_1520], rax
 * xor     ebx, ebx
 * lea     edx, [rax+4]
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     [rcx], bl
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0205F
 * mov     r11d, ebx
 * cmp     [rdi+82Ch], ebx
 * jbe     loc_140C0226E
 * mov     ecx, [rsp+2568h+var_1518]
 * mov     edx, dword ptr [rsp+2568h+var_1520+4]
 * mov     r8d, dword ptr [rsp+2568h+var_1520]
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     rax, [rdi+0AC0h]
 * mov     r10, rdi
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24F8], r10
 * mov     r9d, eax
 * mov     ebx, [r10+828h]
 * add     rbx, r10
 * test    r8d, r8d
 * jz      short loc_140C020DC
 * cmp     edx, r11d
 * ja      short loc_140C020DC
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140C021F1
 * mov     r8d, r11d
 * mov     r12d, 2
 * sub     r8d, r9d
 * mov     r10, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C021BE
 * sub     ecx, 6
 * jz      loc_140C021B0
 * sub     ecx, 1
 * jz      loc_140C021A4
 * sub     ecx, r12d
 * jz      short loc_140C02199
 * sub     ecx, 12h
 * jz      short loc_140C02193
 * sub     ecx, r12d
 * jz      short loc_140C02168
 * sub     ecx, 3
 * jz      short loc_140C02142
 * cmp     ecx, 0Ah
 * jz      loc_140C021BE
 * mov     eax, 30h ; '0'
 * jmp     loc_140C021D2
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C021D2
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r10
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C021D2
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C021A8
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C021D2
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C021D2
 * mov     eax, [rbx+18h]
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C021D2
 * mov     ecx, [rbx+10h]
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C020FE
 * mov     r10, [rsp+2568h+var_24F8]
 * mov     r14, [rsp+2568h+var_2500]
 * mov     r12d, dword ptr [rsp+2568h+var_2450]
 * mov     r8d, 1
 * mov     edx, r9d
 * mov     ecx, ebx
 * mov     dword ptr [rsp+2568h+var_1520], r8d
 * sub     ecx, r10d
 * mov     dword ptr [rsp+2568h+var_1520+4], edx
 * mov     [rsp+2568h+var_1518], ecx
 * mov     r9d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r9d
 * jz      short loc_140C02229
 * cmp     eax, 0Ch
 * jz      short loc_140C02229
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C02235
 * cmp     [rbx+8], r14
 * jnz     short loc_140C02235
 * cmp     [rbx+10h], r12d
 * jz      short loc_140C0225C
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C0224B
 * mov     rax, [rsp+2568h+var_2400]
 * cmp     [rbx+20h], rax
 * jz      short loc_140C0225C
 * inc     r11d
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140C02267
 * jmp     loc_140C020A5
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140C05D8F
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     rcx, [rsp+2568h+NtHeaders]
 * lea     rdx, [rsp+2568h+var_1340]
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     eax, dword ptr [rsp+2568h+var_23E8]
 * mov     rbx, rcx
 * mov     [rsp+2568h+NtHeaders], rcx
 * mov     rcx, r15
 * mov     dword ptr [rsp+2568h+var_2450], eax
 * mov     rax, [rdi+210h]
 * mov     [rsp+2568h+var_1B50], rdi
 * call    KeGuardDispatchICall
 * mov     r12d, [rsp+2568h+var_132C]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_1338]
 * mov     dword ptr [rsp+2568h+var_24A0], r12d
 * mov     [rsp+2568h+var_21C0], r12d
 * mov     [rsp+2568h+var_2488], rax
 * test    rax, rax
 * jnz     short loc_140C02315
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C212C1
 * mov     r13d, r14d
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     r14, rbx
 * mov     eax, 0C000007Bh
 * jmp     loc_140C045BB
 * xor     eax, eax
 * mov     ecx, 4
 * mov     [rsp+2568h+var_1510], rax
 * xor     edx, edx
 * lea     rax, [rsp+2568h+var_1508]
 * lea     r15d, [rcx-3]
 * mov     [rax], dl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C02332
 * xor     eax, eax
 * mov     r11d, eax
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140C02538
 * mov     ecx, [rsp+2568h+var_1508]
 * mov     eax, r14d
 * mov     edx, dword ptr [rsp+2568h+var_1510+4]
 * mov     r8d, dword ptr [rsp+2568h+var_1510]
 * mov     r14, [rsp+2568h+var_2448]
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     rax, rbx
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rax, [rdi+0AC0h]
 * mov     r10, rdi
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_2500], r10
 * mov     r9d, eax
 * mov     ebx, [r10+828h]
 * add     rbx, r10
 * test    r8d, r8d
 * jz      short loc_140C023B7
 * cmp     edx, r11d
 * ja      short loc_140C023B7
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140C024CE
 * mov     r8d, r11d
 * mov     esi, 2
 * sub     r8d, r9d
 * mov     r10, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C02494
 * sub     ecx, 6
 * jz      loc_140C02487
 * sub     ecx, 1
 * jz      loc_140C0247B
 * sub     ecx, esi
 * jz      short loc_140C02470
 * sub     ecx, 12h
 * jz      short loc_140C0246A
 * sub     ecx, esi
 * jz      short loc_140C02440
 * sub     ecx, 3
 * jz      short loc_140C0241A
 * cmp     ecx, 0Ah
 * jz      loc_140C02494
 * mov     eax, 30h ; '0'
 * jmp     loc_140C024A8
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C024A8
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r10
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C024A8
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C0247F
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C024A8
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C024A8
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C024A8
 * mov     ecx, [rbx+10h]
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C023D8
 * mov     r10, [rsp+2568h+var_2500]
 * lea     r15d, [r8+1]
 * mov     r12d, dword ptr [rsp+2568h+var_24A0]
 * mov     r14, [rsp+2568h+var_2448]
 * mov     ecx, ebx
 * mov     dword ptr [rsp+2568h+var_1510], r15d
 * sub     ecx, r10d
 * mov     edx, r9d
 * mov     [rsp+2568h+var_1508], ecx
 * mov     r8d, r15d
 * mov     dword ptr [rsp+2568h+var_1510+4], edx
 * mov     eax, [rbx]
 * cmp     eax, r15d
 * jz      short loc_140C02500
 * cmp     eax, 0Ch
 * jz      short loc_140C02500
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C0250C
 * cmp     [rbx+8], r14
 * jnz     short loc_140C0250C
 * cmp     [rbx+10h], r12d
 * jz      short loc_140C0256F
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r15d
 * ja      short loc_140C02522
 * mov     rax, [rsp+2568h+var_2488]
 * cmp     [rbx+20h], rax
 * jz      short loc_140C0256F
 * inc     r11d
 * mov     r15d, 1
 * cmp     r11d, [rdi+82Ch]
 * jb      loc_140C02380
 * mov     ecx, dword ptr [rsp+2568h+var_23E8]
 * mov     eax, [rsp+2568h+var_21C0]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * test    cl, 10h
 * jz      short loc_140C02581
 * test    dword ptr [rdi+9DCh], 400h
 * jnz     short loc_140C02581
 * mov     r12d, ecx
 * and     r12d, 0FFFFFFEFh
 * mov     dword ptr [rsp+2568h+var_2450], r12d
 * jmp     short loc_140C02589
 * test    rbx, rbx
 * jz      short loc_140C02538
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C05B6D
 * mov     r12d, dword ptr [rsp+2568h+var_2450]
 * mov     r13, [rsp+2568h+var_2488]
 * test    r12b, 10h
 * jz      short loc_140C025B2
 * mov     rdx, r13
 * mov     rcx, rdi
 * call    sub_140BF1D30
 * test    eax, eax
 * jnz     short loc_140C025B2
 * and     r12d, 0FFFFFFEFh
 * mov     dword ptr [rsp+2568h+var_2450], r12d
 * mov     eax, r12d
 * and     eax, r15d
 * mov     r15, [rdi+528h]
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     eax, 1
 * xor     r14d, eax
 * add     r14d, eax
 * cli
 * mov     rcx, gs:20h
 * mov     rbx, [rsp+2568h+var_1FA8]
 * mov     rax, [rbx+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rbx+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     dl, 1
 * mov     rax, [rbx+0F8h]
 * call    KeGuardDispatchICall
 * mov     rdi, [r15]
 * cmp     rdi, r15
 * jz      short loc_140C02664
 * mov     r8, [rbx+758h]
 * mov     r9, [rbx+768h]
 * mov     r10, [rbx+760h]
 * mov     rcx, rdi
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edx, [rcx+r9]
 * add     rdx, rax
 * cmp     r13, rax
 * jb      short loc_140C0264B
 * cmp     r13, rdx
 * jb      short loc_140C02655
 * mov     rdi, [rdi]
 * cmp     rdi, r15
 * jnz     short loc_140C02630
 * jmp     short loc_140C02664
 * mov     rax, [rbx+0E8h]
 * mov     edx, r14d
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     rax, [rbx+128h]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+180h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rbx+9D8h], 20000000h
 * jz      short loc_140C02712
 * mov     r8d, r12d
 * lea     rcx, [rsp+2568h+var_1B60]
 * mov     rdx, r13
 * call    sub_140BF8ECC
 * mov     rdx, [rsp+2568h+var_2428]
 * mov     r13, [rsp+2568h+var_1B60]
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdi, r13
 * mov     rdx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rdx
 * mov     rdx, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2460], rdx
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], rdx
 * mov     [rsp+2568h+var_1FA8], r13
 * test    eax, eax
 * jns     loc_140C05B6D
 * jmp     loc_140C045A8
 * xor     eax, eax
 * lea     r9, [rsp+2568h+var_21C0]
 * xor     r8d, r8d
 * mov     [rsp+2568h+var_1088], rax
 * mov     [rsp+2568h+var_1318], eax
 * mov     rcx, r13
 * mov     rax, [rbx+200h]
 * lea     edi, [r8+1]
 * mov     dl, dil
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C02754
 * mov     [rsp+2568h+var_21C0], ecx
 * jmp     short loc_140C0275B
 * mov     ecx, [rsp+2568h+var_21C0]
 * mov     [rsp+2568h+var_10A0], rax
 * lea     r9, [rsp+2568h+var_21C0]
 * mov     rax, [rbx+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+2568h+var_1324], ecx
 * mov     dl, dil
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2568h+var_2500], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140C027A2
 * mov     [rsp+2568h+var_21C0], eax
 * jmp     short loc_140C027A9
 * mov     eax, [rsp+2568h+var_21C0]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * lea     r9, [rsp+2568h+var_21C0]
 * mov     [rsp+2568h+var_1098], rcx
 * mov     r8d, 0Ah
 * mov     [rsp+2568h+var_1320], eax
 * mov     rcx, r13
 * mov     rax, [rbx+200h]
 * mov     dl, dil
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C027EF
 * mov     [rsp+2568h+var_21C0], ecx
 * jmp     short loc_140C027F6
 * mov     ecx, [rsp+2568h+var_21C0]
 * mov     [rsp+2568h+var_1090], rax
 * mov     rax, [rbx+208h]
 * mov     [rsp+2568h+var_131C], ecx
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     loc_140C029CD
 * test    dword ptr [rbx+9D8h], 100000h
 * jz      loc_140C212ED
 * cmp     [rbx+918h], eax
 * jnz     loc_140C029C8
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r14
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r13
 * mov     r13d, r15d
 * mov     dword ptr [rbx+918h], 1
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C029A6
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C029A6
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140C029A6
 * mov     ecx, [rbx+0A74h]
 * mov     r12d, r15d
 * mov     eax, [rbx+804h]
 * mov     r9, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     rdi, [rdx+rcx*8]
 * cmp     rdx, rdi
 * jz      short loc_140C02933
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, rdi
 * jnz     short loc_140C0290D
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C0299E
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0298E
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     rdi, [rsp+2568h+var_1B60]
 * mov     eax, 0C000007Bh
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C045BB
 * mov     r13d, r15d
 * jmp     short loc_140C029A6
 * mov     rax, [rbx+498h]
 * lea     rdx, [rsp+2568h+var_1B38]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_1080], rax
 * mov     eax, [rsp+2568h+var_1B38]
 * mov     [rsp+2568h+var_1314], eax
 * mov     eax, [rdi+54h]
 * mov     [rsp+2568h+var_10A8], r13
 * mov     r13d, [rbx+804h]
 * mov     [rsp+2568h+var_1328], eax
 * lea     eax, [r13+120h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C02B49
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r10, rax
 * mov     [rsp+2568h+var_2498], rax
 * xor     eax, eax
 * test    r10, r10
 * jz      loc_140C02B79
 * mov     edx, [rbx+9D8h]
 * test    dl, 2
 * jnz     loc_140C02B3F
 * mov     ecx, [rbx+804h]
 * and     edx, 10000000h
 * mov     r9, [rbx+7E8h]
 * neg     edx
 * sbb     r8d, r8d
 * and     r8d, [rbx+944h]
 * cmp     ecx, 8
 * jb      short loc_140C02A98
 * mov     eax, ecx
 * shr     rax, 3
 * xor     edx, edx
 * mov     [rbx], rdx
 * add     ecx, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rax, 1
 * jnz     short loc_140C02A88
 * test    ecx, ecx
 * jz      short loc_140C02AA6
 * mov     [rbx], al
 * inc     rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C02A9C
 * mov     rdi, r14
 * mov     r14d, r15d
 * mov     r15d, [r10+944h]
 * mov     ebx, r12d
 * mov     [r10+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140C02B21
 * test    dword ptr [r10+9D8h], 8000000h
 * jnz     short loc_140C02B18
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rdi
 * mov     dword ptr [rsp+2568h+var_2450], ebx
 * test    r8d, r8d
 * jz      short loc_140C02B18
 * mov     rax, [r10+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rdi
 * mov     dword ptr [rsp+2568h+var_2450], ebx
 * jmp     short loc_140C02B30
 * mov     rax, [r10+108h]
 * jmp     short loc_140C02B28
 * mov     rax, [r10+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+2568h+var_2498]
 * mov     [r10+944h], r15d
 * and     dword ptr [r10+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C02B5A
 * mov     r10, rbx
 * mov     [rsp+2568h+var_2498], rbx
 * mov     [rbx+804h], eax
 * mov     edx, 6
 * lea     rdi, [r10+r13]
 * add     [r10+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2428], rdi
 * test    r10, r10
 * jnz     short loc_140C02BA3
 * mov     rdi, [rsp+2568h+var_1B60]
 * mov     [rsp+2568h+var_1B50], rax
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     eax, 0C000009Ah
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C045B3
 * mov     rsi, [rsp+2568h+var_2498]
 * lea     r12, [rsp+2568h+var_10A8]
 * mov     [rsp+2568h+var_24F8], rdi
 * lea     r13, [rsp+2568h+var_1328]
 * mov     [rsp+2568h+var_2510], rdx
 * mov     r15d, 1
 * mov     [rsp+2568h+var_2428], rdi
 * xor     r8d, r8d
 * mov     r14d, [r13+0]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r12]
 * mov     rax, rdi
 * mov     dword ptr [rsp+2568h+var_2508], r14d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140C02BEB
 * test    ecx, ecx
 * jz      short loc_140C02C09
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C02BFE
 * xor     eax, eax
 * lea     rcx, [r11+r14]
 * mov     [rdi], eax
 * mov     rax, r11
 * mov     [rdi+8], r11
 * mov     [rdi+10h], r14d
 * mov     rdi, r11
 * add     [rsi+848h], r14d
 * mov     r9d, [rsi+834h]
 * mov     r10, [rsi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140C02C45
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C02C39
 * mov     r8d, r14d
 * mov     rbx, r10
 * shr     r8d, 7
 * test    r8d, r8d
 * jz      short loc_140C02CB5
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C02C63
 * mov     rcx, rdi
 * sub     rcx, r11
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * mov     [rsp+2568h+var_1B28], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C02C5E
 * mov     r14d, dword ptr [rsp+2568h+var_2508]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C02CDB
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C02CC6
 * test    edx, edx
 * jz      short loc_140C02CF3
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r15
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C02CDF
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C02D05
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C02CFF
 * mov     rdi, [rsp+2568h+var_2428]
 * lea     edx, [rax+6]
 * btr     ebx, 1Fh
 * add     r12, 8
 * mov     [rdi+14h], ebx
 * add     rdi, 30h ; '0'
 * add     [rsi+848h], r14d
 * lea     r14d, [rax+4]
 * add     r13, r14
 * mov     [rsp+2568h+var_2428], rdi
 * sub     [rsp+2568h+var_2510], r15
 * jnz     loc_140C02BD6
 * mov     r15, [rsp+2568h+var_24F8]
 * mov     r13, [rsp+2568h+var_2498]
 * mov     rbx, [rsp+2568h+var_2488]
 * mov     dword ptr [r15], 2Ch ; ','
 * mov     [r15+18h], rbx
 * mov     eax, [r13+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C02D9D
 * bt      eax, 14h
 * jb      short loc_140C02D9D
 * test    dword ptr [r13+9DCh], 8000h
 * jz      short loc_140C02D9D
 * or      dword ptr [r15+20h], 1
 * mov     rdx, rbx
 * mov     rcx, r13
 * call    sub_140BF1D30
 * test    eax, eax
 * jz      short loc_140C02D9D
 * or      [r15+20h], r14d
 * mov     r8d, dword ptr [rsp+2568h+var_24A0]
 * lea     rax, [rsp+2568h+var_21B0]
 * mov     rdx, [rsp+2568h+var_2448]
 * lea     rcx, [rsp+2568h+var_1B50]
 * mov     [rsp+2568h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+2568h+var_21AC]
 * mov     [rsp+2568h+var_1B50], r13
 * mov     [rsp+2568h+ResourceLength], rax
 * mov     eax, dword ptr [rsp+2568h+var_2450]
 * mov     dword ptr [rsp+2568h+ResourceBuffer], eax
 * mov     [rsp+2568h+var_1B60], r13
 * call    sub_140BEF0B0
 * xor     r9d, r9d
 * test    eax, eax
 * jns     short loc_140C02E0C
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     dword ptr [rsp+2568h+var_2468], ecx
 * jmp     loc_140C0458D
 * mov     rdi, [rsp+2568h+var_1B50]
 * mov     ecx, 30h ; '0'
 * mov     r8d, [rsp+2568h+var_21B0]
 * mov     r13, rdi
 * sub     r13, [rsp+2568h+var_2498]
 * sub     r8d, [rsp+2568h+var_21AC]
 * add     r13, r15
 * mov     r14d, [rsp+2568h+var_21AC]
 * lea     edx, [rcx-2Ah]
 * add     r14, rbx
 * mov     [rsp+2568h+var_24F8], r13
 * mov     rbx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], rbx
 * lea     r12, [r13+0C0h]
 * mov     ebx, dword ptr [rsp+2568h+var_2468]
 * mov     rax, r12
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rbx
 * lea     ebx, [rcx-2Fh]
 * mov     [rsp+2568h+var_1B60], rdi
 * mov     [rsp+2568h+var_2498], r12
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C02E95
 * test    ecx, ecx
 * jz      short loc_140C02EB3
 * mov     [rax], r9b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C02EA8
 * xor     eax, eax
 * mov     ecx, r8d
 * mov     [r12], eax
 * add     rcx, r14
 * mov     [r12+8], r14
 * mov     r9, r14
 * mov     [r12+10h], r8d
 * mov     rax, r14
 * add     [rdi+848h], r8d
 * mov     r11d, [rdi+834h]
 * mov     r15, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C02EF5
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C02EE9
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C02F73
 * mov     r13d, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C02F19
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1B20], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C02F14
 * mov     r12, [rsp+2568h+var_2498]
 * mov     r13, [rsp+2568h+var_24F8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C02FA2
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C02F84
 * lea     r12, [r13+0C0h]
 * test    r8d, r8d
 * jz      short loc_140C02FC4
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r9
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C02FA7
 * lea     r12, [r13+0C0h]
 * mov     rax, rbx
 * jmp     short loc_140C02FCB
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C02FC9
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1B60], rdi
 * mov     [r12+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140C032ED
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0314B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     r11, rax
 * mov     [rsp+2568h+var_2498], rax
 * xor     eax, eax
 * test    r11, r11
 * jz      loc_140C02B81
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C03141
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r9, [rdi+7E8h]
 * neg     ecx
 * mov     rcx, rdi
 * sbb     r8d, r8d
 * and     r8d, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C03087
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rcx], rbx
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdx, 1
 * jnz     short loc_140C03077
 * xor     edx, edx
 * test    eax, eax
 * jz      short loc_140C03097
 * mov     [rcx], dl
 * inc     rcx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0308D
 * mov     r12d, [r11+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     [r11+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140C03123
 * test    dword ptr [r11+9D8h], 8000000h
 * jnz     short loc_140C0311A
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r8d, r8d
 * jz      short loc_140C0311A
 * mov     rax, [r11+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C03132
 * mov     rax, [r11+108h]
 * jmp     short loc_140C0312A
 * mov     rax, [r11+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_2498]
 * mov     [r11+944h], r12d
 * and     dword ptr [r11+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0315C
 * mov     r11, rdi
 * mov     [rsp+2568h+var_2498], rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [r11+82Ch]
 * add     r13, r11
 * xor     eax, eax
 * mov     [rsp+2568h+var_2430], r13
 * test    r11, r11
 * jz      loc_140C02B81
 * lea     ecx, [rax+30h]
 * mov     [rsp+2568h+var_2430], r13
 * lea     edx, [rcx-2Ah]
 * mov     r14, r13
 * lea     r12d, [rcx-2Fh]
 * mov     rax, r13
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140C03193
 * test    ecx, ecx
 * jz      short loc_140C031B0
 * mov     [rax], bl
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C031A6
 * mov     rax, [rsp+2568h+var_2500]
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     r8, rax
 * mov     dword ptr [r13+0], 0Dh
 * mov     [r13+8], rax
 * mov     [r13+10h], r15d
 * add     [r11+848h], r15d
 * lea     rcx, [rax+r15]
 * mov     r10d, [r11+834h]
 * mov     r11, [r11+838h]
 * jmp     short loc_140C031F2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C031EB
 * mov     r9d, r15d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C03275
 * mov     r15, [rsp+2568h+var_2500]
 * mov     rsi, r12
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140C0321D
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     [rsp+2568h+var_1B18], rdx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C03218
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     r13, r14
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0329B
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C03286
 * test    edx, edx
 * jz      short loc_140C032BC
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0329F
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     rax, rbx
 * jmp     short loc_140C032C3
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C032C1
 * mov     r10, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * mov     rbx, r13
 * mov     r13, [rsp+2568h+var_24F8]
 * add     [r10+848h], r15d
 * jmp     short loc_140C032FE
 * mov     r10, rdi
 * mov     [rsp+2568h+var_2498], rdi
 * mov     dword ptr [rbx], 0Dh
 * mov     rax, [rsp+2568h+var_2430]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     r12, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2430], rax
 * xor     eax, eax
 * test    dword ptr [r10+9D8h], 20000000h
 * jz      short loc_140C0335D
 * mov     r8d, dword ptr [rsp+2568h+var_24E8]
 * test    r8d, r8d
 * jz      short loc_140C0335D
 * mov     rdx, [rsp+2568h+var_2500]
 * lea     r9, [rbx+1Ch]
 * mov     rcx, r10
 * call    sub_14051C5AC
 * mov     r10, [rsp+2568h+var_2498]
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      short loc_140C03370
 * mov     dword ptr [rbx+18h], 1
 * mov     [rsp+2568h+var_1B50], r10
 * test    r10, r10
 * jz      loc_140C02B89
 * mov     dword ptr [r13+90h], 23h ; '#'
 * mov     rdi, r10
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1B60], r10
 * jb      loc_140C0346D
 * mov     rax, [r10+208h]
 * mov     rcx, [rsp+2568h+var_2488]
 * mov     r13, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140C03405
 * mov     r12, [rsp+2568h+var_2430]
 * mov     r13d, r15d
 * mov     rcx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_1B50], rax
 * mov     eax, 0C000009Ah
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], rcx
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C045BB
 * mov     ebx, [rax+50h]
 * mov     rdi, [rsp+2568h+var_24F8]
 * mov     r8, [rsp+2568h+var_2488]
 * add     rbx, r8
 * mov     edx, [rdi+0B8h]
 * or      edx, 2
 * mov     [rdi+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r13+70h]
 * cmp     rax, r8
 * jb      short loc_140C0344A
 * cmp     rax, rbx
 * jnb     short loc_140C0344A
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [rdi+0A8h], rax
 * mov     [rdi+0B8h], ecx
 * mov     rax, [r13+78h]
 * cmp     rax, r8
 * jb      short loc_140C03475
 * cmp     rax, rbx
 * jnb     short loc_140C03475
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [rdi+0B0h], rax
 * mov     [rdi+0B8h], ecx
 * jmp     short loc_140C03475
 * mov     r8, [rsp+2568h+var_2488]
 * mov     r13, [rsp+2568h+var_2498]
 * mov     rcx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rcx
 * mov     rdi, rcx
 * mov     [rsp+2568h+var_1B60], r13
 * test    dword ptr [r13+9D8h], 200000h
 * jnz     short loc_140C034CA
 * mov     [rsp+2568h+var_2430], rcx
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C05B5A
 * mov     rax, [r13+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2500], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C0350B
 * mov     rdx, rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rsp+2568h+var_2430], rdx
 * mov     eax, 0C000007Bh
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * jmp     loc_140C04595
 * mov     ecx, dword ptr [rsp+2568h+var_24A0]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * xor     eax, eax
 * mov     r13, rdx
 * movzx   edx, word ptr [rbx+6]
 * shr     r13, 3
 * mov     [rsp+2568h+var_24A8], r13
 * mov     word ptr [rsp+2568h+var_2450], dx
 * test    dx, dx
 * jnz     loc_140C0376C
 * mov     r13, [rsp+2568h+var_2498]
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C2131A
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     [r13+918h], eax
 * jz      short loc_140C0358F
 * mov     rdx, rdi
 * mov     [rsp+2568h+var_2430], rdx
 * jmp     loc_140C0375A
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2430], rdi
 * add     rax, r13
 * mov     [r13+920h], rax
 * xor     eax, eax
 * mov     [r13+928h], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     qword ptr [r13+930h], 10Fh
 * mov     [r13+938h], rax
 * mov     dword ptr [r13+918h], 1
 * bt      ecx, 1Dh
 * jb      loc_140C0375A
 * test    dword ptr [r13+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C0375A
 * mov     [rsp+2568h+var_2430], rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140C0375A
 * mov     ecx, [r13+0A74h]
 * mov     r11, r12
 * mov     eax, [r13+804h]
 * mov     rbx, r13
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     [rsp+2568h+var_2428], r12
 * mov     ecx, eax
 * mov     r12d, r15d
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2430], rdi
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C036DF
 * mov     [rsp+2568h+var_2430], rdi
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C036B7
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C0375A
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0374A
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_2430], rdi
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     eax, 0C000007Bh
 * jmp     loc_140C0459D
 * mov     rdi, [rsp+2568h+var_2448]
 * movzx   r11d, word ptr [rbx+14h]
 * mov     r8, rdi
 * add     rbx, 18h
 * mov     eax, r13d
 * add     r11, rbx
 * mov     [rsp+2568h+var_24B8], rdi
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_2428], r12
 * lea     rcx, [rax+rax*2]
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * lea     rax, [rdi+rcx*4]
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rsp+2568h+var_2490], rax
 * xor     eax, eax
 * mov     ecx, eax
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, edx
 * mov     rdx, [rsp+2568h+var_2498]
 * mov     rbx, rdx
 * test    eax, eax
 * jz      loc_140C042AE
 * mov     r8, [rsp+2568h+var_2430]
 * mov     rdx, r12
 * mov     r12, [rsp+2568h+var_2490]
 * mov     eax, r15d
 * movzx   r15d, word ptr [rsp+2568h+var_2450]
 * mov     r13, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r14, r11
 * mov     [rsp+2568h+var_2430], r8
 * mov     [rsp+2568h+var_2428], rdx
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     r9d, eax
 * mov     r10, rdx
 * mov     eax, ecx
 * mov     r11, r8
 * lea     rax, [rax+rax*4]
 * mov     r8d, [r14+rax*8+0Ch]
 * mov     edx, [r14+rax*8+10h]
 * mov     [rsp+2568h+var_24C8], rax
 * mov     eax, [r14+rax*8+8]
 * cmp     edx, eax
 * mov     dword ptr [rsp+2568h+var_24E8], r8d
 * cmovbe  edx, eax
 * add     edx, r8d
 * mov     dword ptr [rsp+2568h+var_24E0], edx
 * test    ecx, ecx
 * jz      short loc_140C03876
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r14+rax*8+0Ch]
 * jb      loc_140C03ED0
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, r12
 * jz      loc_140C03E52
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r15, [rsp+2568h+var_2430]
 * mov     ecx, [rax]
 * mov     r10, r11
 * mov     eax, [rax+4]
 * mov     r11, r15
 * cmp     ecx, edx
 * jnb     loc_140C03E35
 * cmp     eax, r8d
 * jbe     loc_140C03E35
 * cmp     ecx, r8d
 * jb      loc_140C040DF
 * cmp     eax, edx
 * ja      loc_140C040DF
 * mov     r8, [rsp+2568h+var_24B8]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C038ED
 * add     rax, [rsp+2568h+var_2488]
 * test    byte ptr [rax], 20h
 * jz      loc_140C03E03
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     r15d, r12d
 * mov     r9, [rsp+2568h+var_24B0]
 * mov     rdi, rbx
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     r12, [rsp+2568h+var_2428]
 * mov     r13, [rsp+2568h+var_2430]
 * mov     edx, [r9+rax*8+0Ch]
 * mov     ecx, [r9+rax*8+10h]
 * mov     eax, [r9+rax*8+8]
 * cmp     ecx, eax
 * mov     dword ptr [rsp+2568h+var_2510], edx
 * cmovbe  ecx, eax
 * mov     rax, [rbx+418h]
 * add     ecx, edx
 * mov     rdx, [rsp+2568h+var_2488]
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * mov     [rsp+2568h+var_24F0], rax
 * mov     eax, dword ptr [rsp+2568h+var_2510]
 * cmp     [r11], eax
 * jb      short loc_140C0396F
 * mov     eax, dword ptr [rsp+2568h+var_24F8]
 * cmp     [r11+4], eax
 * jbe     loc_140C03E80
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r11d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     rcx, [rsp+2568h+var_2498]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C213A6
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C03E80
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2430], r13
 * add     rax, rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     rax, r14
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     dword ptr [rbx+918h], 1
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * bt      ecx, 1Dh
 * jb      loc_140C03B8A
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C03E88
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140C03E88
 * mov     ecx, [rbx+0A74h]
 * mov     edi, r15d
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2430], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C03B03
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C03ADB
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C03B82
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C03B6D
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r11, [rsp+2568h+var_24F0]
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     r8d, [r11]
 * mov     r14, rax
 * add     r8, [rsp+2568h+var_2488]
 * mov     rcx, r11
 * mov     rax, [rbx+420h]
 * mov     rdi, rbx
 * mov     rdx, [rsp+2568h+var_2488]
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     r12, [rsp+2568h+var_2428]
 * mov     r13, [rsp+2568h+var_2430]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+2568h+var_2510]
 * cmp     [rax], ecx
 * jb      short loc_140C03BDF
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * cmp     [rax+4], ecx
 * jbe     loc_140C03E8D
 * mov     rdx, [rsp+2568h+var_2488]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     rcx, [rsp+2568h+var_2498]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C2137B
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C03E8D
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2430], r13
 * add     rax, rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rbx+920h], rax
 * mov     r11, r12
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * mov     dword ptr [rbx+918h], 1
 * mov     [rsp+2568h+NtHeaders], r14
 * bt      ecx, 1Dh
 * jb      loc_140C03EAC
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C03EAC
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140C03EAC
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2428], r12
 * mov     ecx, eax
 * mov     r12d, r15d
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2430], r13
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C03D6D
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C03D47
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C03EC6
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r15, [rsp+2568h+var_2430]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C03DE4
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_2430], r15
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     r8d, dword ptr [rsp+2568h+var_24E8]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24B8], rax
 * cmp     rax, [rsp+2568h+var_2490]
 * jnz     loc_140C0389F
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * movzx   r15d, word ptr [rsp+2568h+var_2450]
 * mov     r14, [rsp+2568h+var_24B0]
 * mov     r12, [rsp+2568h+var_2490]
 * inc     ecx
 * movzx   eax, r15w
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, eax
 * jnb     loc_140C0429C
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     rdx, [rsp+2568h+var_2428]
 * mov     r8, [rsp+2568h+var_2430]
 * jmp     loc_140C0381F
 * mov     rax, r14
 * jmp     loc_140C03B8A
 * jmp     loc_140C03B8A
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r12d, r15d
 * mov     r15, [rsp+2568h+var_2430]
 * mov     r13, [rsp+2568h+NtHeaders]
 * jmp     loc_140C03E03
 * mov     r12d, r15d
 * mov     r13, r14
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r15, [rsp+2568h+var_2430]
 * jmp     loc_140C03E0B
 * mov     r13, [rsp+2568h+NtHeaders]
 * jmp     short loc_140C03EB2
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21349
 * cmp     [rbx+918h], eax
 * jnz     loc_140C040C5
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2430], r11
 * add     rax, rbx
 * mov     [rsp+2568h+var_2428], r10
 * mov     [rbx+920h], rax
 * mov     r14, r13
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     dword ptr [rbx+918h], 1
 * mov     [rsp+2568h+NtHeaders], r13
 * bt      ecx, 1Dh
 * jb      loc_140C040CD
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C040CD
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r13
 * test    cl, 1
 * jz      loc_140C040CD
 * mov     ecx, [rbx+0A74h]
 * mov     r12d, r9d
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2430], r11
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r13
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      short loc_140C0404F
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r14
 * jnz     short loc_140C04027
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C040C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     ecx, ecx
 * mov     rax, [rbx+0A80h]
 * cmp     [rbx+918h], ecx
 * jnz     short loc_140C040B5
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rax, [rbx+588h]
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     r13, [rsp+2568h+var_2498]
 * mov     eax, 0C000007Bh
 * jmp     loc_140C0459D
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C213CE
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C040C5
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2430], r11
 * add     rax, rbx
 * mov     [rsp+2568h+var_2428], r10
 * mov     [rbx+920h], rax
 * mov     r14, r13
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     dword ptr [rbx+918h], 1
 * mov     [rsp+2568h+NtHeaders], r13
 * bt      ecx, 1Dh
 * jb      loc_140C040CD
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C040CD
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r13
 * test    cl, 1
 * jz      loc_140C040CD
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2430], r11
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r13
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      short loc_140C04257
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r14
 * jnz     short loc_140C0422F
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C040C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C040B5
 * xor     rcx, r8
 * jmp     loc_140C0408A
 * mov     r8, [rsp+2568h+var_24B8]
 * mov     r13, [rsp+2568h+var_24A8]
 * jmp     short loc_140C042B2
 * movzx   r15d, ax
 * mov     r14, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     rdi, r14
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * mov     r10, [rsp+2568h+var_2428]
 * mov     r11, [rsp+2568h+var_2430]
 * cmp     r8, [rsp+2568h+var_2490]
 * jz      loc_140C044E3
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C21400
 * cmp     [rbx+918h], eax
 * jnz     loc_140C040CD
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2430], r11
 * add     rax, rbx
 * mov     [rsp+2568h+var_2428], r10
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     dword ptr [rbx+918h], 1
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r14
 * bt      ecx, 1Dh
 * jb      loc_140C040CD
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C040CD
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140C040CD
 * mov     ecx, [rbx+0A74h]
 * mov     r13, r10
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2430], r11
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], rdi
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      short loc_140C0445F
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r14
 * jnz     short loc_140C04437
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C040C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C044CE
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * jmp     loc_140C040CD
 * test    r13d, r13d
 * jz      short loc_140C044F1
 * lea     edx, [r13+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C044F3
 * mov     edx, eax
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r15w
 * mov     dword ptr [rsp+2568h+var_24F8], r14d
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r14+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C04708
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     loc_140C045D3
 * mov     rcx, [rsp+2568h+var_2460]
 * mov     eax, 0C000009Ah
 * mov     r13, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2460], rcx
 * mov     rcx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], rcx
 * mov     rcx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rcx
 * mov     rcx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], rcx
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rsp+2568h+var_1FA8], r13
 * mov     rdi, r13
 * cmp     eax, 0C000010Eh
 * jz      loc_140C05B6D
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C0CADA
 * jmp     loc_140C05C18
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C046FF
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0461D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0460D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0462D
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C04623
 * mov     r13d, [rdi+944h]
 * mov     r14d, r12d
 * mov     r12, [rsp+2568h+var_2430]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C046D0
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C046B7
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C046B7
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], r15
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C046DF
 * mov     rax, [rdi+108h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * jmp     short loc_140C046E2
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r12d, r14d
 * mov     r14d, dword ptr [rsp+2568h+var_24F8]
 * movzx   r15d, word ptr [rsp+2568h+var_2450]
 * mov     [rdi+944h], r13d
 * mov     r13, [rsp+2568h+var_24A8]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C04711
 * mov     rdi, rbx
 * mov     [rbx+804h], ecx
 * mov     r10d, 1
 * mov     r8d, r14d
 * add     [rdi+82Ch], r10d
 * add     r8, rdi
 * mov     rbx, rdi
 * mov     [rsp+2568h+var_2460], r8
 * mov     [rsp+2568h+var_2498], rbx
 * mov     rax, r8
 * lea     ecx, [r10+2Fh]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C04743
 * test    ecx, ecx
 * jz      short loc_140C04761
 * mov     [rax], dil
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C04756
 * mov     rdx, [rsp+2568h+var_2448]
 * xor     eax, eax
 * mov     dword ptr [r8], 1Eh
 * mov     [r8+8], rdx
 * mov     [r8+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C04788
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C04786
 * mov     rax, [rsp+2568h+var_2488]
 * btr     ecx, 1Fh
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r14, [rsp+2568h+var_2430]
 * mov     [r8+14h], ecx
 * lea     rcx, [r8+30h]
 * mov     [r8+18h], rax
 * mov     rax, [rsp+2568h+var_2500]
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+var_2428], r11
 * mov     eax, [rax+50h]
 * mov     [r8+20h], eax
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [r8+24h], eax
 * mov     [r8+28h], r15w
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2458], r8
 * mov     [rsp+2568h+var_1B50], rbx
 * mov     [rsp+2568h+var_24F0], rcx
 * test    r13d, r13d
 * jz      short loc_140C04828
 * lea     r12d, [r13-1]
 * add     r12, 7
 * and     r12, 0FFFFFFFFFFFFFFF8h
 * add     r12, rcx
 * jmp     short loc_140C0482B
 * mov     r12, rcx
 * movzx   eax, r15w
 * mov     [rsp+2568h+var_24C8], r12
 * lea     rcx, [rax+rax*2]
 * lea     rdi, [r12+rcx*8]
 * mov     [rsp+2568h+var_24B8], rdi
 * lea     rax, [rdx+0Ch]
 * test    r13d, r13d
 * jnz     short loc_140C04858
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     r13, rbx
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rbx
 * cmp     ax, r15w
 * jnb     short loc_140C048E2
 * movzx   edx, r15w
 * lea     rax, [r12+8]
 * mov     r15, r8
 * mov     [rsp+2568h+var_2460], r8
 * mov     [rsp+2568h+var_2458], r8
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_24D0], rbx
 * xor     ebx, ebx
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2428], r11
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     ecx, 2
 * mov     [rax-8], ebx
 * mov     [rax-4], ebx
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r10
 * jnz     short loc_140C048C6
 * sub     rdx, r10
 * jnz     short loc_140C048C1
 * jmp     short loc_140C048F2
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2458]
 * cmp     r12, rdi
 * jz      loc_140C05B52
 * lea     rax, [r13+9DCh]
 * mov     [rsp+2568h+var_2498], rax
 * jmp     short loc_140C04924
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2430]
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r12, [rsp+2568h+var_24B0]
 * xor     eax, eax
 * mov     edi, r8d
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     r8, r11
 * mov     r10, r15
 * mov     r11, [rsp+2568h+var_2460]
 * mov     rbx, r9
 * test    dword ptr [r12+24h], 2000000h
 * mov     r15d, eax
 * jnz     loc_140C04C1B
 * mov     edx, [r12]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C04973
 * cmp     dword ptr [r12+4], 4742444Bh
 * jz      loc_140C04C1B
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, r8
 * mov     [rsp+2568h+var_2428], rcx
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2458], r10
 * mov     [rsp+2568h+var_2460], r11
 * mov     [rsp+2568h+var_24D0], r13
 * cmp     edx, 45474150h
 * jnz     short loc_140C04A1E
 * movzx   ecx, word ptr [r12+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C049D9
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C049D9
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C04A1B
 * mov     [rsp+2568h+var_2460], r11
 * mov     r11, rbx
 * mov     [rsp+2568h+var_2430], r14
 * mov     r14d, edi
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_2458], r10
 * mov     [rsp+2568h+var_2428], r8
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C04C2B
 * mov     rcx, r8
 * cmp     edx, 41525245h
 * jnz     short loc_140C04A3E
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jnz     short loc_140C04A3E
 * mov     r14d, edi
 * mov     r11, rbx
 * jmp     loc_140C04C2B
 * mov     rdx, [r13+950h]
 * mov     rax, r11
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     rbx, r12
 * mov     rdi, [r13+958h]
 * mov     r8d, 7
 * mov     r9, [r13+960h]
 * sub     rbx, rdx
 * mov     r10, [r13+968h]
 * mov     [rsp+2568h+var_2460], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, r14
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2430], rax
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_2428], rcx
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     cl, [rbx+rdx]
 * mov     al, [rdx]
 * add     rdx, [rsp+2568h+var_1FB0]
 * cmp     cl, al
 * jnz     short loc_140C04AD8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C04ABC
 * jmp     loc_140C04C2B
 * mov     rax, [rsp+2568h+var_2460]
 * mov     edx, 8
 * mov     [rsp+2568h+var_2460], rax
 * mov     rbx, r12
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], rax
 * mov     [rsp+2568h+var_24D0], r13
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     rcx, [rbx]
 * add     rbx, 8
 * mov     rax, [rdi]
 * add     rdi, 8
 * cmp     rcx, rax
 * jnz     short loc_140C04B79
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C04B38
 * test    edx, edx
 * jz      loc_140C04C2B
 * mov     r8d, 1
 * mov     cl, [rbx]
 * add     rbx, r8
 * mov     al, [rdi]
 * add     rdi, r8
 * cmp     cl, al
 * jnz     short loc_140C04B7F
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C04B61
 * jmp     loc_140C04C2B
 * mov     r8d, 1
 * mov     rdx, r12
 * mov     ebx, 4
 * sub     rdx, r9
 * or      edi, 0FFFFFFFFh
 * mov     cl, [rdx+r9]
 * mov     al, [r9]
 * add     r9, r8
 * cmp     cl, al
 * jnz     short loc_140C04BA4
 * add     ebx, edi
 * jnz     short loc_140C04B8D
 * jmp     loc_140C04C2B
 * mov     rax, [rsp+2568h+var_2460]
 * mov     rdx, r12
 * mov     [rsp+2568h+var_2460], rax
 * mov     ebx, 6
 * mov     rax, [rsp+2568h+var_2458]
 * sub     rdx, r10
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], rax
 * mov     [rsp+2568h+var_24D0], r13
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     cl, [rdx+r10]
 * mov     al, [r10]
 * add     r10, r8
 * cmp     cl, al
 * jnz     short loc_140C04C36
 * add     ebx, edi
 * jnz     short loc_140C04C07
 * jmp     short loc_140C04C2B
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r15d, 1
 * mov     dword ptr [rsp+2568h+var_24F8], r15d
 * mov     r12d, [r12+24h]
 * mov     rdx, r11
 * mov     rdi, [rsp+2568h+var_2428]
 * mov     ebx, r14d
 * mov     r8, [rsp+2568h+var_2430]
 * mov     rcx, r13
 * mov     r9, [rsp+2568h+var_2458]
 * mov     r10, [rsp+2568h+var_2460]
 * test    r12d, r12d
 * jns     short loc_140C04C76
 * mov     r15d, 1
 * mov     dword ptr [rsp+2568h+var_24F8], r15d
 * jmp     short loc_140C04C7F
 * test    r15d, r15d
 * jz      loc_140C04D3F
 * mov     r11, [rsp+2568h+var_24B0]
 * cmp     dword ptr [r11], 54494E49h
 * jnz     loc_140C04D37
 * cmp     dword ptr [r11+4], 4742444Bh
 * jnz     loc_140C04D37
 * lea     rax, [r13+9DCh]
 * mov     dword ptr [rsp+2568h+var_24F8], r15d
 * test    dword ptr [rax], 2000h
 * mov     r11, rdx
 * mov     [rsp+2568h+var_2498], rax
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     [rsp+2568h+var_2460], r10
 * mov     [rsp+2568h+var_2458], r9
 * mov     [rsp+2568h+var_2430], r8
 * mov     [rsp+2568h+var_2428], rdi
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     [rsp+2568h+NtHeaders], rdx
 * jz      short loc_140C04D3F
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     [rsp+2568h+var_2460], r10
 * mov     [rsp+2568h+var_2458], r9
 * mov     [rsp+2568h+var_2430], r8
 * mov     [rsp+2568h+var_2428], rdi
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     [rsp+2568h+NtHeaders], rdx
 * jmp     short loc_140C04D3F
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     rax, [rsp+2568h+var_2498]
 * mov     rdx, r11
 * mov     r9, [rsp+2568h+var_2428]
 * mov     r8d, r14d
 * mov     r10, [rsp+2568h+var_2430]
 * mov     r15, r13
 * mov     r11, [rsp+2568h+var_2458]
 * test    dword ptr [rax], 4000h
 * mov     r14, [rsp+2568h+var_2460]
 * jz      short loc_140C04DA1
 * bt      r12d, 1Dh
 * jnb     short loc_140C04DA1
 * mov     rax, [rsp+2568h+var_2488]
 * cmp     rax, [r13+5E0h]
 * jz      short loc_140C04D99
 * cmp     rax, [r13+5E8h]
 * jnz     short loc_140C04DA1
 * mov     dword ptr [rsp+2568h+var_24F8], 1
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     rcx, [rsp+2568h+var_2448]
 * mov     r13d, [rax+0Ch]
 * mov     r12d, r13d
 * mov     ebx, [rax+10h]
 * mov     eax, [rax+8]
 * cmp     ebx, eax
 * mov     dword ptr [rsp+2568h+var_2510], r13d
 * cmovbe  ebx, eax
 * mov     dword ptr [rsp+2568h+var_24E0], r13d
 * add     ebx, r13d
 * mov     dword ptr [rsp+2568h+var_2508], ebx
 * cmp     rcx, [rsp+2568h+var_2490]
 * jz      loc_140C051B1
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+2568h+var_24E8], ecx
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rsp+2568h+var_2430], r10
 * mov     [rsp+2568h+var_2428], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, r13d
 * jbe     loc_140C051BF
 * mov     edi, dword ptr [rsp+2568h+var_24F8]
 * mov     dword ptr [rsp+2568h+var_24E0], r13d
 * mov     r13, r15
 * mov     dword ptr [rsp+2568h+var_24E8], ecx
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rsp+2568h+var_2430], r10
 * mov     [rsp+2568h+var_2428], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     ecx, ebx
 * ja      loc_140C0518C
 * mov     dword ptr [rsp+2568h+var_24E0], r12d
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rsp+2568h+var_2430], r10
 * mov     [rsp+2568h+var_2428], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    edi, edi
 * jnz     loc_140C051C7
 * mov     ebx, r12d
 * mov     edi, eax
 * mov     r12, [rsp+2568h+var_24C8]
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     dword ptr [rsp+2568h+var_24E8], ecx
 * mov     [rsp+2568h+var_2460], r14
 * mov     [r12], ebx
 * add     rbx, [rsp+2568h+var_2488]
 * mov     [r12+4], eax
 * sub     edi, [r12]
 * mov     r12d, edi
 * add     r12, rbx
 * mov     [rsp+2568h+var_24D8], rbx
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_24A0], edi
 * mov     ebx, eax
 * mov     [rsp+2568h+var_2458], r11
 * mov     eax, ecx
 * mov     [rsp+2568h+var_2430], r10
 * mov     rcx, r15
 * mov     [rsp+2568h+var_2428], r9
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * jmp     short loc_140C04F60
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r9, rdx
 * mov     r14, [rsp+2568h+var_2430]
 * mov     rdx, rcx
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r10d, r8d
 * mov     r13, [rsp+2568h+var_2460]
 * mov     dword ptr [rsp+2568h+var_2450], eax
 * mov     eax, ebx
 * mov     r8, [rsp+rax*8+2568h+var_10A8]
 * mov     ecx, [rsp+rax*4+2568h+var_1328]
 * add     rcx, r8
 * cmp     [rsp+2568h+var_24D8], rcx
 * jnb     short loc_140C04FB7
 * cmp     r12, r8
 * ja      loc_140C05178
 * mov     eax, dword ptr [rsp+2568h+var_24E8]
 * inc     ebx
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * cmp     ebx, 6
 * jb      short loc_140C04F58
 * mov     r12, [rsp+2568h+var_24D8]
 * add     [rdx+848h], edi
 * mov     r8, r12
 * mov     eax, [rdx+834h]
 * mov     ebx, dword ptr [rsp+2568h+var_2450]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     rax, [rdx+838h]
 * mov     ecx, edi
 * add     rcx, r12
 * mov     [rsp+2568h+var_2518], rax
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * mov     rax, r12
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     [rsp+2568h+var_2460], r13
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * cmp     r12, rcx
 * jnb     short loc_140C0509A
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     [rsp+2568h+var_2460], r13
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0508E
 * mov     r11, [rsp+2568h+var_2518]
 * mov     r9d, edi
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0511C
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140C050C7
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2568h+var_1AC0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C050C2
 * mov     edi, dword ptr [rsp+2568h+var_24A0]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C05140
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C0512A
 * test    edi, edi
 * jz      short loc_140C05159
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C05144
 * mov     rax, rbx
 * jmp     short loc_140C05160
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0515E
 * mov     rcx, [rsp+2568h+var_24C8]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * mov     r12d, dword ptr [rsp+2568h+var_24E0]
 * mov     r13, [rsp+2568h+var_24D0]
 * cmp     dword ptr [rsp+2568h+var_24E8], ebx
 * ja      loc_140C0588A
 * mov     r8, [rsp+2568h+var_2448]
 * cmp     r8, [rsp+2568h+var_2490]
 * jz      loc_140C0588A
 * jmp     short loc_140C051CF
 * xor     ecx, ecx
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_24E8], ecx
 * cmp     eax, r13d
 * jb      loc_140C0588A
 * jmp     short loc_140C05184
 * mov     r8, [rsp+2568h+var_2448]
 * mov     rax, [rsp+2568h+var_24A8]
 * cmp     rax, [rsp+2568h+var_2490]
 * jz      loc_140C0588A
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * cmp     ecx, ebx
 * ja      loc_140C0588A
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     r12, [rsp+2568h+var_2430]
 * mov     rdx, [rsp+2568h+var_2460]
 * mov     rdi, r9
 * mov     r10, r15
 * mov     r9d, r14d
 * mov     r14, [rsp+2568h+var_2458]
 * mov     r15, rdx
 * mov     rdx, r13
 * mov     r11, r12
 * cmp     rax, [rsp+2568h+var_2490]
 * jz      loc_140C05882
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+2568h+var_24F8], ebx
 * jz      short loc_140C0527B
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     bl, 80h
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     r12, [rsp+2568h+var_2430]
 * mov     rdx, [rsp+2568h+var_2460]
 * jmp     loc_140C05836
 * mov     ebx, [r8+4]
 * mov     eax, [rax]
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * cmp     eax, ebx
 * jnb     loc_140C05536
 * mov     ecx, [r13+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21432
 * cmp     [r13+918h], eax
 * jnz     loc_140C05536
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24D0], rdx
 * add     rax, rdx
 * mov     [rsp+2568h+var_2460], r15
 * mov     [r13+920h], rax
 * xor     eax, eax
 * mov     [r13+928h], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     qword ptr [r13+930h], 10Fh
 * mov     [r13+938h], rax
 * mov     dword ptr [r13+918h], 1
 * mov     [rsp+2568h+var_2458], r14
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * bt      ecx, 1Dh
 * jb      loc_140C05536
 * mov     rax, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     [rsp+2568h+var_2460], r15
 * mov     [rsp+2568h+var_2458], r14
 * test    dword ptr [rax], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C05536
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     [rsp+2568h+var_2460], r15
 * mov     [rsp+2568h+var_2458], r14
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    cl, 1
 * jz      loc_140C05536
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r8, [rdx+0A78h]
 * sub     eax, ecx
 * mov     [rsp+2568h+var_24D0], rdx
 * lea     rbx, [r13+rcx+0]
 * mov     [rsp+2568h+var_2460], r15
 * mov     r13, [r13+838h]
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2458], r14
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * lea     r12, [rbx+rcx*8]
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * cmp     rbx, r12
 * jz      short loc_140C05494
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     edx, r9d
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     [rsp+2568h+var_2460], r15
 * mov     [rsp+2568h+var_2458], r14
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     [rbx], r8
 * mov     rax, [rbx]
 * add     rbx, 8
 * movzx   ecx, r8b
 * xor     rax, r13
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rbx, r12
 * jnz     short loc_140C0546C
 * jmp     short loc_140C05497
 * mov     edx, r9d
 * mov     rax, [rsp+2568h+var_2498]
 * mov     r13, [rsp+2568h+var_24D0]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140C0552F
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], eax
 * jnz     short loc_140C0551F
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_2460], r15
 * mov     [rsp+2568h+var_2458], r14
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140BF1384
 * mov     ebx, dword ptr [rsp+2568h+var_24E8]
 * mov     edi, dword ptr [rsp+2568h+var_24E0]
 * sub     edi, ebx
 * mov     eax, ebx
 * add     rax, [rsp+2568h+var_2488]
 * mov     r8d, edi
 * add     r8, rax
 * mov     [rsp+2568h+var_2518], rax
 * xor     eax, eax
 * mov     ebx, eax
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     r10d, eax
 * mov     rcx, [rsp+2568h+NtHeaders]
 * mov     rdx, [rsp+2568h+var_2428]
 * mov     r9, rcx
 * mov     r14, [rsp+2568h+var_2430]
 * mov     r11, rdx
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r12, [rsp+2568h+var_2460]
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     rax, r14
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, r15
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, r12
 * mov     [rsp+2568h+var_2460], rax
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+NtHeaders], rcx
 * mov     [rsp+2568h+var_24D0], rax
 * mov     eax, ebx
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdx, [rsp+rax*8+2568h+var_10A8]
 * mov     ecx, [rsp+rax*4+2568h+var_1328]
 * add     rcx, rdx
 * cmp     [rsp+2568h+var_2518], rcx
 * jnb     short loc_140C055FC
 * cmp     r8, rdx
 * ja      loc_140C0579A
 * mov     r13, [rsp+2568h+var_24D0]
 * inc     ebx
 * cmp     ebx, 6
 * jb      loc_140C05558
 * mov     [rsp+2568h+var_2430], r14
 * mov     rdx, r12
 * mov     [rsp+2568h+var_2460], rdx
 * mov     rcx, r15
 * mov     [rsp+2568h+var_2458], rcx
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     r12, r14
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r14d, r10d
 * mov     [rsp+2568h+var_2428], r11
 * mov     r15, r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * cmp     edi, 4
 * jb      loc_140C057F0
 * mov     rdx, [rsp+2568h+var_2518]
 * add     [r13+848h], edi
 * mov     r8, rdx
 * mov     r10d, [r13+834h]
 * mov     rax, rdx
 * mov     r11, [r13+838h]
 * mov     ecx, edi
 * add     rcx, rdx
 * cmp     rdx, rcx
 * jnb     short loc_140C056DD
 * mov     rdx, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2460], rdx
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], rdx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], r9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C056D1
 * mov     r9d, edi
 * mov     rbx, r11
 * shr     r9d, 7
 * mov     r15d, 1
 * test    r9d, r9d
 * jz      short loc_140C05759
 * mov     rsi, r8
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C05704
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1AB8], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C056FF
 * mov     r12, [rsp+2568h+var_2430]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0577C
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C05767
 * test    edi, edi
 * jz      short loc_140C05795
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C05780
 * mov     rax, rbx
 * jmp     short loc_140C057CA
 * mov     rdx, r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     r12, r14
 * mov     [rsp+2568h+var_2430], r14
 * mov     r14d, r10d
 * mov     [rsp+2568h+var_2428], r11
 * mov     r15, r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * jmp     short loc_140C05810
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C057C8
 * mov     r9, [rsp+2568h+NtHeaders]
 * and     bl, 7Fh
 * mov     r15, [rsp+2568h+var_2428]
 * mov     rdx, [rsp+2568h+var_2460]
 * jmp     short loc_140C0582A
 * mov     [rsp+2568h+var_2458], rcx
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     bl, 80h
 * mov     [rsp+2568h+var_2460], rdx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r8, [rsp+2568h+var_2448]
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * mov     rax, [rsp+2568h+var_24F0]
 * inc     [rsp+2568h+var_24F0]
 * mov     [rax], bl
 * mov     ebx, 0Ch
 * mov     rax, [rsp+2568h+var_24A8]
 * add     r8, rbx
 * add     rax, rbx
 * mov     [rsp+2568h+var_2448], r8
 * mov     [rsp+2568h+var_24A8], rax
 * cmp     rax, [rsp+2568h+var_2490]
 * jz      short loc_140C05876
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * cmp     ecx, ebx
 * jbe     loc_140C0521C
 * mov     r12d, dword ptr [rsp+2568h+var_24E0]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_24F8], eax
 * jnz     loc_140C05AAC
 * cmp     r12d, ebx
 * jz      loc_140C05AAC
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     edi, ebx
 * mov     [rax+0Ch], r12d
 * mov     [rax+10h], ebx
 * mov     eax, [rax+0Ch]
 * mov     r13d, eax
 * sub     edi, eax
 * add     r13, [rsp+2568h+var_2488]
 * mov     r8d, edi
 * add     r8, r13
 * xor     eax, eax
 * mov     edx, eax
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r10d, dword ptr [rsp+2568h+var_2468]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r14, [rsp+2568h+var_2430]
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r12, [rsp+2568h+var_2460]
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2568h+var_10A8]
 * mov     ecx, [rsp+rax*4+2568h+var_1328]
 * add     rcx, rbx
 * cmp     r13, rcx
 * jnb     short loc_140C0591C
 * cmp     r8, rbx
 * ja      loc_140C05AA8
 * mov     rax, [rsp+2568h+var_24D0]
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C058CA
 * add     [rax+848h], edi
 * mov     r8, r13
 * mov     ecx, [rax+834h]
 * mov     rbx, [rax+838h]
 * mov     edx, edi
 * add     rdx, r13
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rcx, r13
 * mov     [rsp+2568h+var_2460], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * cmp     r13, rdx
 * jnb     short loc_140C059CE
 * mov     [rsp+2568h+var_24D0], rax
 * mov     [rsp+2568h+var_2460], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C059C2
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * mov     r9d, edi
 * shr     r9d, 7
 * mov     r14d, 1
 * test    r9d, r9d
 * jz      short loc_140C05A45
 * mov     r11, rbx
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C059F7
 * mov     rcx, r8
 * sub     rcx, r13
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2568h+var_1AB0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C059F2
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C05A68
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C05A53
 * test    edi, edi
 * jz      short loc_140C05A81
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C05A6C
 * mov     rax, rbx
 * jmp     short loc_140C05A88
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C05A86
 * mov     r12, [rsp+2568h+var_24C8]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * jmp     short loc_140C05AB4
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * mov     r12, [rsp+2568h+var_24C8]
 * mov     rdx, [rsp+2568h+var_2490]
 * mov     rdi, [rsp+2568h+var_2448]
 * cmp     rdi, rdx
 * jz      short loc_140C05B0D
 * mov     eax, [rdi]
 * mov     ecx, [rdi+4]
 * cmp     eax, dword ptr [rsp+2568h+var_2510]
 * jb      short loc_140C05B0D
 * cmp     ecx, ebx
 * ja      short loc_140C05B0D
 * mov     rax, [rsp+2568h+var_24A8]
 * cmp     rax, rdx
 * jz      short loc_140C05B01
 * mov     rcx, [rsp+2568h+var_24F0]
 * mov     byte ptr [rcx], 80h
 * inc     rcx
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     [rsp+2568h+var_24A8], rax
 * add     rdi, 0Ch
 * mov     [rsp+2568h+var_2448], rdi
 * add     [rsp+2568h+var_24B0], 28h ; '('
 * add     r12, 18h
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_24C8], r12
 * cmp     r12, [rsp+2568h+var_24B8]
 * jnz     loc_140C0490C
 * mov     r13, [rsp+2568h+var_1B50]
 * jmp     short loc_140C05B5A
 * mov     r13, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_1B60], r13
 * mov     rdi, r13
 * mov     [rsp+2568h+var_1FA8], r13
 * mov     ebx, dword ptr [rsp+2568h+var_23E8]
 * mov     eax, 80000000h
 * mov     r12, [rsp+2568h+var_2400]
 * and     ebx, 0FFFFFFEFh
 * or      ebx, eax
 * mov     rcx, r12
 * mov     rax, [r13+208h]
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jb      short loc_140C05C10
 * mov     eax, [rax+90h]
 * lea     r15, [r12+rcx]
 * add     r15, rax
 * lea     r14, [r12+rax]
 * jmp     short loc_140C05C0B
 * xor     eax, eax
 * cmp     [r14+0Ch], eax
 * jz      loc_140C05D8F
 * mov     eax, [r14+10h]
 * test    eax, eax
 * jz      short loc_140C05C10
 * mov     rdx, [rax+r12]
 * test    rdx, rdx
 * jz      short loc_140C05C07
 * mov     r8d, ebx
 * lea     rcx, [rsp+2568h+var_1B60]
 * call    sub_140BECA04
 * mov     rdi, [rsp+2568h+var_1B60]
 * mov     edx, 80000000h
 * mov     [rsp+2568h+var_1FA8], rdi
 * lea     ecx, [rax+rdx]
 * test    edx, ecx
 * jnz     short loc_140C05C07
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C0CADA
 * add     r14, 14h
 * cmp     r14, r15
 * jnz     short loc_140C05BB3
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jz      loc_140C0926B
 * sti
 * mov     rbx, [rsp+2568h+var_1B68]
 * lea     rdx, [rsp+2568h+var_1310]
 * mov     rax, [rdi+210h]
 * mov     rcx, rbx
 * mov     [rsp+2568h+var_1F50], rdi
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+2568h+var_1308]
 * mov     r15, rax
 * mov     r14d, [rsp+2568h+var_12FC]
 * mov     [rsp+2568h+var_2518], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     [rsp+2568h+var_219C], r14d
 * mov     [rsp+2568h+var_24D8], r12
 * test    r12, r12
 * jz      loc_140C09256
 * mov     [rsp+2568h+var_1500], rax
 * lea     edx, [rax+4]
 * mov     rax, [rsp+2568h+NtHeaders]
 * lea     rcx, [rsp+2568h+var_14F8]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     ebx, ebx
 * mov     [rcx], bl
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C05CB4
 * mov     r11d, ebx
 * cmp     [rdi+82Ch], ebx
 * jbe     loc_140C05EB7
 * mov     ecx, [rsp+2568h+var_14F8]
 * mov     edx, dword ptr [rsp+2568h+var_1500+4]
 * mov     r8d, dword ptr [rsp+2568h+var_1500]
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     rax, [rdi+0AC0h]
 * mov     r10, rdi
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     r9d, eax
 * mov     ebx, [r10+828h]
 * add     rbx, r10
 * test    r8d, r8d
 * jz      short loc_140C05D25
 * cmp     edx, r11d
 * ja      short loc_140C05D25
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140C05E4B
 * mov     r8d, r11d
 * mov     r15d, 2
 * sub     r8d, r9d
 * mov     r14, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C05E18
 * sub     ecx, 6
 * jz      loc_140C05E0A
 * sub     ecx, 1
 * jz      loc_140C05DFE
 * sub     ecx, r15d
 * jz      loc_140C05DF3
 * sub     ecx, 12h
 * jz      short loc_140C05DED
 * sub     ecx, r15d
 * jz      short loc_140C05DC2
 * sub     ecx, 3
 * jz      short loc_140C05D9C
 * cmp     ecx, 0Ah
 * jz      loc_140C05E18
 * mov     eax, 30h ; '0'
 * jmp     loc_140C05E2C
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * jmp     loc_140C05C1A
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C05E2C
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r14
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C05E2C
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C05E02
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C05E2C
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C05E2C
 * mov     eax, [rbx+18h]
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C05E2C
 * mov     ecx, [rbx+10h]
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C05D47
 * mov     r14d, dword ptr [rsp+2568h+var_2500]
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     r15, [rsp+2568h+var_2518]
 * mov     r8d, 1
 * mov     edx, r9d
 * mov     ecx, ebx
 * mov     dword ptr [rsp+2568h+var_1500], r8d
 * sub     ecx, r10d
 * mov     dword ptr [rsp+2568h+var_1500+4], edx
 * mov     [rsp+2568h+var_14F8], ecx
 * mov     r9d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r9d
 * jz      short loc_140C05E83
 * cmp     eax, 0Ch
 * jz      short loc_140C05E83
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C05E8F
 * cmp     [rbx+8], r15
 * jnz     short loc_140C05E8F
 * cmp     [rbx+10h], r14d
 * jz      short loc_140C05EAE
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C05E9D
 * cmp     [rbx+20h], r12
 * jz      short loc_140C05EAE
 * add     r11d, r9d
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140C05EB7
 * jmp     loc_140C05CF3
 * test    rbx, rbx
 * jnz     loc_140C0907F
 * mov     ebx, dword ptr [rsp+2568h+var_23E8]
 * mov     eax, [rsp+2568h+var_219C]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * test    bl, 10h
 * jz      short loc_140C05F02
 * test    dword ptr [rdi+9DCh], 400h
 * jnz     short loc_140C05EE4
 * and     ebx, 0FFFFFFEFh
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * test    bl, 10h
 * jz      short loc_140C05F02
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_140BF1D30
 * test    eax, eax
 * jnz     short loc_140C05F02
 * and     ebx, 0FFFFFFEFh
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * mov     r15, [rdi+528h]
 * mov     ecx, 1
 * mov     eax, ebx
 * and     eax, ecx
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * xor     r14d, ecx
 * add     r14d, ecx
 * cli
 * mov     rcx, gs:20h
 * mov     rbx, [rsp+2568h+var_1FA8]
 * mov     rax, [rbx+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rbx+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     dl, 1
 * mov     rax, [rbx+0F8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [r15]
 * cmp     rdx, r15
 * jz      short loc_140C05FAF
 * mov     r8, [rbx+758h]
 * mov     r9, [rbx+768h]
 * mov     r10, [rbx+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edi, [rcx+r9]
 * add     rdi, rax
 * cmp     r12, rax
 * jb      short loc_140C05F96
 * cmp     r12, rdi
 * jb      short loc_140C05FA0
 * mov     rdx, [rdx]
 * cmp     rdx, r15
 * jnz     short loc_140C05F7B
 * jmp     short loc_140C05FAF
 * mov     rax, [rbx+0E8h]
 * mov     edx, r14d
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     rax, [rbx+128h]
 * mov     r15, [rsp+2568h+NtHeaders]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+180h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rbx+9D8h], 20000000h
 * jz      short loc_140C0604F
 * mov     r8d, dword ptr [rsp+2568h+var_23E8]
 * lea     rcx, [rsp+2568h+var_1FA8]
 * mov     rdx, r12
 * call    sub_140BF8ECC
 * mov     r12, [rsp+2568h+var_2440]
 * mov     rdi, [rsp+2568h+var_1FA8]
 * mov     [rsp+2568h+var_2440], r12
 * mov     r12, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], r12
 * mov     r12, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2420], r12
 * mov     r12, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], r12
 * test    eax, eax
 * js      loc_140C07ACD
 * jmp     loc_140C0907F
 * xor     eax, eax
 * lea     r9, [rsp+2568h+var_219C]
 * xor     r8d, r8d
 * mov     [rsp+2568h+var_1058], rax
 * mov     [rsp+2568h+var_12E8], eax
 * mov     rcx, r12
 * mov     rax, [rbx+200h]
 * lea     r14d, [r8+1]
 * mov     dl, r14b
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C06091
 * mov     [rsp+2568h+var_219C], ecx
 * jmp     short loc_140C06098
 * mov     ecx, [rsp+2568h+var_219C]
 * mov     [rsp+2568h+var_1070], rax
 * lea     r9, [rsp+2568h+var_219C]
 * mov     rax, [rbx+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+2568h+var_12F4], ecx
 * mov     dl, r14b
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2568h+var_24D0], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140C060E2
 * mov     [rsp+2568h+var_219C], eax
 * jmp     short loc_140C060E9
 * mov     eax, [rsp+2568h+var_219C]
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * lea     r9, [rsp+2568h+var_219C]
 * mov     [rsp+2568h+var_1068], rcx
 * mov     r8d, 0Ah
 * mov     [rsp+2568h+var_12F0], eax
 * mov     rcx, r12
 * mov     rax, [rbx+200h]
 * mov     dl, r14b
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C0612C
 * mov     [rsp+2568h+var_219C], ecx
 * jmp     short loc_140C06133
 * mov     ecx, [rsp+2568h+var_219C]
 * mov     [rsp+2568h+var_1060], rax
 * mov     rax, [rbx+208h]
 * mov     [rsp+2568h+var_12EC], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C090F6
 * mov     rax, [rbx+498h]
 * lea     rdx, [rsp+2568h+var_1AA0]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r13d, [rbx+804h]
 * mov     ecx, [rsp+2568h+var_1AA0]
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_1050], rax
 * mov     eax, [r14+54h]
 * mov     [rsp+2568h+var_12F8], eax
 * lea     eax, [r13+120h]
 * mov     [rsp+2568h+var_12E4], ecx
 * mov     [rsp+2568h+var_1078], r12
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C062D1
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C090E9
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C062C8
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C06222
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C06212
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C06232
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C06228
 * mov     r12d, [rdi+944h]
 * mov     r14, r15
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     ebx, dword ptr [rsp+2568h+var_23E8]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C062B2
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C062A9
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * test    edx, edx
 * jz      short loc_140C062A9
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * jmp     short loc_140C062C1
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C062B9
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C062DA
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     edx, 6
 * lea     r8, [rdi+r13]
 * add     [rdi+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2440], r8
 * test    rdi, rdi
 * jz      loc_140C090E9
 * mov     [rsp+2568h+var_24F0], r8
 * lea     r12, [rsp+2568h+var_1078]
 * lea     r13, [rsp+2568h+var_12F8]
 * mov     [rsp+2568h+var_24C8], rdx
 * lea     r10d, [rdx-5]
 * xor     r9d, r9d
 * mov     r15d, [r13+0]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r12]
 * mov     rax, r8
 * mov     dword ptr [rsp+2568h+var_2508], r15d
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C06335
 * test    ecx, ecx
 * jz      short loc_140C06353
 * mov     [rax], r9b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C06348
 * xor     eax, eax
 * lea     rcx, [r11+r15]
 * mov     [r8], eax
 * mov     rax, r11
 * mov     [r8+8], r11
 * mov     [r8+10h], r15d
 * mov     r8, r11
 * add     [rdi+848h], r15d
 * mov     r9d, [rdi+834h]
 * mov     r14, [rdi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140C06390
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C06384
 * mov     r10d, r15d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C06406
 * mov     esi, 1
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140C063B3
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2568h+var_1A98], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C063AE
 * mov     r15d, dword ptr [rsp+2568h+var_2508]
 * mov     edx, r15d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C06432
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C0641D
 * test    edx, edx
 * jz      short loc_140C0644B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C06436
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140C0645D
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C06457
 * mov     r8, [rsp+2568h+var_2440]
 * lea     r14d, [rax+4]
 * btr     ebx, 1Fh
 * lea     edx, [rax+6]
 * add     r13, r14
 * add     r12, 8
 * mov     [r8+14h], ebx
 * add     r8, 30h ; '0'
 * add     [rdi+848h], r15d
 * sub     [rsp+2568h+var_24C8], r10
 * mov     [rsp+2568h+var_2440], r8
 * jnz     loc_140C06320
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     rbx, [rsp+2568h+var_24D8]
 * mov     dword ptr [r13+0], 2Ch ; ','
 * mov     [r13+18h], rbx
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C064EF
 * bt      eax, 14h
 * jb      short loc_140C064EF
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140C064EF
 * or      [r13+20h], r10d
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140BF1D30
 * test    eax, eax
 * jz      short loc_140C064EF
 * or      [r13+20h], r14d
 * mov     r8d, dword ptr [rsp+2568h+var_2500]
 * lea     rax, [rsp+2568h+var_2198]
 * mov     rdx, [rsp+2568h+var_2518]
 * lea     rcx, [rsp+2568h+var_1F50]
 * mov     [rsp+2568h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+2568h+var_2194]
 * mov     [rsp+2568h+var_1F50], rdi
 * mov     [rsp+2568h+ResourceLength], rax
 * mov     eax, dword ptr [rsp+2568h+var_23E8]
 * mov     dword ptr [rsp+2568h+ResourceBuffer], eax
 * mov     [rsp+2568h+var_1FA8], rdi
 * call    sub_140BEF0B0
 * xor     r8d, r8d
 * test    eax, eax
 * jns     short loc_140C06568
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * jmp     loc_140C07ACD
 * mov     r14, [rsp+2568h+var_1F50]
 * sub     r13, rdi
 * mov     edi, [rsp+2568h+var_2198]
 * add     r13, r14
 * sub     edi, [rsp+2568h+var_2194]
 * mov     ecx, 30h ; '0'
 * mov     r11d, [rsp+2568h+var_2194]
 * add     r11, rbx
 * mov     [rsp+2568h+var_24F0], r13
 * mov     rbx, [rsp+2568h+var_2440]
 * lea     r12, [r13+0C0h]
 * mov     [rsp+2568h+var_2440], rbx
 * lea     edx, [rcx-2Ah]
 * mov     ebx, dword ptr [rsp+2568h+var_2468]
 * mov     rax, r12
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, 1
 * jnz     short loc_140C065DC
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C06600
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C065F5
 * xor     eax, eax
 * mov     ecx, edi
 * mov     [r12], eax
 * add     rcx, r11
 * mov     [r12+8], r11
 * mov     r8, r11
 * mov     [r12+10h], edi
 * mov     rax, r11
 * add     [r14+848h], edi
 * mov     r9d, [r14+834h]
 * mov     r15, [r14+838h]
 * cmp     r11, rcx
 * jnb     short loc_140C06641
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C06635
 * mov     r10d, edi
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C066B7
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C0665F
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2568h+var_1A90], rdx
 * xor     r9d, edx
 * mov     edx, 1
 * and     r9d, 3Fh
 * cmovz   r9d, edx
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0665A
 * mov     r13, [rsp+2568h+var_24F0]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C066DA
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C066C5
 * test    edi, edi
 * jz      short loc_140C066F3
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C066DE
 * mov     rax, rbx
 * jmp     short loc_140C066FA
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C066F8
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     [r12+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140C069E2
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C06865
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C090C7
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0685C
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C067AD
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C0679D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C067BE
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C067B3
 * mov     r12d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2440]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C06846
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0683D
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0683D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C06855
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0684D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0686F
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * add     r13, rdi
 * mov     r14d, 1
 * add     [rdi+82Ch], r14d
 * xor     eax, eax
 * mov     [rsp+2568h+var_2418], r13
 * test    rdi, rdi
 * jz      loc_140C090C7
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r13
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r14
 * jnz     short loc_140C0689D
 * test    ecx, ecx
 * jz      short loc_140C068BA
 * mov     [rax], bl
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C068B0
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     r15d, dword ptr [rsp+2568h+var_2510]
 * mov     r8, r12
 * mov     dword ptr [r13+0], 0Dh
 * mov     [r13+8], r12
 * mov     [r13+10h], r15d
 * add     [rdi+848h], r15d
 * lea     rcx, [r12+r15]
 * mov     r10d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * cmp     r12, rcx
 * jnb     short loc_140C06907
 * mov     rax, r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C068FB
 * mov     r9d, r15d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0697A
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C06925
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1A88], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C06920
 * mov     r13, [rsp+2568h+var_2418]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C069A0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C0698B
 * test    edx, edx
 * jz      short loc_140C069B9
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C069A4
 * mov     rax, rbx
 * jmp     short loc_140C069C0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C069BE
 * btr     ebx, 1Fh
 * mov     [r13+14h], ebx
 * mov     rbx, r13
 * mov     r13, [rsp+2568h+var_24F0]
 * add     [rdi+848h], r15d
 * jmp     short loc_140C069F8
 * mov     r15d, dword ptr [rsp+2568h+var_2510]
 * mov     rdi, r14
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     dword ptr [rbx], 0Dh
 * mov     rax, [rsp+2568h+var_2418]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2418], rax
 * xor     eax, eax
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      short loc_140C06A37
 * test    r15d, r15d
 * jz      short loc_140C06A37
 * lea     r9, [rbx+1Ch]
 * mov     r8d, r15d
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * cmp     dword ptr [rsp+2568h+var_24F8], eax
 * jz      short loc_140C06A47
 * mov     dword ptr [rbx+18h], 1
 * mov     [rsp+2568h+var_1F50], rdi
 * test    rdi, rdi
 * jz      loc_140C0CADA
 * mov     dword ptr [r13+90h], 23h ; '#'
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1FA8], rdi
 * jb      loc_140C06B07
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+2568h+var_24D8]
 * mov     r15, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C090D4
 * mov     ebx, [rax+50h]
 * mov     edx, [r13+0B8h]
 * mov     r8, [rsp+2568h+var_24D8]
 * or      edx, 2
 * mov     [r13+0B8h], edx
 * add     rbx, r8
 * mov     rax, [r15+70h]
 * mov     ecx, edx
 * cmp     rax, r8
 * jb      short loc_140C06AE3
 * cmp     rax, rbx
 * jnb     short loc_140C06AE3
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r13+0A8h], rax
 * mov     [r13+0B8h], ecx
 * mov     rax, [r15+78h]
 * cmp     rax, r8
 * jb      short loc_140C06B0F
 * cmp     rax, rbx
 * jnb     short loc_140C06B0F
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r13+0B0h], rax
 * mov     [r13+0B8h], ecx
 * jmp     short loc_140C06B0F
 * mov     r8, [rsp+2568h+var_24D8]
 * test    dword ptr [rdi+9D8h], 200000h
 * mov     r9, [rsp+2568h+var_2418]
 * mov     rdx, [rsp+2568h+var_2440]
 * mov     r13, r9
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     r12, rdx
 * mov     r15d, ecx
 * mov     [rsp+2568h+var_1FA8], rdi
 * jnz     short loc_140C06B67
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], rdx
 * mov     dword ptr [rsp+2568h+var_2468], ecx
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C09077
 * mov     rax, [rdi+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C06BB0
 * mov     edx, r15d
 * mov     [rsp+2568h+var_2418], r13
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     eax, 0C000007Bh
 * mov     r8, r13
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     rcx, r12
 * jmp     loc_140C07AC5
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * movzx   eax, word ptr [rbx+6]
 * shr     rdx, 3
 * mov     [rsp+2568h+var_24F0], rdx
 * mov     word ptr [rsp+2568h+var_2450], ax
 * test    ax, ax
 * jnz     loc_140C06E05
 * mov     ecx, [rdi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21490
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     [rdi+918h], eax
 * jz      short loc_140C06C26
 * mov     rax, r12
 * mov     [rsp+2568h+var_2418], r13
 * mov     [rsp+2568h+var_2440], rax
 * mov     r11, r13
 * mov     eax, r15d
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * jmp     loc_140C06DFB
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2418], r13
 * add     rax, rdi
 * mov     [rsp+2568h+var_2440], r12
 * mov     [rdi+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rdi+928h], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], rax
 * mov     [rdi+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C06DFB
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r13
 * mov     [rsp+2568h+var_2440], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C06DFB
 * mov     [rsp+2568h+var_2418], r13
 * mov     [rsp+2568h+var_2440], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140C06DFB
 * mov     ecx, [rdi+0A74h]
 * mov     r11, r13
 * mov     eax, [rdi+804h]
 * mov     rbx, rdi
 * mov     r10, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     [rsp+2568h+var_2418], r13
 * mov     ecx, eax
 * mov     r13d, r15d
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2440], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C06D85
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     r15, r14
 * mov     [rsp+2568h+var_2418], r11
 * mov     [rsp+2568h+var_2440], r12
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C06D5D
 * jmp     short loc_140C06D88
 * mov     r15, r14
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C06DFB
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C06DEB
 * mov     [rsp+2568h+var_2418], r11
 * mov     [rsp+2568h+var_2440], r12
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     eax, 0C000007Bh
 * jmp     loc_140C07ACD
 * mov     r9, [rsp+2568h+var_2518]
 * movzx   r15d, word ptr [rbx+14h]
 * mov     r8, r9
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * add     rbx, 18h
 * add     r15, rbx
 * mov     eax, edx
 * mov     [rsp+2568h+var_24C8], r9
 * mov     rbx, rdi
 * mov     [rsp+2568h+var_2490], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     rcx, [rax+rax*2]
 * lea     rax, [r9+rcx*4]
 * mov     r9, r14
 * mov     [rsp+2568h+var_24B0], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     ecx, eax
 * test    r12w, r12w
 * jz      loc_140C0787B
 * mov     r8, [rsp+2568h+var_2440]
 * mov     rax, r13
 * mov     r13, [rsp+2568h+var_24B0]
 * mov     rdx, r14
 * mov     [rsp+2568h+var_2418], rax
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     [rsp+2568h+var_2440], r8
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     r14, [rsp+2568h+var_2418]
 * mov     r10d, eax
 * mov     r9, rdx
 * mov     eax, ecx
 * mov     r11, r8
 * lea     rax, [rax+rax*4]
 * mov     r8d, [r15+rax*8+0Ch]
 * mov     edx, [r15+rax*8+10h]
 * mov     [rsp+2568h+var_24B8], rax
 * mov     eax, [r15+rax*8+8]
 * cmp     edx, eax
 * mov     dword ptr [rsp+2568h+var_2510], r8d
 * cmovbe  edx, eax
 * add     edx, r8d
 * mov     dword ptr [rsp+2568h+var_2508], edx
 * test    ecx, ecx
 * jz      short loc_140C06EF9
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r15+rax*8+0Ch]
 * jb      loc_140C07510
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, [rsp+2568h+var_24C8]
 * cmp     rax, r13
 * jz      loc_140C074E2
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     r12, [rsp+2568h+var_2440]
 * mov     ecx, [rax]
 * mov     r9, r15
 * mov     r14, [rsp+2568h+var_2418]
 * mov     r11, r12
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140C074C5
 * cmp     eax, r8d
 * jbe     loc_140C074C5
 * cmp     ecx, r8d
 * jb      loc_140C076E6
 * cmp     eax, edx
 * ja      loc_140C076E6
 * mov     r8, [rsp+2568h+var_24C8]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C06F78
 * add     rax, [rsp+2568h+var_24D8]
 * test    byte ptr [rax], 20h
 * jz      loc_140C0749E
 * mov     r9, [rsp+2568h+var_2490]
 * mov     rax, r14
 * mov     [rsp+2568h+var_24A8], rax
 * mov     r12d, r13d
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     r14, rbx
 * mov     r13, [rsp+2568h+var_2440]
 * mov     edx, [r9+rax*8+0Ch]
 * mov     ecx, [r9+rax*8+10h]
 * mov     eax, [r9+rax*8+8]
 * cmp     ecx, eax
 * mov     dword ptr [rsp+2568h+var_24E8], edx
 * cmovbe  ecx, eax
 * mov     rax, [rbx+418h]
 * add     ecx, edx
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * mov     [rsp+2568h+var_2498], rax
 * mov     eax, dword ptr [rsp+2568h+var_24E8]
 * cmp     [r10], eax
 * jb      short loc_140C07004
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * cmp     [r10+4], eax
 * jbe     loc_140C0721C
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r10d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C2151C
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0721C
 * mov     r9, [rsp+2568h+var_24A8]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     [rsp+2568h+var_2440], r13
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * bt      ecx, 1Dh
 * jb      loc_140C0721C
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C0721C
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C0721C
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r15
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2418], r9
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      short loc_140C07196
 * mov     [rsp+2568h+var_2418], r9
 * mov     r9d, r12d
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r10
 * jnz     short loc_140C0716E
 * jmp     short loc_140C07199
 * mov     r9d, r12d
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C07214
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C07204
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r10, [rsp+2568h+var_2498]
 * mov     rcx, [rsp+2568h+var_2418]
 * mov     r14, rbx
 * mov     r8d, [r10]
 * add     r8, [rsp+2568h+var_24D8]
 * mov     rax, [rbx+420h]
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     rcx, r10
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+2568h+var_24E8]
 * cmp     [rax], ecx
 * jb      short loc_140C07284
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * cmp     [rax+4], ecx
 * jbe     loc_140C0748F
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C214F1
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0748F
 * mov     r9, [rsp+2568h+var_24A8]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * mov     [rsp+2568h+var_2440], r13
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * bt      ecx, 1Dh
 * jb      loc_140C0748F
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C0748F
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C0748F
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2418], r9
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      short loc_140C0740F
 * mov     [rsp+2568h+var_2440], r13
 * mov     r13d, r12d
 * mov     [rsp+2568h+var_2418], r9
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r10
 * jnz     short loc_140C073E7
 * jmp     short loc_140C07412
 * mov     r13d, r12d
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C07492
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r12, [rsp+2568h+var_2440]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0747D
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r12
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * jmp     short loc_140C0749A
 * mov     r13d, r12d
 * mov     r12, [rsp+2568h+var_2440]
 * mov     edx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     r8d, dword ptr [rsp+2568h+var_2510]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24C8], rax
 * cmp     rax, [rsp+2568h+var_24B0]
 * jnz     loc_140C06F22
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * mov     r15, [rsp+2568h+var_2490]
 * mov     r13, [rsp+2568h+var_24B0]
 * inc     ecx
 * movzx   eax, r12w
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, eax
 * jnb     loc_140C07866
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     r8, [rsp+2568h+var_2440]
 * jmp     loc_140C06EA0
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C214BF
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06DFB
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2418], r14
 * add     rax, rbx
 * mov     [rsp+2568h+var_2440], r11
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+2568h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C06DFB
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C06DFB
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C06DFB
 * mov     ecx, [rbx+0A74h]
 * mov     r13d, r10d
 * mov     eax, [rbx+804h]
 * mov     r12, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2418], r14
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * lea     r15, [rdx+rcx*8]
 * cmp     rdx, r15
 * jz      short loc_140C0768C
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r12
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r15
 * jnz     short loc_140C07664
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C06DFB
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06DEB
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * jmp     loc_140C06DCD
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21544
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06DFB
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2418], r14
 * add     rax, rbx
 * mov     [rsp+2568h+var_2440], r11
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+2568h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C06DFB
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C06DFB
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C06DFB
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r12, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2418], r14
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * lea     r15, [rdx+rcx*8]
 * cmp     rdx, r15
 * jz      loc_140C0768C
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r12
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r15
 * jnz     short loc_140C0783B
 * jmp     loc_140C0768C
 * mov     r8, [rsp+2568h+var_24C8]
 * mov     rdx, [rsp+2568h+var_24F0]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * xor     eax, eax
 * mov     r11, [rsp+2568h+var_2440]
 * mov     r14, [rsp+2568h+var_2418]
 * cmp     r8, [rsp+2568h+var_24B0]
 * jz      loc_140C07A21
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C21576
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06DFB
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2418], r14
 * add     rax, rbx
 * mov     [rsp+2568h+var_2440], r11
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+2568h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C06DFB
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C06DFB
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C06DFB
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r12, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_2418], r14
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * lea     r15, [rdx+rcx*8]
 * cmp     rdx, r15
 * jz      loc_140C0768C
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r12
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r15
 * jnz     short loc_140C079F6
 * jmp     loc_140C0768C
 * test    edx, edx
 * jz      short loc_140C07A2D
 * add     edx, 6
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C07A2F
 * mov     edx, eax
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r12w
 * mov     dword ptr [rsp+2568h+var_24F8], r15d
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r15+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C07C07
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C07ADD
 * mov     rcx, [rsp+2568h+var_2420]
 * mov     eax, 0C000009Ah
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2420], rcx
 * mov     rcx, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], rcx
 * mov     rcx, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], rcx
 * mov     rcx, [rsp+2568h+var_2440]
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     [rsp+2568h+var_2440], rcx
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C0CADA
 * jmp     loc_140C0907F
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C07BFD
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C07B26
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C07B16
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C07B36
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C07B2C
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     edi, r13d
 * mov     r13d, [r14+944h]
 * mov     r15, [rsp+2568h+var_2440]
 * mov     r12, [rsp+2568h+var_2418]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C07BD1
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C07BC8
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C07BC8
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C07BE0
 * mov     rax, [r14+108h]
 * jmp     short loc_140C07BD8
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * mov     [r14+944h], r13d
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C07C10
 * mov     r14, rbx
 * mov     [rbx+804h], ecx
 * mov     r11d, 1
 * mov     ebx, r15d
 * add     [r14+82Ch], r11d
 * add     rbx, r14
 * mov     [rsp+2568h+var_2420], rbx
 * mov     rdi, r14
 * mov     rax, rbx
 * xor     r8d, r8d
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140C07C3B
 * test    ecx, ecx
 * jz      short loc_140C07C59
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C07C4E
 * mov     r9, [rsp+2568h+var_2518]
 * xor     eax, eax
 * mov     dword ptr [rbx], 1Eh
 * mov     [rbx+8], r9
 * mov     [rbx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C07C7B
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C07C79
 * mov     rax, [rsp+2568h+var_2418]
 * btr     ecx, 1Fh
 * mov     rdx, [rsp+2568h+var_24F0]
 * mov     r10, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2440]
 * mov     [rbx+14h], ecx
 * lea     rcx, [rbx+30h]
 * mov     [rsp+2568h+var_2418], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     [rbx+18h], rax
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+NtHeaders], r10
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+var_2440], r14
 * mov     eax, [rax+50h]
 * mov     [rbx+20h], eax
 * mov     eax, dword ptr [rsp+2568h+var_2500]
 * mov     [rbx+24h], eax
 * mov     [rbx+28h], r12w
 * mov     [rsp+2568h+var_2438], rbx
 * mov     [rsp+2568h+var_1F50], rdi
 * mov     [rsp+2568h+var_24D0], rcx
 * test    edx, edx
 * jz      short loc_140C07D1E
 * lea     ebx, [rdx-1]
 * add     rbx, 7
 * and     rbx, 0FFFFFFFFFFFFFFF8h
 * add     rbx, rcx
 * jmp     short loc_140C07D21
 * mov     rbx, rcx
 * movzx   eax, r12w
 * mov     [rsp+2568h+var_24F0], rbx
 * lea     rcx, [rax+rax*2]
 * lea     r8, [rbx+rcx*8]
 * mov     [rsp+2568h+var_24C8], r8
 * lea     rax, [r9+0Ch]
 * test    edx, edx
 * jnz     short loc_140C07D4A
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     r9, [rsp+2568h+var_2418]
 * mov     r15, rdi
 * mov     [rsp+2568h+var_24B8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A8], rdi
 * cmp     ax, r12w
 * jnb     short loc_140C07DD9
 * mov     rcx, [rsp+2568h+var_2420]
 * lea     rax, [rbx+8]
 * movzx   edx, r12w
 * xor     r12d, r12d
 * mov     [rsp+2568h+var_2420], rcx
 * mov     [rsp+2568h+var_2438], rcx
 * mov     [rsp+2568h+var_24A8], rdi
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r14
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r10
 * mov     ecx, 2
 * mov     [rax-8], r12d
 * mov     [rax-4], r12d
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r11
 * jnz     short loc_140C07DBD
 * sub     rdx, r11
 * jnz     short loc_140C07DB8
 * cmp     rbx, r8
 * jz      loc_140C09077
 * mov     r12, [rsp+2568h+var_2490]
 * lea     rax, [r15+9DCh]
 * mov     [rsp+2568h+var_2498], rax
 * jmp     short loc_140C07E13
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     r10, [rsp+2568h+NtHeaders]
 * mov     r9, [rsp+2568h+var_2418]
 * mov     r11, [rsp+2568h+var_2420]
 * xor     eax, eax
 * test    dword ptr [r12+24h], 2000000h
 * mov     rbx, r10
 * mov     r10, [rsp+2568h+var_2438]
 * mov     edi, r13d
 * mov     r13d, eax
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C0811A
 * mov     edx, [r12]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C07E5C
 * cmp     dword ptr [r12+4], 4742444Bh
 * jz      loc_140C0811A
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, r14
 * mov     [rsp+2568h+var_2440], rcx
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2438], r10
 * mov     [rsp+2568h+var_2420], r11
 * mov     [rsp+2568h+var_24A8], r15
 * cmp     edx, 45474150h
 * jnz     short loc_140C07F07
 * movzx   ecx, word ptr [r12+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C07EC2
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C07EC2
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C07F04
 * mov     [rsp+2568h+var_2420], r11
 * mov     r11d, edi
 * mov     [rsp+2568h+var_2440], r14
 * mov     r14, rbx
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2438], r10
 * mov     [rsp+2568h+var_2418], r9
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C0812A
 * mov     rcx, r14
 * cmp     edx, 41525245h
 * jnz     short loc_140C07F27
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jnz     short loc_140C07F27
 * mov     r11d, edi
 * mov     r14, rbx
 * jmp     loc_140C0812A
 * mov     rdx, [r15+950h]
 * mov     rax, r11
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     rbx, r12
 * mov     r11d, dword ptr [rsp+2568h+var_2468]
 * mov     r8d, 7
 * mov     rdi, [r15+958h]
 * sub     rbx, rdx
 * mov     r9, [r15+960h]
 * mov     r10, [r15+968h]
 * mov     [rsp+2568h+var_2420], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], rax
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2440], rcx
 * mov     dword ptr [rsp+2568h+var_2468], r11d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     cl, [rbx+rdx]
 * mov     al, [rdx]
 * add     rdx, [rsp+2568h+var_1FB0]
 * cmp     cl, al
 * jnz     short loc_140C07FD4
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C07FAA
 * mov     r8d, 1
 * mov     r13d, r8d
 * mov     dword ptr [rsp+2568h+var_2500], r8d
 * jmp     loc_140C08135
 * mov     rax, [rsp+2568h+var_2420]
 * mov     edx, 8
 * mov     [rsp+2568h+var_2420], rax
 * mov     rbx, r12
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_2440], rax
 * mov     [rsp+2568h+var_24A8], r15
 * mov     dword ptr [rsp+2568h+var_2468], r11d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     rcx, [rbx]
 * add     rbx, 8
 * mov     rax, [rdi]
 * add     rdi, 8
 * cmp     rcx, rax
 * jnz     short loc_140C08075
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C08034
 * test    edx, edx
 * jz      loc_140C07FC1
 * mov     r8d, 1
 * mov     cl, [rbx]
 * add     rbx, r8
 * mov     al, [rdi]
 * add     rdi, r8
 * cmp     cl, al
 * jnz     short loc_140C0807B
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0805D
 * jmp     loc_140C07FC7
 * mov     r8d, 1
 * mov     rdx, r12
 * mov     ebx, 4
 * sub     rdx, r9
 * or      edi, 0FFFFFFFFh
 * mov     cl, [rdx+r9]
 * mov     al, [r9]
 * add     r9, r8
 * cmp     cl, al
 * jnz     short loc_140C080A0
 * add     ebx, edi
 * jnz     short loc_140C08089
 * jmp     loc_140C07FC7
 * mov     rax, [rsp+2568h+var_2420]
 * mov     rdx, r12
 * mov     [rsp+2568h+var_2420], rax
 * mov     ebx, 6
 * mov     rax, [rsp+2568h+var_2438]
 * sub     rdx, r10
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_2440], rax
 * mov     [rsp+2568h+var_24A8], r15
 * mov     dword ptr [rsp+2568h+var_2468], r11d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     cl, [rdx+r10]
 * mov     al, [r10]
 * add     r10, r8
 * cmp     cl, al
 * jnz     short loc_140C08135
 * add     ebx, edi
 * jnz     short loc_140C08103
 * jmp     loc_140C07FC7
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     r11d, dword ptr [rsp+2568h+var_2468]
 * mov     r13d, 1
 * mov     dword ptr [rsp+2568h+var_2500], r13d
 * mov     r12d, [r12+24h]
 * mov     rdx, r14
 * mov     rdi, [rsp+2568h+var_2440]
 * mov     ebx, r11d
 * mov     r8, [rsp+2568h+var_2418]
 * mov     rcx, r15
 * mov     r9, [rsp+2568h+var_2438]
 * mov     r10, [rsp+2568h+var_2420]
 * test    r12d, r12d
 * jns     short loc_140C08175
 * mov     r13d, 1
 * mov     dword ptr [rsp+2568h+var_2500], r13d
 * jmp     short loc_140C0817E
 * test    r13d, r13d
 * jz      loc_140C0822F
 * mov     rax, [rsp+2568h+var_2490]
 * cmp     dword ptr [rax], 54494E49h
 * jnz     loc_140C0822F
 * cmp     dword ptr [rax+4], 4742444Bh
 * jnz     loc_140C0822F
 * lea     rax, [r15+9DCh]
 * mov     dword ptr [rsp+2568h+var_2500], r13d
 * test    dword ptr [rax], 2000h
 * mov     [rsp+2568h+var_2498], rax
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     [rsp+2568h+var_2420], r10
 * mov     [rsp+2568h+var_2438], r9
 * mov     [rsp+2568h+var_2418], r8
 * mov     [rsp+2568h+var_2440], rdi
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     [rsp+2568h+NtHeaders], rdx
 * jz      short loc_140C0822F
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     [rsp+2568h+var_2420], r10
 * mov     [rsp+2568h+var_2438], r9
 * mov     [rsp+2568h+var_2418], r8
 * mov     [rsp+2568h+var_2440], rdi
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rax, [rsp+2568h+var_2498]
 * mov     rdx, r14
 * mov     r9, [rsp+2568h+var_2440]
 * mov     r8d, r11d
 * mov     r10, [rsp+2568h+var_2418]
 * mov     r11, [rsp+2568h+var_2438]
 * test    dword ptr [rax], 4000h
 * mov     r14, [rsp+2568h+var_2420]
 * jz      short loc_140C0829A
 * bt      r12d, 1Dh
 * mov     r12, [rsp+2568h+var_24A8]
 * jnb     short loc_140C082A2
 * mov     rax, [rsp+2568h+var_24D8]
 * cmp     rax, [r12+5E0h]
 * jz      short loc_140C08290
 * cmp     rax, [r12+5E8h]
 * jnz     short loc_140C082A2
 * mov     dword ptr [rsp+2568h+var_2500], 1
 * jmp     short loc_140C082A2
 * mov     r12, [rsp+2568h+var_24A8]
 * mov     rax, [rsp+2568h+var_2490]
 * mov     rcx, [rsp+2568h+var_2518]
 * mov     r13d, [rax+0Ch]
 * mov     ebx, [rax+10h]
 * mov     eax, [rax+8]
 * cmp     ebx, eax
 * mov     dword ptr [rsp+2568h+var_24F8], r13d
 * cmovbe  ebx, eax
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * add     ebx, r13d
 * mov     dword ptr [rsp+2568h+var_2510], ebx
 * cmp     rcx, [rsp+2568h+var_24B0]
 * jz      loc_140C08692
 * mov     eax, [rcx]
 * mov     r12, r15
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2420], r14
 * mov     [rsp+2568h+var_2438], r11
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, r13d
 * jbe     loc_140C0869C
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2420], r14
 * mov     [rsp+2568h+var_2438], r11
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     ecx, ebx
 * ja      loc_140C08673
 * cmp     dword ptr [rsp+2568h+var_2500], 0
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2420], r14
 * mov     [rsp+2568h+var_2438], r11
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * jnz     loc_140C086A8
 * mov     ebx, r13d
 * mov     edi, eax
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r12d, ebx
 * add     r12, [rsp+2568h+var_24D8]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     [r13+0], ebx
 * mov     [r13+4], eax
 * sub     edi, [r13+0]
 * mov     r13d, edi
 * add     r13, r12
 * mov     [rsp+2568h+var_2418], r10
 * xor     eax, eax
 * mov     [rsp+2568h+var_2420], r14
 * mov     ebx, eax
 * mov     [rsp+2568h+var_2438], r11
 * mov     eax, ecx
 * mov     [rsp+2568h+var_2440], r9
 * mov     rcx, r15
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     r10, rdx
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rdx, [rsp+2568h+var_2438]
 * mov     r11d, r8d
 * mov     r14, [rsp+2568h+var_2440]
 * mov     r9, r10
 * mov     r15, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2488], rdx
 * mov     rdx, [rsp+2568h+var_2420]
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     eax, ebx
 * mov     [rsp+2568h+var_2448], rdx
 * mov     rdx, rcx
 * mov     ecx, [rsp+rax*4+2568h+var_12F8]
 * mov     r8, [rsp+rax*8+2568h+var_1078]
 * add     rcx, r8
 * cmp     r12, rcx
 * jnb     short loc_140C0849C
 * cmp     r13, r8
 * ja      loc_140C0865F
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * inc     ebx
 * mov     rcx, [rsp+2568h+var_24A8]
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * cmp     ebx, 6
 * jb      short loc_140C0843A
 * add     [rdx+848h], edi
 * mov     r8, r12
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     rax, [rdx+838h]
 * mov     r13, [rsp+2568h+var_2448]
 * mov     r10d, [rdx+834h]
 * mov     ecx, edi
 * add     rcx, r12
 * mov     dword ptr [rsp+2568h+var_2508], ebx
 * mov     rbx, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, r12
 * mov     [rsp+2568h+var_24A8], rdx
 * mov     [rsp+2568h+var_2420], r13
 * mov     [rsp+2568h+var_2438], rbx
 * mov     [rsp+2568h+var_2418], r15
 * mov     [rsp+2568h+var_2440], r14
 * mov     dword ptr [rsp+2568h+var_2468], r11d
 * mov     [rsp+2568h+NtHeaders], r9
 * cmp     r12, rcx
 * jnb     short loc_140C0858D
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     dword ptr [rsp+2568h+var_2508], ebx
 * mov     rbx, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2438], rbx
 * mov     [rsp+2568h+var_24A8], rdx
 * mov     [rsp+2568h+var_2420], r13
 * mov     [rsp+2568h+var_2418], r15
 * mov     [rsp+2568h+var_2440], r14
 * mov     dword ptr [rsp+2568h+var_2468], r11d
 * mov     [rsp+2568h+NtHeaders], r9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C08581
 * mov     r11, [rsp+2568h+var_2400]
 * mov     r9d, edi
 * shr     r9d, 7
 * mov     rbx, r11
 * mov     r14d, 1
 * test    r9d, r9d
 * jz      short loc_140C08607
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C085B9
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2568h+var_1A78], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C085B4
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0862A
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C08615
 * test    edi, edi
 * jz      short loc_140C08643
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C0862E
 * mov     rax, rbx
 * jmp     short loc_140C0864A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08648
 * mov     rcx, [rsp+2568h+var_24F0]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     r12, [rsp+2568h+var_24A8]
 * cmp     dword ptr [rsp+2568h+var_2508], ebx
 * ja      loc_140C08D9E
 * mov     r8, [rsp+2568h+var_2518]
 * cmp     r8, [rsp+2568h+var_24B0]
 * jz      loc_140C08D9E
 * jmp     short loc_140C086AD
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * jmp     short $+2
 * cmp     eax, dword ptr [rsp+2568h+var_24F8]
 * jb      loc_140C08D9E
 * jmp     short loc_140C08673
 * mov     r8, [rsp+2568h+var_2518]
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, [rsp+2568h+var_24B0]
 * jz      loc_140C08D9E
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, ebx
 * ja      loc_140C08D9E
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r13, [rsp+2568h+var_2440]
 * mov     rdi, r9
 * mov     r11, [rsp+2568h+var_2418]
 * mov     r9d, edx
 * mov     r14, [rsp+2568h+var_2438]
 * mov     rdx, r12
 * mov     r15, [rsp+2568h+var_2420]
 * mov     r10, r13
 * cmp     rax, [rsp+2568h+var_24B0]
 * jz      loc_140C08D96
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+2568h+var_2500], ebx
 * jz      short loc_140C08747
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     bl, 80h
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15d, 1
 * mov     r13, [rsp+2568h+var_2440]
 * jmp     loc_140C08D47
 * mov     ebx, [r8+4]
 * mov     eax, [rax]
 * mov     dword ptr [rsp+2568h+var_24E0], ebx
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * cmp     eax, ebx
 * jnb     loc_140C08A00
 * mov     ecx, [r12+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C215A8
 * cmp     [r12+918h], eax
 * jnz     loc_140C08A00
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_2420], r15
 * add     rax, rdx
 * mov     [rsp+2568h+var_2438], r14
 * mov     [r12+920h], rax
 * mov     r8d, 1
 * xor     eax, eax
 * mov     [rsp+2568h+var_2418], r11
 * mov     [r12+928h], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     qword ptr [r12+930h], 10Fh
 * mov     [r12+938h], rax
 * mov     [r12+918h], r8d
 * mov     r12d, r9d
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * bt      ecx, 1Dh
 * jb      loc_140C08AFE
 * mov     rax, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rsp+2568h+var_2418], r11
 * test    dword ptr [rax], 200000h
 * mov     rax, rdx
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C08A10
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rsp+2568h+var_2418], r11
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    r8b, cl
 * jz      loc_140C08A10
 * mov     ecx, [rdx+0A74h]
 * mov     eax, [rdx+804h]
 * mov     r13, [rdx+838h]
 * sub     eax, ecx
 * mov     r8, [rdx+0A78h]
 * lea     rbx, [rdx+rcx]
 * mov     [rsp+2568h+var_24A8], rdx
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rsp+2568h+var_2418], r11
 * lea     r12, [rbx+rcx*8]
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * cmp     rbx, r12
 * jz      short loc_140C08954
 * mov     [rsp+2568h+var_24A8], rdx
 * mov     edx, r9d
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rsp+2568h+var_2418], r11
 * mov     [rsp+2568h+var_2440], r10
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     [rbx], r8
 * mov     rax, [rbx]
 * add     rbx, 8
 * movzx   ecx, r8b
 * xor     rax, r13
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rbx, r12
 * jnz     short loc_140C0892C
 * jmp     short loc_140C08957
 * mov     edx, r9d
 * mov     rax, [rsp+2568h+var_2498]
 * mov     r12, [rsp+2568h+var_24A8]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r12+0A80h]
 * jz      loc_140C08AEF
 * mov     rax, [r12+588h]
 * mov     ecx, [r12+804h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], eax
 * jnz     short loc_140C089E9
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24A8], r12
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_2418], r11
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140BF1384
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * mov     edi, dword ptr [rsp+2568h+var_24E8]
 * sub     edi, ebx
 * mov     r10d, ebx
 * add     r10, [rsp+2568h+var_24D8]
 * mov     r8d, edi
 * add     r8, r10
 * xor     ecx, ecx
 * mov     edx, ecx
 * mov     rcx, [rsp+2568h+NtHeaders]
 * mov     r11d, r12d
 * mov     rbx, [rsp+2568h+var_2440]
 * mov     r9, rcx
 * mov     r15, [rsp+2568h+var_2418]
 * mov     r14, rbx
 * mov     r12, [rsp+2568h+var_2438]
 * mov     r13, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+NtHeaders], rcx
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     dword ptr [rsp+2568h+var_2468], ecx
 * mov     rcx, r15
 * mov     [rsp+2568h+var_2418], rcx
 * mov     rcx, r12
 * mov     [rsp+2568h+var_2438], rcx
 * mov     rcx, r13
 * mov     [rsp+2568h+var_2420], rcx
 * mov     [rsp+2568h+var_2488], rax
 * mov     [rsp+2568h+var_24A8], rax
 * mov     eax, edx
 * mov     [rsp+2568h+var_2440], rbx
 * mov     ecx, [rsp+rax*4+2568h+var_12F8]
 * mov     rbx, [rsp+rax*8+2568h+var_1078]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140C08ACC
 * cmp     r8, rbx
 * ja      short loc_140C08B06
 * mov     r15d, 1
 * add     edx, r15d
 * cmp     edx, 6
 * jnb     short loc_140C08B4A
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * jmp     loc_140C08A2E
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     rax, r12
 * jmp     loc_140C08A08
 * mov     rax, rdx
 * jmp     loc_140C08A10
 * mov     rcx, [rsp+2568h+var_2488]
 * mov     edx, r11d
 * mov     [rsp+2568h+var_2420], r13
 * mov     r13, r14
 * mov     [rsp+2568h+var_2438], r12
 * mov     r12, rcx
 * mov     [rsp+2568h+var_2418], r15
 * mov     r15d, 1
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     [rsp+2568h+var_2440], r14
 * jmp     loc_140C08D2D
 * mov     r12, [rsp+2568h+var_24A8]
 * mov     rbx, r13
 * mov     r8, [rsp+2568h+var_2438]
 * mov     rcx, [rsp+2568h+var_2418]
 * mov     r13, r14
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_24A8], r12
 * mov     [rsp+2568h+var_2420], rbx
 * mov     [rsp+2568h+var_2438], r8
 * mov     [rsp+2568h+var_2418], rcx
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     [rsp+2568h+var_2440], r14
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * cmp     edi, 4
 * jb      loc_140C08CFD
 * add     [r12+848h], edi
 * mov     r8, r10
 * mov     r11d, [r12+834h]
 * mov     rax, r10
 * mov     r14, [r12+838h]
 * mov     ecx, edi
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140C08C2A
 * mov     [rsp+2568h+var_2420], rbx
 * mov     rbx, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], rbx
 * mov     rbx, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], rbx
 * mov     [rsp+2568h+var_24A8], r12
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     [rsp+2568h+NtHeaders], r9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C08C1E
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C08CA4
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C08C48
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     [rsp+2568h+var_1A70], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r15d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C08C43
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2440]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C08CC7
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C08CB2
 * test    edi, edi
 * jz      short loc_140C08CE0
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C08CCB
 * mov     rax, rbx
 * jmp     short loc_140C08CE7
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C08CE5
 * mov     r9, [rsp+2568h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140C08D3E
 * mov     rdi, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2420], rdi
 * mov     [rsp+2568h+var_24A8], r12
 * mov     [rsp+2568h+var_2438], r8
 * mov     [rsp+2568h+var_2418], rcx
 * mov     [rsp+2568h+var_2440], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     bl, 80h
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     r8, [rsp+2568h+var_2518]
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     [rax], bl
 * mov     ebx, 0Ch
 * mov     rax, [rsp+2568h+var_24B8]
 * add     r8, rbx
 * add     [rsp+2568h+var_24D0], r15
 * add     rax, rbx
 * mov     [rsp+2568h+var_2518], r8
 * mov     [rsp+2568h+var_24B8], rax
 * cmp     rax, [rsp+2568h+var_24B0]
 * jz      short loc_140C08D8A
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * cmp     ecx, ebx
 * jbe     loc_140C086E9
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C08FD4
 * cmp     r13d, ebx
 * jz      loc_140C08FD4
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     edi, ebx
 * mov     r11, [rsp+2568h+var_24A8]
 * mov     [rax+0Ch], r13d
 * mov     [rax+10h], ebx
 * mov     eax, [rax+0Ch]
 * mov     r10d, eax
 * sub     edi, eax
 * add     r10, [rsp+2568h+var_24D8]
 * mov     r8d, edi
 * add     r8, r10
 * xor     eax, eax
 * mov     edx, eax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2440]
 * mov     r12, [rsp+2568h+var_2418]
 * mov     r13, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2488], rax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2568h+var_1078]
 * mov     ecx, [rsp+rax*4+2568h+var_12F8]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140C08E3D
 * cmp     r8, rbx
 * ja      loc_140C08FD0
 * inc     edx
 * mov     rax, r11
 * cmp     edx, 6
 * jb      short loc_140C08DE3
 * add     [r11+848h], edi
 * mov     r8, r10
 * mov     rcx, [rax+838h]
 * mov     rbx, [rsp+2568h+var_2488]
 * mov     r11d, [r11+834h]
 * mov     edx, edi
 * add     rdx, r10
 * mov     [rsp+2568h+var_2448], rcx
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rcx, r10
 * mov     [rsp+2568h+var_2420], rbx
 * mov     [rsp+2568h+var_2438], r13
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], r9
 * cmp     r10, rdx
 * jnb     short loc_140C08EF8
 * mov     [rsp+2568h+var_24A8], rax
 * mov     [rsp+2568h+var_2420], rbx
 * mov     [rsp+2568h+var_2438], r13
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], r9
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C08EEC
 * mov     r14, [rsp+2568h+var_2448]
 * mov     r9d, edi
 * shr     r9d, 7
 * mov     rbx, r14
 * mov     r15d, 1
 * test    r9d, r9d
 * jz      short loc_140C08F72
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C08F24
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r11d, eax
 * mov     [rsp+2568h+var_1A68], rdx
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r15d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C08F1F
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C08F95
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C08F80
 * test    edi, edi
 * jz      short loc_140C08FAE
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C08F99
 * mov     rax, rbx
 * jmp     short loc_140C08FB5
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08FB3
 * mov     rdx, [rsp+2568h+var_24F0]
 * btr     ebx, 1Fh
 * mov     [rdx+14h], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C08FD9
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * mov     rdx, [rsp+2568h+var_24F0]
 * mov     rdi, [rsp+2568h+var_24B0]
 * mov     r8, [rsp+2568h+var_2518]
 * cmp     r8, rdi
 * jz      short loc_140C09034
 * mov     eax, [r8]
 * mov     ecx, [r8+4]
 * cmp     eax, dword ptr [rsp+2568h+var_24F8]
 * jb      short loc_140C09034
 * cmp     ecx, ebx
 * ja      short loc_140C09034
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, rdi
 * jz      short loc_140C0902B
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     byte ptr [rcx], 80h
 * inc     rcx
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     [rsp+2568h+var_24B8], rax
 * add     r8, 0Ch
 * mov     [rsp+2568h+var_2518], r8
 * mov     r12, [rsp+2568h+var_2490]
 * add     rdx, 18h
 * mov     r15, [rsp+2568h+var_24A8]
 * add     r12, 28h ; '('
 * mov     r14, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_24F0], rdx
 * mov     [rsp+2568h+var_2490], r12
 * cmp     rdx, [rsp+2568h+var_24C8]
 * jnz     loc_140C07DFB
 * mov     rdi, [rsp+2568h+var_1F50]
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     ecx, dword ptr [rsp+2568h+var_2480]
 * inc     ecx
 * mov     dword ptr [rsp+2568h+var_2480], ecx
 * cmp     ecx, 11h
 * jnb     loc_140C0926D
 * mov     r9d, dword ptr [rsp+2568h+var_2468]
 * mov     r12d, 2
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * jmp     loc_140C01D17
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C21464
 * jmp     loc_140C0CADA
 * mov     [rsp+2568h+var_1F50], rax
 * jmp     loc_140C0CADA
 * mov     [rsp+2568h+var_1F50], rax
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C019A9
 * mov     [rsp+2568h+var_1F50], rax
 * jmp     loc_140C019A9
 * test    dword ptr [rbx+9D8h], 100000h
 * jz      loc_140C215DA
 * cmp     [rbx+918h], eax
 * jnz     loc_140C019A9
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r15
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r12
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C019A9
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C019A9
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C019A9
 * mov     ecx, [rbx+0A74h]
 * mov     r11, r15
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C091F2
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C091CC
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C0CADA
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C09241
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * jmp     loc_140C0CADA
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C21607
 * jmp     loc_140C019A9
 * jmp     short loc_140C0926B
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0927A
 * jmp     short loc_140C09278
 * sti
 * call    KiGetHalExtensionList
 * mov     [rsp+2568h+var_2518], rax
 * mov     rcx, [rax]
 * mov     [rsp+2568h+var_24D8], rcx
 * cmp     rcx, rax
 * jz      loc_140C0C2A7
 * mov     rax, [rsp+2568h+var_1A50]
 * mov     r13, [rsp+2568h+var_1A60]
 * mov     r12, [rsp+2568h+var_1A58]
 * mov     [rsp+2568h+var_24C8], rax
 * mov     rax, [rsp+2568h+var_1A48]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * call    KiGetHalExtensionModuleFromLinks
 * test    rax, rax
 * jz      loc_140C0C137
 * mov     rcx, [rdi+760h]
 * lea     rdx, [rsp+2568h+var_12E0]
 * mov     [rsp+2568h+var_1F48], rdi
 * mov     rbx, [rax+rcx]
 * mov     rax, [rdi+210h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_12D8]
 * mov     r14d, [rsp+2568h+var_12CC]
 * mov     [rsp+2568h+var_2490], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     [rsp+2568h+var_213C], r14d
 * mov     [rsp+2568h+var_24B8], r15
 * test    r15, r15
 * jz      loc_140C0C292
 * mov     [rsp+2568h+var_14F0], rax
 * lea     edx, [rax+4]
 * mov     rax, [rsp+2568h+NtHeaders]
 * lea     rcx, [rsp+2568h+var_14E8]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     ebx, ebx
 * mov     [rcx], bl
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0936B
 * mov     r11d, ebx
 * cmp     [rdi+82Ch], ebx
 * jbe     loc_140C0955B
 * mov     ecx, [rsp+2568h+var_14E8]
 * mov     edx, dword ptr [rsp+2568h+var_14F0+4]
 * mov     r8d, dword ptr [rsp+2568h+var_14F0]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     rax, [rdi+0AC0h]
 * mov     r9, rdi
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     r10d, eax
 * mov     ebx, [r9+828h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140C093D4
 * cmp     edx, r11d
 * ja      short loc_140C093D4
 * mov     ebx, ecx
 * mov     r10d, edx
 * add     rbx, r9
 * cmp     r10d, r11d
 * jz      loc_140C094E7
 * mov     r8d, r11d
 * mov     esi, 2
 * sub     r8d, r10d
 * mov     r14, 0AAAAAAAAAAAAAAABh
 * mov     r10d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C094B1
 * sub     ecx, 6
 * jz      loc_140C094A4
 * sub     ecx, 1
 * jz      loc_140C09498
 * sub     ecx, esi
 * jz      short loc_140C0948D
 * sub     ecx, 12h
 * jz      short loc_140C09487
 * sub     ecx, esi
 * jz      short loc_140C0945D
 * sub     ecx, 3
 * jz      short loc_140C09437
 * cmp     ecx, 0Ah
 * jz      loc_140C094B1
 * mov     eax, 30h ; '0'
 * jmp     loc_140C094C5
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C094C5
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r14
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C094C5
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C0949C
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C094C5
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C094C5
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C094C5
 * mov     ecx, [rbx+10h]
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C093F5
 * mov     r14d, dword ptr [rsp+2568h+var_2500]
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     r15, [rsp+2568h+var_24B8]
 * mov     r8d, 1
 * mov     edx, r10d
 * mov     ecx, ebx
 * mov     dword ptr [rsp+2568h+var_14F0], r8d
 * sub     ecx, r9d
 * mov     dword ptr [rsp+2568h+var_14F0+4], edx
 * mov     [rsp+2568h+var_14E8], ecx
 * mov     r10d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r10d
 * jz      short loc_140C0951F
 * cmp     eax, 0Ch
 * jz      short loc_140C0951F
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C09533
 * mov     r9, [rsp+2568h+var_2490]
 * cmp     [rbx+8], r9
 * jnz     short loc_140C09533
 * cmp     [rbx+10h], r14d
 * jz      short loc_140C09552
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r10d
 * ja      short loc_140C09541
 * cmp     [rbx+20h], r15
 * jz      short loc_140C09552
 * add     r11d, r10d
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140C0955B
 * jmp     loc_140C093A2
 * test    rbx, rbx
 * jnz     loc_140C0C137
 * mov     eax, [rsp+2568h+var_213C]
 * mov     r14, [rdi+528h]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * cli
 * mov     rcx, gs:20h
 * mov     rbx, [rsp+2568h+var_1FA8]
 * mov     rax, [rbx+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rbx+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     dl, 1
 * mov     rax, [rbx+0F8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [r14]
 * cmp     rdx, r14
 * jz      short loc_140C095FF
 * mov     r8, [rbx+758h]
 * mov     r9, [rbx+768h]
 * mov     r10, [rbx+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edi, [r9+rcx]
 * add     rdi, rax
 * cmp     r15, rax
 * jb      short loc_140C095E4
 * cmp     r15, rdi
 * jb      short loc_140C095EE
 * mov     rdx, [rdx]
 * cmp     rdx, r14
 * jnz     short loc_140C095C9
 * jmp     short loc_140C095FF
 * mov     rax, [rbx+0E8h]
 * mov     edx, 2
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     rax, [rbx+128h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+180h]
 * call    KeGuardDispatchICall
 * xor     r8d, r8d
 * test    dword ptr [rbx+9D8h], 20000000h
 * jz      short loc_140C09687
 * mov     rdx, r15
 * lea     rcx, [rsp+2568h+var_1FA8]
 * call    sub_140BF8ECC
 * mov     rbx, [rsp+2568h+var_24C8]
 * mov     r14, [rsp+2568h+var_24B0]
 * mov     rdi, [rsp+2568h+var_1FA8]
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     [rsp+2568h+var_24B0], r14
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * test    eax, eax
 * js      loc_140C0AE9B
 * jmp     loc_140C0C137
 * xor     eax, eax
 * lea     r9, [rsp+2568h+var_213C]
 * mov     [rsp+2568h+var_1028], rax
 * mov     r12d, 1
 * mov     [rsp+2568h+var_12B8], eax
 * mov     dl, r12b
 * mov     rax, [rbx+200h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C096C8
 * mov     [rsp+2568h+var_213C], ecx
 * jmp     short loc_140C096CF
 * mov     ecx, [rsp+2568h+var_213C]
 * mov     [rsp+2568h+var_1040], rax
 * lea     r9, [rsp+2568h+var_213C]
 * mov     rax, [rbx+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+2568h+var_12C4], ecx
 * mov     dl, r12b
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2568h+var_24A8], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140C09719
 * mov     [rsp+2568h+var_213C], eax
 * jmp     short loc_140C09720
 * mov     eax, [rsp+2568h+var_213C]
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * lea     r9, [rsp+2568h+var_213C]
 * mov     [rsp+2568h+var_1038], rcx
 * mov     r13d, 0Ah
 * mov     [rsp+2568h+var_12C0], eax
 * mov     r8d, r13d
 * mov     rax, [rbx+200h]
 * mov     dl, r12b
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C09766
 * mov     [rsp+2568h+var_213C], ecx
 * jmp     short loc_140C0976D
 * mov     ecx, [rsp+2568h+var_213C]
 * mov     [rsp+2568h+var_1030], rax
 * mov     rax, [rbx+208h]
 * mov     [rsp+2568h+var_12BC], ecx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C0C18E
 * mov     rax, [rbx+498h]
 * lea     rdx, [rsp+2568h+var_1A38]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     ecx, [rsp+2568h+var_1A38]
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_1020], rax
 * mov     eax, [r14+54h]
 * mov     [rsp+2568h+var_1048], r15
 * mov     r15d, [rbx+804h]
 * mov     [rsp+2568h+var_12C8], eax
 * mov     [rsp+2568h+var_12B4], ecx
 * lea     eax, [r15+120h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C098E2
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0C181
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C098D9
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0985B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140C0984C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0986B
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09861
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C098C3
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C098BA
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C098BA
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C098D2
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C098CA
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C098EB
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     edx, 6
 * lea     rbx, [rdi+r15]
 * add     [rdi+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rbx
 * test    rdi, rdi
 * jz      loc_140C0C181
 * mov     [rsp+2568h+var_2498], rbx
 * lea     r13, [rsp+2568h+var_1048]
 * lea     rsi, [rsp+2568h+var_12C8]
 * mov     [rsp+2568h+var_2488], rdx
 * mov     r10, r12
 * xor     r8d, r8d
 * mov     r15d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r13+0]
 * mov     rax, rbx
 * mov     dword ptr [rsp+2568h+var_2510], r15d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C09947
 * test    ecx, ecx
 * jz      short loc_140C09965
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0995A
 * xor     eax, eax
 * lea     rcx, [r11+r15]
 * mov     [rbx], eax
 * mov     r8, r11
 * mov     [rbx+8], r11
 * mov     rax, r11
 * mov     [rbx+10h], r15d
 * add     [rdi+848h], r15d
 * mov     r9d, [rdi+834h]
 * mov     r14, [rdi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140C099A1
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09995
 * mov     r10d, r15d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C09A18
 * mov     r12d, 1
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C099C5
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2568h+var_1A30], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C099C0
 * mov     r15d, dword ptr [rsp+2568h+var_2510]
 * mov     edx, r15d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C09A44
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C09A2F
 * test    edx, edx
 * jz      short loc_140C09A5D
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C09A48
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C09A6F
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C09A69
 * mov     rax, [rsp+2568h+var_24D0]
 * btr     ebx, 1Fh
 * mov     r14d, 4
 * add     r13, 8
 * add     rsi, r14
 * mov     [rax+14h], ebx
 * mov     rbx, rax
 * add     [rdi+848h], r15d
 * lea     edx, [r14+2]
 * add     rbx, 30h ; '0'
 * sub     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_24D0], rbx
 * jnz     loc_140C09933
 * mov     r12, [rsp+2568h+var_2498]
 * mov     r15, [rsp+2568h+var_24B8]
 * mov     dword ptr [r12], 2Ch ; ','
 * mov     [r12+18h], r15
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C09B0C
 * bt      eax, 14h
 * jb      short loc_140C09B0C
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140C09B0C
 * or      [r12+20h], r10d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_140BF1D30
 * test    eax, eax
 * jz      short loc_140C09B0C
 * or      [r12+20h], r14d
 * mov     r8d, dword ptr [rsp+2568h+var_2500]
 * lea     rax, [rsp+2568h+var_2138]
 * mov     rdx, [rsp+2568h+var_2490]
 * lea     rcx, [rsp+2568h+var_1F48]
 * mov     [rsp+2568h+CultureName], rax
 * mov     r9, r15
 * lea     rax, [rsp+2568h+var_2134]
 * mov     [rsp+2568h+var_1F48], rdi
 * mov     [rsp+2568h+ResourceLength], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+ResourceBuffer], eax
 * mov     [rsp+2568h+var_1FA8], rdi
 * call    sub_140BEF0B0
 * xor     r8d, r8d
 * test    eax, eax
 * jns     short loc_140C09B75
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C0AE9B
 * mov     r14, [rsp+2568h+var_1F48]
 * mov     ecx, 30h ; '0'
 * mov     r11d, [rsp+2568h+var_2134]
 * mov     r13, r14
 * sub     r13, rdi
 * mov     [rsp+2568h+var_24D0], rbx
 * mov     edi, [rsp+2568h+var_2138]
 * add     r13, r12
 * sub     edi, [rsp+2568h+var_2134]
 * lea     edx, [rcx-2Ah]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * add     r11, r15
 * mov     [rsp+2568h+var_2498], r13
 * lea     r12, [r13+0C0h]
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     rax, r12
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, 1
 * jnz     short loc_140C09BD9
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C09BFD
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09BF2
 * xor     eax, eax
 * mov     ecx, edi
 * mov     [r12], eax
 * add     rcx, r11
 * mov     [r12+8], r11
 * mov     r8, r11
 * mov     [r12+10h], edi
 * mov     rax, r11
 * add     [r14+848h], edi
 * mov     r9d, [r14+834h]
 * mov     r15, [r14+838h]
 * cmp     r11, rcx
 * jnb     short loc_140C09C3E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09C32
 * mov     r10d, edi
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C09CB6
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C09C5C
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1A28], rdx
 * xor     r9d, eax
 * mov     edx, 1
 * and     r9d, 3Fh
 * cmovz   r9d, edx
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C09C57
 * mov     r13, [rsp+2568h+var_2498]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C09CD9
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C09CC4
 * test    edi, edi
 * jz      short loc_140C09CF2
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C09CDD
 * mov     rax, rbx
 * jmp     short loc_140C09CF9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C09CF7
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     [r12+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140C09FC8
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C09E4C
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0C167
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C09E43
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C09DAC
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C09D9C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C09DBD
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09DB2
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_24D0]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C09E2D
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C09E24
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C09E24
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C09E3C
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C09E34
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C09E56
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * mov     r14d, 1
 * lea     r12, [rdi+r13]
 * add     [rdi+82Ch], r14d
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0C167
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r12
 * lea     r13d, [r14+7]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, r13
 * sub     rdx, r14
 * jnz     short loc_140C09E81
 * test    ecx, ecx
 * jz      short loc_140C09E9D
 * mov     [rax], bl
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09E93
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * mov     r8, rax
 * mov     dword ptr [r12], 0Dh
 * mov     [r12+8], rax
 * mov     [r12+10h], r15d
 * add     [rdi+848h], r15d
 * lea     rcx, [rax+r15]
 * mov     r10d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * jmp     short loc_140C09EE1
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09EDA
 * mov     r9d, r15d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C09F5D
 * mov     r15, [rsp+2568h+var_24A8]
 * mov     rsi, 7010008004002001h
 * mov     rax, r13
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * add     r8, r13
 * rol     rbx, cl
 * xor     rbx, [r8]
 * add     r8, r13
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C09F0A
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1A20], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C09F07
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, r13d
 * jb      short loc_140C09F82
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, r13
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C09F6E
 * test    edx, edx
 * jz      short loc_140C09F9B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C09F86
 * mov     rax, rbx
 * jmp     short loc_140C09FA2
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C09FA0
 * mov     r13, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     rbx, r12
 * add     [rdi+848h], r15d
 * jmp     short loc_140C09FDB
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     rdi, r14
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * mov     dword ptr [rbx], 0Dh
 * mov     r14, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     [rsp+2568h+var_24F0], r12
 * jz      short loc_140C0A014
 * test    r15d, r15d
 * jz      short loc_140C0A014
 * mov     rdx, [rsp+2568h+var_24A8]
 * lea     r9, [rbx+1Ch]
 * mov     r8d, r15d
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * mov     [rsp+2568h+var_1F48], rdi
 * test    rdi, rdi
 * jz      loc_140C0CADA
 * mov     dword ptr [r13+90h], 23h ; '#'
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1FA8], rdi
 * jb      loc_140C0A0D7
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+2568h+var_24B8]
 * mov     r15, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C0C174
 * mov     ebx, [rax+50h]
 * mov     edx, [r13+0B8h]
 * mov     r8, [rsp+2568h+var_24B8]
 * or      edx, 2
 * mov     [r13+0B8h], edx
 * add     rbx, r8
 * mov     rax, [r15+70h]
 * mov     ecx, edx
 * cmp     rax, r8
 * jb      short loc_140C0A0B3
 * cmp     rax, rbx
 * jnb     short loc_140C0A0B3
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r13+0A8h], rax
 * mov     [r13+0B8h], ecx
 * mov     rax, [r15+78h]
 * cmp     rax, r8
 * jb      short loc_140C0A0DF
 * cmp     rax, rbx
 * jnb     short loc_140C0A0DF
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r13+0B0h], rax
 * mov     [r13+0B8h], ecx
 * jmp     short loc_140C0A0DF
 * mov     r8, [rsp+2568h+var_24B8]
 * test    dword ptr [rdi+9D8h], 200000h
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_1FA8], rdi
 * jnz     short loc_140C0A118
 * mov     rax, r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], rax
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C0C12F
 * mov     rax, [rdi+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C0A151
 * mov     rcx, r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     eax, 0C000007Bh
 * jmp     loc_140C09B68
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * movzx   eax, word ptr [rbx+6]
 * shr     rdx, 3
 * mov     [rsp+2568h+var_2498], rdx
 * mov     word ptr [rsp+2568h+var_2450], ax
 * test    ax, ax
 * jnz     loc_140C0A343
 * mov     ecx, [rdi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21634
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     [rdi+918h], eax
 * jz      short loc_140C0A1BA
 * mov     rax, r12
 * mov     [rsp+2568h+var_24F0], rax
 * jmp     loc_140C0A339
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24F0], r12
 * add     rax, rdi
 * mov     edx, 1
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], rax
 * mov     [rdi+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C0A339
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C0A339
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140C0A339
 * mov     ecx, [rdi+0A74h]
 * mov     rbx, rdi
 * mov     eax, [rdi+804h]
 * mov     r10, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     [rsp+2568h+var_24F0], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C0A2D1
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C0A2A9
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C0A339
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0A329
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_24F0], r12
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     eax, 0C000007Bh
 * jmp     loc_140C0AE9B
 * mov     r9, [rsp+2568h+var_2490]
 * movzx   r15d, word ptr [rbx+14h]
 * mov     r8, r9
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * add     rbx, 18h
 * add     r15, rbx
 * mov     eax, edx
 * mov     [rsp+2568h+var_2488], r9
 * mov     rbx, rdi
 * mov     [rsp+2568h+var_2400], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * lea     rcx, [rax+rax*2]
 * lea     rax, [r9+rcx*4]
 * mov     r9, r14
 * mov     [rsp+2568h+var_2448], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     ecx, eax
 * test    r12w, r12w
 * jz      loc_140C0AC5B
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     rdx, r14
 * mov     r14, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r11, rax
 * mov     r9, rdx
 * mov     eax, ecx
 * lea     rax, [rax+rax*4]
 * mov     r8d, [r15+rax*8+0Ch]
 * mov     edx, [r15+rax*8+10h]
 * mov     [rsp+2568h+var_2458], rax
 * mov     eax, [r15+rax*8+8]
 * cmp     edx, eax
 * mov     dword ptr [rsp+2568h+var_2510], r8d
 * cmovbe  edx, eax
 * add     edx, r8d
 * mov     dword ptr [rsp+2568h+var_2508], edx
 * test    ecx, ecx
 * jz      short loc_140C0A418
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r15+rax*8+0Ch]
 * jb      loc_140C0A94F
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, [rsp+2568h+var_2488]
 * cmp     rax, r14
 * jz      loc_140C0A92B
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     ecx, [rax]
 * mov     r9, r14
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140C0A90E
 * cmp     eax, r8d
 * jbe     loc_140C0A90E
 * cmp     ecx, r8d
 * jb      loc_140C0AAFA
 * cmp     eax, edx
 * ja      loc_140C0AAFA
 * mov     r8, [rsp+2568h+var_2488]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C0A481
 * add     rax, [rsp+2568h+var_24B8]
 * test    byte ptr [rax], 20h
 * jz      loc_140C0A8E7
 * mov     rax, [rsp+2568h+var_2458]
 * mov     r15, r14
 * mov     r9, [rsp+2568h+var_2400]
 * mov     r12, r13
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r14, rbx
 * mov     edx, [r9+rax*8+0Ch]
 * mov     ecx, [r9+rax*8+10h]
 * mov     eax, [r9+rax*8+8]
 * cmp     ecx, eax
 * mov     dword ptr [rsp+2568h+var_24E8], edx
 * cmovbe  ecx, eax
 * mov     rax, [rbx+418h]
 * add     ecx, edx
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * mov     [rsp+2568h+var_2460], rax
 * mov     eax, dword ptr [rsp+2568h+var_24E8]
 * cmp     [r11], eax
 * jb      short loc_140C0A502
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * cmp     [r11+4], eax
 * jbe     loc_140C0A6C2
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r11d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C216C0
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0A6C2
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24F0], r13
 * add     rax, r14
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C0A6C2
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C0A6C2
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C0A6C2
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r12
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_24F0], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C0A652
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C0A62A
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C0A6C2
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0A6AA
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r11, [rsp+2568h+var_2460]
 * mov     r8d, [r11]
 * mov     rcx, r11
 * add     r8, [rsp+2568h+var_24B8]
 * mov     r14, rbx
 * mov     rax, [rbx+420h]
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     r13, [rsp+2568h+var_24F0]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+2568h+var_24E8]
 * cmp     [rax], ecx
 * jb      short loc_140C0A717
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * cmp     [rax+4], ecx
 * jbe     loc_140C0A8D8
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C21695
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0A8D8
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24F0], r13
 * add     rax, r14
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C0A8D8
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C0A8D8
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C0A8D8
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r15
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_24F0], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C0A866
 * mov     [rsp+2568h+var_24F0], r13
 * mov     r13, r12
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C0A83E
 * jmp     short loc_140C0A869
 * mov     r13, r12
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C0A8DE
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0A8C6
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * jmp     short loc_140C0A8E3
 * mov     r14, r15
 * mov     r13, r12
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     edx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_2488]
 * mov     r8d, dword ptr [rsp+2568h+var_2510]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_2488], rax
 * cmp     rax, [rsp+2568h+var_2448]
 * jnz     loc_140C0A436
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * mov     r15, [rsp+2568h+var_2400]
 * mov     r14, [rsp+2568h+var_2448]
 * inc     ecx
 * movzx   eax, r12w
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, eax
 * jnb     loc_140C0AC43
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     rdx, [rsp+2568h+NtHeaders]
 * jmp     loc_140C0A3CA
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21663
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0A339
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24F0], r11
 * add     rax, rbx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C0A339
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C0A339
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C0A339
 * mov     ecx, [rbx+0A74h]
 * mov     r12, r11
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_24F0], r11
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      short loc_140C0AA92
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r14
 * jnz     short loc_140C0AA6C
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C0A339
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0A329
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r13
 * jmp     loc_140C0A324
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C216E8
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0A339
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24F0], r12
 * add     rax, rbx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C0A339
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C0A339
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C0A339
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_24F0], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      loc_140C0AA92
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r14
 * jnz     short loc_140C0AC18
 * jmp     loc_140C0AA92
 * mov     r8, [rsp+2568h+var_2488]
 * mov     rdx, [rsp+2568h+var_2498]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_24F0]
 * xor     eax, eax
 * mov     r11, r15
 * cmp     r8, [rsp+2568h+var_2448]
 * jz      loc_140C0AE07
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C2171A
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0A339
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24F0], r15
 * add     rax, rbx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C0A339
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C0A339
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C0A339
 * mov     ecx, [rbx+0A74h]
 * mov     r12, r11
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+var_24F0], r11
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      short loc_140C0ADB4
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r14
 * jnz     short loc_140C0AD8E
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C0A339
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     ecx, ecx
 * mov     rax, [rbx+0A80h]
 * cmp     [rbx+918h], ecx
 * jnz     loc_140C0A329
 * mov     rdx, r8
 * xor     rdx, rax
 * mov     rax, [rbx+588h]
 * mov     [rax+18h], rdx
 * jmp     loc_140C0AADD
 * test    edx, edx
 * jz      short loc_140C0AE13
 * add     edx, 6
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C0AE15
 * mov     edx, eax
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r12w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r13+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C0AFB1
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C0AEAB
 * mov     rcx, [rsp+2568h+var_24C8]
 * mov     eax, 0C000009Ah
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24C8], rcx
 * mov     rcx, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_24B0], rcx
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C0CADA
 * jmp     loc_140C0C137
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0AFA7
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0AEF4
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0AEE4
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0AF04
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0AEFA
 * mov     r12d, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     rdi, [rsp+2568h+var_24D0]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0AF88
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C0AF72
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+var_24D0], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0AF72
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0AF97
 * mov     rax, [r14+108h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_24F0]
 * jmp     short loc_140C0AF97
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r12d
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0AFBA
 * mov     r14, rbx
 * mov     [rbx+804h], ecx
 * mov     ebx, 1
 * lea     r10, [r14+r13]
 * add     [r14+82Ch], ebx
 * mov     rdi, r14
 * mov     [rsp+2568h+var_24C8], r10
 * mov     rax, r10
 * xor     r8d, r8d
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C0AFE1
 * test    ecx, ecx
 * jz      short loc_140C0AFFF
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0AFF4
 * mov     r9, [rsp+2568h+var_2490]
 * xor     eax, eax
 * mov     dword ptr [r10], 1Eh
 * mov     [r10+8], r9
 * mov     [r10+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0B026
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0B024
 * mov     rax, [rsp+2568h+var_24B8]
 * btr     ecx, 1Fh
 * mov     rdx, [rsp+2568h+var_2498]
 * mov     r14, r10
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     [r10+14h], ecx
 * lea     rcx, [r10+30h]
 * mov     [r10+18h], rax
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], r15
 * mov     eax, [rax+50h]
 * mov     [r10+20h], eax
 * mov     eax, dword ptr [rsp+2568h+var_2500]
 * mov     [r10+24h], eax
 * mov     [r10+28h], r12w
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_1F48], rdi
 * mov     [rsp+2568h+var_24A8], rcx
 * test    edx, edx
 * jz      short loc_140C0B0BF
 * lea     ebx, [rdx-1]
 * add     rbx, 7
 * and     rbx, 0FFFFFFFFFFFFFFF8h
 * add     rbx, rcx
 * jmp     short loc_140C0B0C2
 * mov     rbx, rcx
 * movzx   eax, r12w
 * mov     [rsp+2568h+var_2498], rbx
 * lea     rcx, [rax+rax*2]
 * lea     r8, [rbx+rcx*8]
 * mov     [rsp+2568h+var_2488], r8
 * lea     rax, [r9+0Ch]
 * test    edx, edx
 * jnz     short loc_140C0B0EE
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2458], rax
 * mov     r15, rdi
 * xor     eax, eax
 * cmp     ax, r12w
 * jnb     short loc_140C0B15C
 * movzx   edx, r12w
 * lea     rax, [rbx+8]
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     r9d, 1
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24C8], r10
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     ecx, 2
 * and     dword ptr [rax-8], 0
 * and     dword ptr [rax-4], 0
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r9
 * jnz     short loc_140C0B13E
 * sub     rdx, r9
 * jnz     short loc_140C0B139
 * jmp     short loc_140C0B161
 * mov     r12, [rsp+2568h+var_24F0]
 * cmp     rbx, r8
 * jz      loc_140C0C12F
 * mov     rcx, [rsp+2568h+var_2400]
 * lea     rax, [r15+9DCh]
 * mov     [rsp+2568h+var_2460], rax
 * jmp     short loc_140C0B19B
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     r14, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     r9, r14
 * test    dword ptr [rcx+24h], 2000000h
 * mov     rbx, r11
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C0B247
 * mov     edx, [rcx]
 * lea     rax, [rcx+4]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C0B1CD
 * cmp     dword ptr [rax], 4742444Bh
 * jz      short loc_140C0B247
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, r10
 * mov     [rsp+2568h+var_24C8], rcx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r9
 * cmp     edx, 45474150h
 * jnz     loc_140C0B295
 * movzx   ecx, word ptr [rax]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C0B222
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C0B222
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C0B292
 * mov     [rsp+2568h+var_24C8], r10
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     r11, [rsp+2568h+var_2400]
 * mov     r14d, 1
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     rbx, r13
 * mov     r13d, [r11+24h]
 * xor     eax, eax
 * mov     r8, [rsp+2568h+var_24B0]
 * mov     r9, [rsp+2568h+var_24C8]
 * test    r13d, r13d
 * jns     loc_140C0B431
 * lea     r14d, [rax+1]
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * jmp     loc_140C0B43A
 * mov     rcx, r10
 * mov     r11, [rsp+2568h+var_2400]
 * cmp     edx, 41525245h
 * jnz     short loc_140C0B2B1
 * mov     eax, 4154h
 * cmp     [r11+4], ax
 * jz      short loc_140C0B24F
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     rbx, r11
 * mov     rdx, [r15+950h]
 * mov     r8d, 7
 * mov     rdi, [r15+958h]
 * sub     rbx, rdx
 * mov     r9, [r15+960h]
 * mov     r10, [r15+968h]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_24C8], rcx
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     cl, [rbx+rdx]
 * mov     al, [rdx]
 * add     rdx, [rsp+2568h+var_1FB0]
 * cmp     cl, al
 * jnz     short loc_140C0B32A
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C0B30E
 * jmp     loc_140C0B24F
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     edx, 8
 * mov     r8, [rsp+2568h+var_24C8]
 * mov     rbx, r11
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_24C8], r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     rcx, [rbx]
 * add     rbx, 8
 * mov     rax, [rdi]
 * add     rdi, 8
 * cmp     rcx, rax
 * jnz     short loc_140C0B3AF
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C0B36F
 * test    edx, edx
 * jz      loc_140C0B24F
 * mov     cl, [rbx]
 * inc     rbx
 * mov     al, [rdi]
 * add     rdi, [rsp+2568h+var_1FB0]
 * cmp     cl, al
 * jnz     short loc_140C0B3AF
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0B392
 * jmp     loc_140C0B24F
 * mov     ebx, 4
 * mov     rdx, r11
 * sub     rdx, r9
 * lea     edi, [rbx-3]
 * mov     cl, [r9+rdx]
 * mov     al, [r9]
 * add     r9, rdi
 * cmp     cl, al
 * jnz     short loc_140C0B3D5
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C0B3BD
 * jmp     loc_140C0B24F
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     rdx, r11
 * mov     [rsp+2568h+var_24B0], rax
 * mov     ebx, 6
 * mov     rax, [rsp+2568h+NtHeaders]
 * sub     rdx, r10
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_24C8], r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     cl, [r10+rdx]
 * mov     al, [r10]
 * add     r10, rdi
 * cmp     cl, al
 * jnz     loc_140C0B25A
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C0B415
 * jmp     loc_140C0B24F
 * test    r14d, r14d
 * jz      loc_140C0B4C0
 * cmp     dword ptr [r11], 54494E49h
 * jnz     short loc_140C0B4C0
 * cmp     dword ptr [r11+4], 4742444Bh
 * jnz     short loc_140C0B4C0
 * lea     r10, [r15+9DCh]
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * test    dword ptr [r10], 2000h
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_2460], r10
 * mov     [rsp+2568h+var_24C8], r9
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], rbx
 * mov     [rsp+2568h+NtHeaders], rdx
 * jz      short loc_140C0B4BB
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     [rsp+2568h+var_24C8], r9
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], rbx
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rax, rbx
 * jmp     short loc_140C0B4CB
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     rcx, rdx
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     r8, rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     r10, r12
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     rdx, rcx
 * mov     r12, r15
 * test    dword ptr [rax], 4000h
 * jz      short loc_140C0B520
 * bt      r13d, 1Dh
 * jnb     short loc_140C0B520
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, [r15+5E0h]
 * jz      short loc_140C0B518
 * cmp     rax, [r15+5E8h]
 * jnz     short loc_140C0B520
 * mov     dword ptr [rsp+2568h+var_2500], 1
 * mov     rax, [rsp+2568h+var_2400]
 * mov     rcx, [rsp+2568h+var_2490]
 * mov     ebx, [rax+0Ch]
 * mov     edi, [rax+10h]
 * mov     eax, [rax+8]
 * cmp     edi, eax
 * mov     dword ptr [rsp+2568h+var_24F8], ebx
 * cmovbe  edi, eax
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * add     edi, ebx
 * mov     dword ptr [rsp+2568h+var_2510], edi
 * cmp     rcx, [rsp+2568h+var_2448]
 * jz      loc_140C0B898
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, ebx
 * jbe     loc_140C0B8A0
 * mov     r13d, dword ptr [rsp+2568h+var_24F8]
 * mov     ebx, ecx
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     ecx, edi
 * ja      loc_140C0B878
 * mov     ebx, r13d
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * mov     r13d, ebx
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    r9d, r9d
 * jnz     loc_140C0B8AD
 * mov     r15, [rsp+2568h+var_2498]
 * mov     edi, eax
 * mov     r9d, ebx
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     r9, [rsp+2568h+var_24B8]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     [r15], ebx
 * mov     [r15+4], eax
 * sub     edi, [r15]
 * mov     r15, r12
 * mov     r13d, edi
 * add     r13, r9
 * mov     [rsp+2568h+var_24B0], r11
 * xor     eax, eax
 * mov     [rsp+2568h+var_24C8], r14
 * mov     ebx, eax
 * mov     [rsp+2568h+var_24F0], r10
 * mov     eax, ecx
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rcx, r8
 * mov     r11, r10
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     r8, rdx
 * mov     r14, rcx
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     rcx, [rsp+2568h+var_24B0]
 * mov     r10, r8
 * mov     [rsp+2568h+var_2430], rcx
 * mov     r12, r11
 * mov     rcx, [rsp+2568h+var_24C8]
 * mov     rdx, r15
 * mov     eax, ebx
 * mov     [rsp+2568h+var_2428], rcx
 * mov     ecx, [rsp+rax*4+2568h+var_12C8]
 * mov     r8, [rsp+rax*8+2568h+var_1048]
 * add     rcx, r8
 * cmp     r9, rcx
 * jnb     short loc_140C0B6CB
 * cmp     r13, r8
 * ja      loc_140C0B868
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * inc     ebx
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     r8, [rsp+2568h+NtHeaders]
 * cmp     ebx, 6
 * jb      short loc_140C0B676
 * add     [r15+848h], edi
 * mov     r8, r9
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     rax, [r15+838h]
 * mov     r13, [rsp+2568h+var_2428]
 * mov     r11d, [r15+834h]
 * mov     ecx, edi
 * add     rcx, r9
 * mov     dword ptr [rsp+2568h+var_2508], ebx
 * mov     rbx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, r9
 * mov     [rsp+2568h+var_24C8], r13
 * mov     [rsp+2568h+var_24B0], rbx
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r10
 * cmp     r9, rcx
 * jnb     short loc_140C0B794
 * mov     r15d, dword ptr [rsp+2568h+var_24E0]
 * mov     dword ptr [rsp+2568h+var_2508], r15d
 * mov     r15, rdx
 * mov     [rsp+2568h+var_24C8], r13
 * mov     [rsp+2568h+var_24B0], rbx
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r10
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0B788
 * mov     r14, [rsp+2568h+var_2438]
 * mov     r10d, edi
 * shr     r10d, 7
 * mov     rbx, r14
 * mov     r12d, 1
 * test    r10d, r10d
 * jz      short loc_140C0B80D
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C0B7C0
 * mov     rcx, r8
 * sub     rcx, r9
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1A10], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0B7BB
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0B830
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C0B81B
 * test    edi, edi
 * jz      short loc_140C0B849
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C0B834
 * mov     rax, rbx
 * jmp     short loc_140C0B850
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0B84E
 * mov     rcx, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * cmp     ebx, edi
 * ja      loc_140C0BE95
 * mov     rbx, [rsp+2568h+var_2448]
 * cmp     [rsp+2568h+var_2490], rbx
 * jz      loc_140C0BE95
 * jmp     short loc_140C0B8B5
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     r13d, ebx
 * cmp     eax, ebx
 * jb      loc_140C0BE95
 * jmp     short loc_140C0B874
 * mov     rbx, [rsp+2568h+var_2448]
 * mov     rax, [rsp+2568h+var_2458]
 * cmp     rax, rbx
 * jz      loc_140C0BE95
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, edi
 * ja      loc_140C0BE95
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     rdx, [rsp+2568h+var_24C8]
 * mov     r8, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     rdi, r11
 * mov     r14, rdx
 * mov     r11, r8
 * mov     rdx, r15
 * mov     r9, r12
 * mov     r10, r13
 * cmp     rax, rbx
 * jz      loc_140C0BE89
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+2568h+var_2500], ebx
 * jz      short loc_140C0B934
 * mov     rdx, [rsp+2568h+var_24C8]
 * mov     bl, 80h
 * mov     r11, [rsp+2568h+NtHeaders]
 * jmp     loc_140C0BE35
 * mov     r8d, [rax]
 * mov     rcx, [rsp+2568h+var_2490]
 * mov     dword ptr [rsp+2568h+var_24E8], r8d
 * mov     ebx, [rcx+4]
 * mov     dword ptr [rsp+2568h+var_24E0], ebx
 * cmp     r8d, ebx
 * jnb     loc_140C0BB98
 * mov     ecx, [r15+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C2174C
 * cmp     [r15+918h], eax
 * jnz     loc_140C0BB98
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_24B0], r11
 * add     rax, rdx
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [r15+920h], rax
 * xor     eax, eax
 * mov     [r15+928h], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     qword ptr [r15+930h], 10Fh
 * mov     [r15+938h], rax
 * mov     rax, r14
 * mov     [rsp+2568h+var_24C8], rax
 * mov     dword ptr [r15+918h], 1
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+NtHeaders], rdi
 * bt      ecx, 1Dh
 * jb      loc_140C0BBA0
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * test    dword ptr [rax], 200000h
 * mov     rax, r14
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C0BBA0
 * mov     [rsp+2568h+var_24C8], rax
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    cl, 1
 * jz      loc_140C0BBA0
 * mov     ecx, [r15+0A74h]
 * mov     rdx, r14
 * mov     eax, [r15+804h]
 * mov     r13, [r15+838h]
 * sub     eax, ecx
 * mov     r8, [r15+0A78h]
 * lea     rbx, [r15+rcx]
 * mov     [rsp+2568h+var_24C8], r14
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r9
 * lea     r12, [rbx+rcx*8]
 * mov     [rsp+2568h+NtHeaders], rdi
 * cmp     rbx, r12
 * jz      short loc_140C0BAFE
 * mov     [rsp+2568h+var_24C8], rdx
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     [rbx], r8
 * mov     rax, [rbx]
 * add     rbx, 8
 * movzx   ecx, r8b
 * xor     rax, r13
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rbx, r12
 * jnz     short loc_140C0BAD6
 * jmp     short $+2
 * mov     rax, [rsp+2568h+var_2460]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r12, [rsp+2568h+var_24D0]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r15+0A80h]
 * jz      short loc_140C0BB89
 * mov     rax, [r15+588h]
 * mov     ecx, [r15+804h]
 * mov     [rax], r15
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r15+0A80h]
 * cmp     [r15+918h], eax
 * jnz     short loc_140C0BB79
 * mov     rax, [r15+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24C8], rdx
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r15
 * call    sub_140BF1384
 * mov     r8d, dword ptr [rsp+2568h+var_24E8]
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     edi, r8d
 * mov     r10d, ebx
 * add     r10, [rsp+2568h+var_24B8]
 * sub     edi, ebx
 * mov     r8d, edi
 * add     r8, r10
 * xor     ecx, ecx
 * mov     edx, ecx
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14, r13
 * mov     rcx, [rsp+2568h+var_24B0]
 * mov     r13, rax
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     r11, r12
 * mov     [rsp+2568h+var_24D0], rax
 * mov     r12, rcx
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     r9, rbx
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     [rsp+2568h+var_24B0], rcx
 * mov     [rsp+2568h+var_24C8], rax
 * mov     eax, edx
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rbx, [rsp+rax*8+2568h+var_1048]
 * mov     ecx, [rsp+rax*4+2568h+var_12C8]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140C0BC31
 * cmp     r8, rbx
 * ja      short loc_140C0BC52
 * mov     r13, [rsp+2568h+var_24F0]
 * inc     edx
 * cmp     edx, 6
 * jnb     short loc_140C0BC80
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     rax, [rsp+2568h+var_24C8]
 * jmp     loc_140C0BBBA
 * mov     [rsp+2568h+var_24B0], r12
 * mov     rdx, r13
 * mov     r12, r11
 * mov     [rsp+2568h+var_24D0], r11
 * mov     r11, r9
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     r13, r14
 * jmp     loc_140C0BE1F
 * mov     rdx, [rsp+2568h+var_24C8]
 * mov     r9, r12
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24B0], r12
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_24C8], rdx
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+NtHeaders], r11
 * cmp     edi, 4
 * jb      loc_140C0BE02
 * add     [r15+848h], edi
 * mov     r8, r10
 * mov     r11d, [r15+834h]
 * mov     rax, r10
 * mov     r14, [r15+838h]
 * mov     ecx, edi
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140C0BD27
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     [rsp+2568h+var_24C8], rdx
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0BD1B
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0BDA8
 * mov     rsi, 7010008004002001h
 * mov     r12d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C0BD4B
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1A08], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C0BD46
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     rdx, [rsp+2568h+var_24C8]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0BDCC
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C0BDB6
 * test    edi, edi
 * jz      short loc_140C0BDE5
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C0BDD0
 * mov     rax, rbx
 * jmp     short loc_140C0BDEC
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C0BDEA
 * mov     r11, [rsp+2568h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140C0BE29
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rsp+2568h+var_24C8], rdx
 * mov     bl, 80h
 * mov     r8, [rsp+2568h+var_24B0]
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     [rax], bl
 * mov     ebx, 0Ch
 * mov     rax, [rsp+2568h+var_2458]
 * add     [rsp+2568h+var_2490], rbx
 * add     rax, rbx
 * mov     rbx, [rsp+2568h+var_2448]
 * inc     [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+var_2458], rax
 * cmp     rax, rbx
 * jz      short loc_140C0BE7B
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * cmp     ecx, edi
 * jbe     loc_140C0B8FA
 * jmp     short loc_140C0BE8D
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     r9, [rsp+2568h+var_2498]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C0C08B
 * cmp     r13d, edi
 * jz      loc_140C0C08B
 * mov     [r9+0Ch], r13d
 * mov     [r9+10h], edi
 * mov     eax, [r9+0Ch]
 * mov     r10d, eax
 * sub     edi, eax
 * add     r10, [rsp+2568h+var_24B8]
 * mov     ebx, edi
 * add     rbx, r10
 * xor     eax, eax
 * mov     edx, eax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     r13, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2430], rax
 * mov     eax, edx
 * mov     r8, [rsp+rax*8+2568h+var_1048]
 * mov     ecx, [rsp+rax*4+2568h+var_12C8]
 * add     rcx, r8
 * cmp     r10, rcx
 * jnb     short loc_140C0BF23
 * cmp     rbx, r8
 * ja      loc_140C0C08B
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C0BED4
 * add     [r15+848h], edi
 * mov     r8, r10
 * mov     rcx, [r15+838h]
 * mov     rbx, [rsp+2568h+var_2430]
 * mov     r9d, [r15+834h]
 * mov     edx, edi
 * add     rdx, r10
 * mov     [rsp+2568h+var_2428], rcx
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     rcx, r10
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r11
 * cmp     r10, rdx
 * jnb     short loc_140C0BFB5
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r11
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C0BFA9
 * mov     r14, [rsp+2568h+var_2428]
 * mov     r11d, edi
 * shr     r11d, 7
 * mov     rbx, r14
 * mov     r12d, 1
 * test    r11d, r11d
 * jz      short loc_140C0C02F
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C0BFE1
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2568h+var_1A00], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C0BFDC
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0C052
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C0C03D
 * test    edi, edi
 * jz      short loc_140C0C06B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C0C056
 * mov     rax, rbx
 * jmp     short loc_140C0C072
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0C070
 * mov     r9, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [r9+14h], ebx
 * mov     rdx, [rsp+2568h+var_2448]
 * mov     rbx, [rsp+2568h+var_2490]
 * cmp     rbx, rdx
 * jz      short loc_140C0C0EC
 * mov     eax, [rbx]
 * mov     ecx, [rbx+4]
 * cmp     eax, dword ptr [rsp+2568h+var_24F8]
 * jb      short loc_140C0C0EC
 * cmp     ecx, dword ptr [rsp+2568h+var_2510]
 * ja      short loc_140C0C0EC
 * mov     rax, [rsp+2568h+var_2458]
 * cmp     rax, rdx
 * jz      short loc_140C0C0E0
 * mov     rcx, [rsp+2568h+var_24A8]
 * mov     byte ptr [rcx], 80h
 * inc     rcx
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     [rsp+2568h+var_2458], rax
 * add     rbx, 0Ch
 * mov     [rsp+2568h+var_2490], rbx
 * mov     rcx, [rsp+2568h+var_2400]
 * add     r9, 18h
 * mov     r13, [rsp+2568h+var_24D0]
 * add     rcx, 28h ; '('
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2400], rcx
 * cmp     r9, [rsp+2568h+var_2488]
 * jnz     loc_140C0B183
 * mov     rdi, [rsp+2568h+var_1F48]
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     rcx, [rsp+2568h+var_24D8]
 * mov     rcx, [rcx]
 * mov     [rsp+2568h+var_24D8], rcx
 * cmp     rcx, [rsp+2568h+var_2518]
 * jz      loc_140C0C2A7
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24F0]
 * jmp     loc_140C092D6
 * mov     [rsp+2568h+var_1F48], rax
 * jmp     loc_140C0CADA
 * mov     [rsp+2568h+var_1F48], rax
 * jmp     loc_140C090DC
 * mov     [rsp+2568h+var_1F48], rax
 * jmp     loc_140C019A9
 * test    dword ptr [rbx+9D8h], 100000h
 * jz      loc_140C2177E
 * cmp     [rbx+918h], eax
 * jnz     loc_140C019A9
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], rdi
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r15
 * mov     [rbx+918h], r12d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C019A9
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C019A9
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    r12b, cl
 * jz      loc_140C019A9
 * mov     ecx, [rbx+0A74h]
 * mov     r11, rdi
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], rdi
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      loc_140C091F2
 * mov     [rsp+2568h+NtHeaders], rdi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C0C267
 * jmp     loc_140C091F2
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C217AA
 * jmp     loc_140C019A9
 * mov     r14, [rsp+2568h+NtHeaders]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_19F8], rdx
 * xor     rcx, rax
 * mov     rax, 47AE147AE147AE15h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 6
 * imul    rax, 64h ; 'd'
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     short loc_140C0C312
 * bts     dword ptr [rdi+9D8h], 10h
 * mov     rax, [rdi+560h]
 * mov     r9d, 20h ; ' '
 * mov     r10d, [rdi+858h]
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     r12d, [rax+10h]
 * mov     r15, [rax]
 * shl     r12d, 2
 * cmp     r10d, 7
 * mov     [rsp+2568h+var_2518], rax
 * lea     eax, [r9-20h]
 * mov     dword ptr [rsp+2568h+var_2500], r10d
 * cmovnz  r9d, eax
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+2568h+var_24F8], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0C473
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C019A9
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0C460
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     r9, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0C3E7
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r10d, r10d
 * mov     [rdi], r10
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0C3D7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0C3F7
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0C3ED
 * mov     r14d, [rbx+944h]
 * mov     rdi, r9
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0C44A
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0C441
 * mov     [rsp+2568h+NtHeaders], r9
 * test    edx, edx
 * jz      short loc_140C0C441
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0C459
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0C451
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C0C484
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+2568h+NtHeaders], r14
 * inc     dword ptr [rbx+82Ch]
 * lea     r14, [rbx+r13]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C019A9
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0C4A8
 * test    ecx, ecx
 * jz      short loc_140C0C4C6
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0C4BB
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C0C4EA
 * test    r12d, r12d
 * jz      short loc_140C0C4EA
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     [r14+10h], r12d
 * mov     r8, r15
 * add     [rbx+848h], r12d
 * mov     rax, r15
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r12d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140C0C520
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0C514
 * mov     r10d, r12d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0C58C
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0C53E
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2568h+var_19F0], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0C539
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0C5B2
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0C59D
 * test    edx, edx
 * jz      short loc_140C0C5CB
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0C5B6
 * mov     rax, rdi
 * jmp     short loc_140C0C5D2
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0C5D0
 * mov     r15, [rsp+2568h+NtHeaders]
 * lea     rax, KeServiceDescriptorTable
 * mov     edx, 20h ; ' '
 * mov     [rsp+2568h+var_1190], rax
 * btr     edi, 1Fh
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [r14+14h], edi
 * lea     rax, xmmword_1412018E0
 * add     [rbx+848h], r12d
 * mov     r9d, edx
 * mov     edi, [rbx+858h]
 * lea     ecx, [rdx-1Ch]
 * mov     r13d, [rbx+804h]
 * cmp     edi, 7
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_1188], rax
 * lea     rax, KeServiceDescriptorTableShadow
 * mov     [rsp+2568h+var_1180], rax
 * lea     rax, KeServiceDescriptorTableFilter
 * mov     [rsp+2568h+var_1178], rax
 * lea     eax, [rdx-20h]
 * cmovnz  r9d, eax
 * mov     [rsp+2568h+var_1FA8], rbx
 * lea     eax, [r13+0C0h]
 * mov     [rsp+2568h+var_14A0], edx
 * mov     [rsp+2568h+var_149C], edx
 * mov     [rsp+2568h+var_1498], edx
 * mov     [rsp+2568h+var_1494], edx
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * mov     dword ptr [rsp+2568h+var_24F8], edi
 * mov     dword ptr [rsp+2568h+var_2510], r9d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0C7BB
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * mov     [rsp+2568h+var_24D8], rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C019A9
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+2568h+var_24D0], r15
 * test    cl, 2
 * jnz     loc_140C0C7A7
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * mov     r12, r15
 * mov     [rsp+2568h+var_24D0], r15
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0C728
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24D0], r15
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0C718
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0C738
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0C72E
 * mov     r15d, [r14+944h]
 * mov     rbx, r12
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0C78D
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C0C784
 * mov     [rsp+2568h+var_24D0], rbx
 * test    edx, edx
 * jz      short loc_140C0C784
 * mov     rax, [r14+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], rbx
 * jmp     short loc_140C0C79C
 * mov     rax, [r14+108h]
 * jmp     short loc_140C0C794
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_24F8]
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     ecx, 4
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C0C7D4
 * mov     r14, rbx
 * mov     [rsp+2568h+var_24D8], rbx
 * mov     [rbx+804h], eax
 * mov     [rsp+2568h+var_24D0], r15
 * add     [r14+82Ch], ecx
 * lea     rax, [r14+r13]
 * lea     r11, [rsp+2568h+var_1190]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     [rsp+2568h+var_24C8], r11
 * lea     rsi, [rsp+2568h+var_14A0]
 * mov     r13, rax
 * mov     [rsp+2568h+var_24B0], rcx
 * xor     r8d, r8d
 * mov     r10d, 1
 * mov     r12d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r15, [r11]
 * mov     rax, r13
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C0C821
 * test    ecx, ecx
 * jz      short loc_140C0C83F
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0C834
 * mov     [r13+0], r9d
 * mov     [r13+8], r15
 * cmp     edi, 7
 * jnz     short loc_140C0C86B
 * test    r12d, r12d
 * jz      short loc_140C0C86B
 * lea     r9, [r13+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_24C8]
 * mov     [r13+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [r14+848h], r12d
 * mov     rdi, r15
 * mov     r8d, [r14+834h]
 * mov     rax, r15
 * mov     r10, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0C89F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0C893
 * mov     r9d, r12d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0C920
 * mov     r11d, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C0C8C3
 * mov     rcx, rdi
 * sub     rcx, r15
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * mov     [rsp+2568h+var_19E8], rdx
 * xor     edx, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C0C8BE
 * mov     r14, [rsp+2568h+var_24D8]
 * mov     r11, [rsp+2568h+var_24C8]
 * mov     edx, r12d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0C94C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C0C937
 * test    edx, edx
 * jz      short loc_140C0C964
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0C950
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C0C976
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0C970
 * mov     edi, dword ptr [rsp+2568h+var_24F8]
 * btr     ebx, 1Fh
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * add     r11, 8
 * mov     [r13+14h], ebx
 * add     rsi, 4
 * add     [r14+848h], r12d
 * add     r13, 30h ; '0'
 * sub     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_24C8], r11
 * jnz     loc_140C0C810
 * mov     rdx, [rsp+2568h+var_24D0]
 * mov     rsi, 0FFFFFFFFB8797400h
 * cmp     edi, 7
 * jnz     short loc_140C0C9DF
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * or      [rax+28h], r10d
 * lea     rax, [rax+30h]
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0C9D2
 * mov     rcx, [rsp+2568h+var_2518]
 * xor     eax, eax
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     r12d, eax
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     rdi, r14
 * mov     rbx, rdx
 * mov     r8, [rcx]
 * mov     [rsp+2568h+var_24D8], r8
 * jnz     loc_140C0CD39
 * mov     r13d, eax
 * cmp     [rcx+10h], eax
 * jbe     loc_140C0CD39
 * mov     r15, r14
 * mov     eax, r13d
 * mov     ebx, r12d
 * mov     [rsp+2568h+NtHeaders], rdx
 * lea     rdx, [rsp+2568h+var_19E0]
 * movsxd  rcx, dword ptr [r8+rax*4]
 * mov     rax, [r14+270h]
 * sar     rcx, 4
 * add     rcx, r8
 * xor     r8d, r8d
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+2568h+var_2518]
 * inc     r12d
 * mov     r8, [rsp+2568h+var_24D8]
 * test    rax, rax
 * mov     r10d, 1
 * cmovnz  r12d, ebx
 * mov     rbx, [rsp+2568h+NtHeaders]
 * add     r13d, r10d
 * mov     rdx, rbx
 * cmp     r13d, [r9+10h]
 * jb      short loc_140C0CA22
 * xor     eax, eax
 * test    r12d, r12d
 * jz      loc_140C0CD39
 * mov     r14d, [r14+804h]
 * mov     eax, r12d
 * mov     r8d, [r15+944h]
 * shl     eax, 4
 * lea     ecx, [r14+30h]
 * add     ecx, eax
 * cmp     ecx, [r15+0A64h]
 * jbe     loc_140C0CBB2
 * mov     edx, ecx
 * mov     rcx, r15
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140C0CAE1
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rax, r15
 * mov     [rsp+2568h+var_1FA8], rax
 * xor     eax, eax
 * jmp     loc_140C019A9
 * mov     ecx, [r15+9D8h]
 * mov     r13, rbx
 * test    cl, 2
 * jnz     loc_140C0CB9E
 * mov     eax, [r15+804h]
 * and     ecx, 10000000h
 * mov     r8, [r15+7E8h]
 * neg     ecx
 * mov     r9, rbx
 * sbb     edx, edx
 * and     edx, [r15+944h]
 * cmp     eax, 8
 * jb      short loc_140C0CB35
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r15], rbx
 * add     eax, 0FFFFFFF8h
 * add     r15, 8
 * sub     rcx, 1
 * jnz     short loc_140C0CB23
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0CB46
 * mov     [r15], cl
 * inc     r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0CB3B
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0CB86
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0CB7D
 * test    edx, edx
 * jz      short loc_140C0CB7D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0CB95
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0CB8D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * jmp     short $+2
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10d, 1
 * mov     r9, [rsp+2568h+var_2518]
 * jmp     short loc_140C0CBBC
 * mov     [r15+804h], ecx
 * mov     r13, rbx
 * add     [rdi+82Ch], r10d
 * mov     edx, 30h ; '0'
 * mov     ecx, r14d
 * add     rcx, rdi
 * mov     rax, rcx
 * xor     r8d, r8d
 * lea     ebx, [rdx-2Ah]
 * mov     [rax], r8
 * add     edx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r10
 * jnz     short loc_140C0CBD7
 * test    edx, edx
 * jz      short loc_140C0CBF5
 * mov     [rax], r8b
 * add     rax, r10
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0CBEA
 * xor     eax, eax
 * mov     dword ptr [rcx], 0Ah
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140C0CC12
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0CC10
 * btr     edx, 1Fh
 * lea     r14, [rcx+30h]
 * mov     [rcx+14h], edx
 * mov     rbx, r13
 * mov     [rcx+18h], eax
 * mov     r15d, eax
 * mov     [rcx+1Ch], r12d
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     [r9+10h], eax
 * jbe     loc_140C0CD24
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     rsi, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     eax, r15d
 * lea     rdx, [rsp+2568h+var_19E0]
 * xor     r8d, r8d
 * movsxd  rbx, dword ptr [r13+rax*4+0]
 * mov     rax, [rdi+270h]
 * sar     rbx, 4
 * add     rbx, r13
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C0CD10
 * lea     r11d, [rax+4]
 * mov     r9, rbx
 * add     [rdi+848h], r11d
 * lea     rcx, [rbx+4]
 * mov     r10d, [rdi+834h]
 * mov     rax, rbx
 * mov     rdx, [rdi+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140C0CCC0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0CCB4
 * mov     r8d, r11d
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdx, rax
 * inc     r9
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C0CCC3
 * mov     rsi, [rsp+2568h+var_2518]
 * mov     rax, rdx
 * jmp     short loc_140C0CCE5
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0CCE3
 * mov     eax, [r14]
 * mov     ecx, eax
 * xor     ecx, edx
 * btr     ecx, 1Fh
 * xor     ecx, eax
 * mov     [r14], ecx
 * mov     [r14+4], r11d
 * mov     [r14+8], rbx
 * add     r14, 10h
 * add     r12d, 0FFFFFFFFh
 * jz      short loc_140C0CD1D
 * inc     r15d
 * cmp     r15d, [rsi+10h]
 * jb      loc_140C0CC5A
 * xor     eax, eax
 * test    r12d, r12d
 * jz      short loc_140C0CD31
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C0CADA
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     r14, rbx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0CD4F
 * jmp     short loc_140C0CD4D
 * sti
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0CD5B
 * jmp     short loc_140C0CD59
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0CE76
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C019A1
 * mov     ecx, [rdi+9D8h]
 * mov     r13, r14
 * test    cl, 2
 * jnz     loc_140C0CE6D
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0CDF7
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0CDE7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0CE07
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0CDFD
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0CE57
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0CE4E
 * mov     [rsp+2568h+NtHeaders], r13
 * test    edx, edx
 * jz      short loc_140C0CE4E
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r13
 * jmp     short loc_140C0CE66
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0CE5E
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0CE8A
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r13, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r9d, 1
 * lea     r14, [rbx+r15]
 * add     [rbx+82Ch], r9d
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C019A1
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * mov     r10d, 0FFFFFFF8h
 * mov     [rax], rdi
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140C0CEB7
 * test    ecx, ecx
 * jz      short loc_140C0CED5
 * mov     [rax], dil
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0CECA
 * mov     dword ptr [r14], 24h ; '$'
 * lea     rax, xmmword_141200030
 * mov     [r14+8], rax
 * mov     rdi, rax
 * mov     dword ptr [r14+10h], 18h
 * add     dword ptr [rbx+848h], 18h
 * mov     ecx, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * prefetchnta byte ptr cs:xmmword_141200030
 * mov     eax, 3
 * lea     r8d, [rax+15h]
 * xor     rdx, [rdi]
 * add     r8d, r10d
 * rol     rdx, cl
 * add     rdi, 8
 * sub     rax, r9
 * jnz     short loc_140C0CF16
 * test    r8d, r8d
 * jz      short loc_140C0CF3F
 * movzx   eax, byte ptr [rdi]
 * add     rdi, r9
 * xor     rdx, rax
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C0CF2D
 * mov     rax, rdx
 * jmp     short loc_140C0CF46
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0CF44
 * btr     edx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     [r14+14h], edx
 * mov     edi, 0C0000225h
 * add     dword ptr [rbx+848h], 18h
 * mov     r15, cs:PsHalImageBase
 * mov     rcx, [rbx+538h]
 * mov     r12, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rbx+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rdx, [rcx+10h]
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*8]
 * cmp     [rdx+8], r15
 * jz      short loc_140C0CFBB
 * add     rdx, 18h
 * cmp     rdx, rax
 * jb      short loc_140C0CFAA
 * jmp     short loc_140C0CFD2
 * movups  xmm0, xmmword ptr [rdx]
 * xor     eax, eax
 * mov     edi, eax
 * movups  xmmword ptr [r14+18h], xmm0
 * movsd   xmm1, qword ptr [rdx+10h]
 * movsd   qword ptr [r14+28h], xmm1
 * mov     rcx, [rbx+538h]
 * mov     rax, [rbx+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, r12b
 * mov     cr8, rax
 * xor     eax, eax
 * lea     r15d, [rax+1]
 * test    edi, edi
 * jns     short loc_140C0D027
 * lea     ecx, [rax+18h]
 * xor     edi, edi
 * lea     edx, [rcx-15h]
 * lea     rax, [r14+18h]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140C0D003
 * test    ecx, ecx
 * jz      short loc_140C0D021
 * mov     [rax], dil
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D016
 * mov     [r14+18h], r15
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rbx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0D03A
 * jmp     short loc_140C0D038
 * sti
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0D134
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C019A1
 * mov     ecx, [rbx+9D8h]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r14, r9
 * test    cl, 2
 * jnz     loc_140C0D12B
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D0C5
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r15
 * jnz     short loc_140C0D0B6
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D0D5
 * mov     [rbx], cl
 * add     rbx, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D0CB
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D115
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0D10C
 * test    edx, edx
 * jz      short loc_140C0D10C
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0D124
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0D11C
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0D145
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r9d, 1
 * lea     rdx, [rdi+r13]
 * add     [rdi+82Ch], r9d
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ecx, [r9+2Fh]
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r9
 * jnz     short loc_140C0D163
 * test    ecx, ecx
 * jz      short loc_140C0D181
 * mov     [rax], r8b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D176
 * xor     eax, eax
 * mov     dword ptr [rdx], 4
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     ebx, ebx
 * jmp     short loc_140C0D1A8
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D1A2
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rdx+14h], ecx
 * mov     r12, r14
 * mov     [rsp+2568h+var_1FA8], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0D1D2
 * jmp     short loc_140C0D1D0
 * sti
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0D2D4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C0D212
 * mov     [rsp+2568h+var_1FA8], rax
 * jmp     loc_140C019B1
 * mov     ecx, [rdi+9D8h]
 * mov     r15, r12
 * test    cl, 2
 * jnz     loc_140C0D2C4
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D25C
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0D24C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D26C
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D262
 * mov     edi, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D2AE
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C0D2A5
 * test    edx, edx
 * jz      short loc_140C0D2A5
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0D2BD
 * mov     rax, [r14+108h]
 * jmp     short loc_140C0D2B5
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r9d, 1
 * jmp     short loc_140C0D2E0
 * mov     r14, rdi
 * mov     [rdi+804h], eax
 * mov     r15, r12
 * add     [r14+82Ch], r9d
 * lea     rdx, [r14+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     edi, edi
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r9
 * jnz     short loc_140C0D2F8
 * test    ecx, ecx
 * jz      short loc_140C0D316
 * mov     [rax], dil
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D30B
 * xor     eax, eax
 * mov     dword ptr [rdx], 5
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0D333
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D331
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rdx+14h], ecx
 * mov     r12, r15
 * mov     [rsp+2568h+var_1FA8], r14
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0D361
 * jmp     short loc_140C0D35F
 * sti
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C0D462
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C0D3A2
 * mov     [rsp+2568h+var_1FA8], rax
 * jmp     loc_140C019B4
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0D453
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D3EC
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C0D3DC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D3FD
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D3F2
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D43D
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0D434
 * test    edx, edx
 * jz      short loc_140C0D434
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0D44C
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0D444
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, 1
 * jmp     short loc_140C0D46C
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * add     [rbx+82Ch], r9d
 * lea     rdx, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdi, r9
 * jnz     short loc_140C0D485
 * test    ecx, ecx
 * jz      short loc_140C0D4A3
 * mov     [rax], r8b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D498
 * xor     eax, eax
 * mov     dword ptr [rdx], 19h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0D4C0
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D4BE
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rdx+14h], ecx
 * lea     r10, ExpInitializeCallback
 * cmp     cs:ExpInitializeCallback, rax
 * mov     r12, r15
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     r15d, eax
 * jz      short loc_140C0D50F
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     ecx, ecx
 * add     r15d, r9d
 * mov     eax, r15d
 * add     rax, rax
 * cmp     [r10+rax*8], rcx
 * jnz     short loc_140C0D500
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * shl     r15d, 4
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0D60F
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0D205
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0D5F9
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D593
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0D583
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D5A3
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D599
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D5E3
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0D5DA
 * test    edx, edx
 * jz      short loc_140C0D5DA
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0D5F2
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0D5EA
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * lea     r10, ExpInitializeCallback
 * mov     r9d, 1
 * jmp     short loc_140C0D618
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * add     [rdi+82Ch], r9d
 * lea     r11, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2568h+var_2518], r11
 * mov     rax, r11
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140C0D635
 * test    ecx, ecx
 * jz      short loc_140C0D652
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D648
 * mov     dword ptr [r11], 1Dh
 * mov     r8, r10
 * mov     [r11+8], r10
 * mov     rax, r10
 * mov     [r11+10h], r15d
 * add     [rdi+848h], r15d
 * mov     r9d, [rdi+834h]
 * mov     r14, [rdi+838h]
 * mov     ecx, r15d
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140C0D693
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0D687
 * mov     r10d, r15d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0D710
 * mov     r13d, 1
 * lea     rsi, ExpInitializeCallback
 * mov     r11, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0D6BE
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * mov     [rsp+2568h+var_19C8], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0D6B9
 * mov     r11, [rsp+2568h+var_2518]
 * mov     edx, r15d
 * mov     r14d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0D73C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C0D727
 * test    edx, edx
 * jz      short loc_140C0D755
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0D740
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140C0D767
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D761
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [r11+14h], ebx
 * add     [rdi+848h], r15d
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      loc_140C0DA0F
 * mov     eax, [r11+10h]
 * mov     r13d, [rdi+804h]
 * mov     r15, [r11+8]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0D894
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C0D7D6
 * jmp     loc_140C0D205
 * mov     ecx, [rdi+9D8h]
 * mov     r9, r12
 * test    cl, 2
 * jnz     loc_140C0D888
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D822
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r14
 * jnz     short loc_140C0D813
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D832
 * mov     [rdi], cl
 * add     rdi, r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D828
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D872
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0D869
 * test    edx, edx
 * jz      short loc_140C0D869
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0D881
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0D879
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * xor     r9d, r9d
 * jmp     short loc_140C0D89D
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r8d, 1
 * lea     r14, [rbx+r13]
 * add     [rbx+82Ch], r8d
 * mov     rdi, rbx
 * mov     rax, r14
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C0D8BB
 * test    ecx, ecx
 * jz      short loc_140C0D8D9
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D8CE
 * mov     r13d, dword ptr [rsp+2568h+var_2500]
 * mov     dword ptr [r14], 20h ; ' '
 * mov     [r14+8], r15
 * test    r13d, r13d
 * jz      short loc_140C0D900
 * lea     r9, [r14+18h]
 * mov     r8d, r13d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     [r14+10h], r13d
 * lea     rcx, [r15+r13]
 * add     [rbx+848h], r13d
 * mov     r8, r15
 * mov     r9d, [rbx+834h]
 * mov     rax, r15
 * mov     r11, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0D934
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0D928
 * mov     r10d, r13d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0D9AA
 * mov     rsi, 7010008004002001h
 * mov     r13d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0D958
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rsp+2568h+var_19B8], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0D953
 * mov     r13d, dword ptr [rsp+2568h+var_2500]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0D9D1
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C0D9BB
 * test    edx, edx
 * jz      short loc_140C0D9EA
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0D9D5
 * mov     rax, rbx
 * jmp     short loc_140C0D9F1
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D9EF
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     [rdi+848h], r13d
 * mov     [r14+28h], eax
 * jmp     short loc_140C0DA11
 * xor     eax, eax
 * mov     r14, r12
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0DA2F
 * jmp     short loc_140C0DA2D
 * sti
 * mov     r9d, [rdi+858h]
 * mov     r12d, 20h ; ' '
 * mov     rcx, [rdi+6F8h]
 * cmp     r9d, 7
 * mov     rax, cs:ObpTypeObjectType
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_24F8], r9d
 * mov     eax, [rax+rcx]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * lea     r13d, ds:0[rax*8]
 * lea     eax, [r12-20h]
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0DB7F
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C019A1
 * mov     ecx, [rdi+9D8h]
 * mov     [rsp+2568h+var_2518], r14
 * test    cl, 2
 * jnz     loc_140C0DB71
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     r9, r14
 * mov     [rsp+2568h+var_2518], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0DAFE
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2518], r14
 * shr     rcx, 3
 * xor     r10d, r10d
 * mov     [rdi], r10
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0DAEE
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0DB0E
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0DB04
 * mov     r14d, [rbx+944h]
 * mov     rdi, r9
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0DB5B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0DB52
 * mov     [rsp+2568h+var_2518], r9
 * test    edx, edx
 * jz      short loc_140C0DB52
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2518], rdi
 * jmp     short loc_140C0DB6A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0DB62
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * jmp     short loc_140C0DB8D
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+2568h+var_2518], r14
 * inc     dword ptr [rbx+82Ch]
 * lea     r14, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, r14
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * lea     r15d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140C0DBA8
 * test    ecx, ecx
 * jz      short loc_140C0DBC6
 * mov     [rax], dil
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0DBBB
 * mov     [r14], r12d
 * lea     r12, ObpObjectTypes
 * mov     [r14+8], r12
 * cmp     r9d, 7
 * jnz     short loc_140C0DBF1
 * test    r13d, r13d
 * jz      short loc_140C0DBF1
 * lea     r9, [r14+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     [r14+10h], r13d
 * mov     r8, r12
 * add     [rbx+848h], r13d
 * mov     rax, r12
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r13d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C0DC27
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0DC1B
 * mov     r10d, r13d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0DC92
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r15
 * jnz     short loc_140C0DC45
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rsp+2568h+var_19A8], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0DC40
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0DCB8
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C0DCA3
 * test    edx, edx
 * jz      short loc_140C0DCD1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r15
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0DCBC
 * mov     rax, rdi
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140C0DCE2
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0DCDC
 * mov     r12, [rsp+2568h+var_2518]
 * btr     edi, 1Fh
 * mov     [r14+14h], edi
 * add     [rbx+848h], r13d
 * mov     r13, r15
 * mov     edi, [rbx+718h]
 * mov     r10d, [rbx+720h]
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     dword ptr [rsp+2568h+var_24F8], edi
 * mov     dword ptr [rsp+2568h+var_2510], r10d
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * cmp     dword ptr [rsp+2568h+var_2500], ecx
 * jbe     loc_140C0E3EE
 * mov     [rsp+2568h+NtHeaders], r12
 * lea     rcx, ObpObjectTypes
 * mov     eax, eax
 * mov     rdx, [rcx+rax*8]
 * mov     [rsp+2568h+var_2518], rdx
 * test    rdx, rdx
 * jz      loc_140C0E3D1
 * lea     r14, [rdx-30h]
 * movzx   eax, byte ptr [r14+1Ah]
 * test    al, 2
 * jz      loc_140C0E3D1
 * and     eax, 3
 * lea     r8, cs:140000000h
 * movzx   eax, byte ptr [rax+r8+0F10380h]
 * sub     r14, rax
 * test    r14, r14
 * jz      loc_140C0E3D1
 * movzx   ecx, word ptr [r14+8]
 * test    cx, cx
 * jz      loc_140C0E3CA
 * mov     al, [rbx+728h]
 * cmp     [rdx+28h], al
 * jz      loc_140C0E3CA
 * mov     r13d, [rbx+804h]
 * lea     eax, [rcx+1Ah]
 * mov     r8d, [rbx+944h]
 * lea     ecx, [rax+7]
 * and     ecx, 0FFFFFFF8h
 * mov     r12d, edi
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     ecx, r13d
 * add     r12, rdx
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C0DEEF
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0CAD2
 * mov     ecx, [rbx+9D8h]
 * mov     r15, r14
 * test    cl, 2
 * jnz     loc_140C0DEE1
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r9, r14
 * mov     [rsp+2568h+var_24D8], r14
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0DE48
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24D8], r14
 * shr     rcx, 3
 * xor     r10d, r10d
 * mov     [rbx], r10
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0DE38
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0DE58
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0DE4E
 * mov     r15d, [rdi+944h]
 * mov     r14, r9
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0DEC3
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0DEBA
 * mov     [rsp+2568h+var_24D8], r9
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0DEBA
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0DED2
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0DECA
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * mov     r15, [rsp+2568h+var_24D8]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C0DEFB
 * mov     rdi, rbx
 * mov     [rbx+804h], ecx
 * mov     r15, r14
 * inc     dword ptr [rdi+82Ch]
 * lea     r14, [rdi+r13]
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140C0CAD2
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0DF22
 * test    ecx, ecx
 * jz      short loc_140C0DF40
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0DF35
 * mov     dword ptr [r14], 8
 * mov     r8, r12
 * mov     [r14+8], r12
 * mov     rax, r12
 * mov     [r14+10h], r10d
 * add     [rbx+848h], r10d
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r10d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C0DF81
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0DF75
 * shr     r10d, 7
 * mov     rdi, r11
 * test    r10d, r10d
 * jz      short loc_140C0DFE9
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0DF9C
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rsp+2568h+var_19A0], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0DF97
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * mov     edx, r10d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0E014
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0DFFF
 * or      r11d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140C0E031
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, r11d
 * jnz     short loc_140C0E01C
 * mov     rax, rdi
 * jmp     short loc_140C0E038
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0E036
 * btr     edi, 1Fh
 * mov     [r14+14h], edi
 * add     [rbx+848h], r10d
 * test    rbx, rbx
 * jz      loc_140C0CAD2
 * mov     rcx, [rbx+700h]
 * lea     rdi, [r14+30h]
 * mov     rdx, [rsp+2568h+var_2518]
 * mov     r8d, 1Ah
 * mov     eax, dword ptr [rsp+2568h+var_24E8]
 * add     rcx, rdx
 * mov     [r14+18h], rdx
 * mov     rdx, rdi
 * mov     [r14+20h], ax
 * mov     rax, [rbx+730h]
 * lea     r9d, [r8-17h]
 * movzx   ecx, word ptr [rcx+rax]
 * mov     [r14+22h], cx
 * lea     rcx, aObjecttypes_1; "\\ObjectTypes\\"
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140C0E0A0
 * test    r8d, r8d
 * jz      short loc_140C0E0CB
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, r11d
 * jnz     short loc_140C0E0BC
 * movzx   edx, word ptr [r15+8]
 * add     rdi, 1Ah
 * mov     rcx, [r15+10h]
 * cmp     edx, 8
 * jb      short loc_140C0E0FA
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rdi], rax
 * add     rcx, 8
 * add     rdi, 8
 * sub     r8, r13
 * jnz     short loc_140C0E0E4
 * test    edx, edx
 * jz      short loc_140C0E10E
 * sub     rdi, rcx
 * mov     al, [rcx]
 * mov     [rdi+rcx], al
 * add     rcx, r13
 * add     edx, r11d
 * jnz     short loc_140C0E101
 * test    dword ptr [rbx+9D8h], 20000000h
 * jz      loc_140C0E3C6
 * mov     r13d, [rbx+804h]
 * mov     r15d, [r14+10h]
 * mov     r12, [r14+8]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+2568h+var_24E8], r15d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0E23D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0CAD2
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0E234
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0E1AE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0E19E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0E1BE
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0E1B4
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0E216
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0E20D
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0E20D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0E225
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0E21D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0E246
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * inc     dword ptr [rdi+82Ch]
 * lea     r14, [rdi+r13]
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140C0CAD2
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0E26D
 * test    ecx, ecx
 * jz      short loc_140C0E28B
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0E280
 * mov     dword ptr [r14], 20h ; ' '
 * mov     [r14+8], r12
 * test    r15d, r15d
 * jz      short loc_140C0E2AD
 * lea     r9, [r14+18h]
 * mov     r8d, r15d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     [r14+10h], r15d
 * mov     r8, r12
 * add     [rbx+848h], r15d
 * mov     rax, r12
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r15d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C0E2E3
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0E2D7
 * mov     r10d, r15d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0E356
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0E301
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1988], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0E2FC
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0E37C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0E367
 * test    edx, edx
 * jz      short loc_140C0E395
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0E380
 * mov     rax, rdi
 * jmp     short loc_140C0E39C
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0E39A
 * btr     edi, 1Fh
 * mov     [r14+14h], edi
 * add     [rbx+848h], r15d
 * test    rbx, rbx
 * jz      loc_140C0CAD2
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * mov     [r14+28h], r13d
 * mov     edi, dword ptr [rsp+2568h+var_24F8]
 * lea     rcx, ObpObjectTypes
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * add     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * cmp     eax, dword ptr [rsp+2568h+var_2500]
 * jb      loc_140C0DD39
 * mov     r12, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rbx
 * test    rbx, rbx
 * jz      loc_140C019A9
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0E4FA
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C0E442
 * mov     edi, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0E675
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0E4F1
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0E48B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140C0E47C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0E49B
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0E491
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0E4DB
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0E4D2
 * test    edx, edx
 * jz      short loc_140C0E4D2
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0E4EA
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0E4E2
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0E503
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * add     [rdi+82Ch], r13d
 * lea     r9, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, r9
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0E51B
 * test    ecx, ecx
 * jz      short loc_140C0E538
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0E52E
 * xor     eax, eax
 * mov     dword ptr [r9], 27h ; '''
 * mov     [r9+8], rax
 * mov     [r9+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0E557
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0E555
 * mov     eax, dword ptr [rsp+2568h+var_23E0]
 * btr     ecx, 1Fh
 * mov     edx, dword ptr [rsp+2568h+var_2408]
 * mov     [r9+14h], ecx
 * mov     [r9+20h], eax
 * lea     r14, [rdi+rax]
 * mov     [r9+24h], edx
 * add     [rdi+848h], edx
 * lea     rcx, [r14+rdx]
 * mov     r10d, [rdi+834h]
 * mov     r8, r14
 * mov     r15, [rdi+838h]
 * mov     rax, r14
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     r14, rcx
 * jnb     short loc_140C0E5C1
 * mov     [rsp+2568h+NtHeaders], r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0E5B5
 * mov     r11d, edx
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0E633
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0E5DF
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rsp+2568h+var_1970], rdx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C0E5DA
 * mov     edx, dword ptr [rsp+2568h+var_2408]
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0E656
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0E641
 * test    edx, edx
 * jz      short loc_140C0E66F
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0E65A
 * mov     [r9+18h], rbx
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rdi
 * test    rdi, rdi
 * jz      loc_140C019B1
 * test    dword ptr [rdi+9D8h], 4000000h
 * jnz     loc_140C0EC00
 * mov     r13d, [rdi+804h]
 * lea     r12, [rdi+0AE8h]
 * mov     r14d, [r12]
 * lea     rax, [rdi+0AF0h]
 * mov     r8d, [rdi+944h]
 * shl     r14, 4
 * add     r14, rax
 * mov     eax, r14d
 * sub     r14d, r12d
 * sub     eax, edi
 * sub     r12d, edi
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     eax, [rdi+0AECh]
 * shl     eax, 4
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0E7EB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C0E71A
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C019B1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0E7E2
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0E764
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0E754
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0E774
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0E76A
 * mov     r15d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0E7CC
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0E7C3
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C0E7C3
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0E7DB
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0E7D3
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0E7F4
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r10, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0E80F
 * test    ecx, ecx
 * jz      short loc_140C0E82D
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0E822
 * xor     eax, eax
 * mov     dword ptr [r10], 28h ; '('
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0E84C
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0E84A
 * mov     rdx, [rsp+2568h+NtHeaders]
 * btr     ecx, 1Fh
 * mov     [r10+14h], ecx
 * mov     [r10+20h], r12d
 * mov     [r10+24h], r14d
 * add     [rbx+848h], r14d
 * mov     r9d, [rbx+834h]
 * mov     r15d, r12d
 * mov     r12, [rbx+838h]
 * add     r15, rbx
 * mov     ecx, r14d
 * mov     r8, r15
 * add     rcx, r15
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rax, r15
 * cmp     r15, rcx
 * jnb     short loc_140C0E8B5
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0E8A9
 * mov     r11d, r14d
 * mov     rdi, r12
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0E929
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0E8D3
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2568h+var_1960], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C0E8CE
 * mov     rdx, [rsp+2568h+NtHeaders]
 * and     r14d, 7Fh
 * mov     r12d, 0FFFFFFF8h
 * cmp     r14d, 8
 * jb      short loc_140C0E955
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     r14d, r12d
 * sub     rax, r13
 * jnz     short loc_140C0E940
 * test    r14d, r14d
 * jz      short loc_140C0E970
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C0E95A
 * mov     [r10+18h], rdi
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_1FA8], rbx
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0EA76
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C019A1
 * mov     ecx, [rbx+9D8h]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r14, r9
 * test    cl, 2
 * jnz     loc_140C0EA6D
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0EA07
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, r12d
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0E9F7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0EA17
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0EA0D
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0EA57
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0EA4E
 * test    edx, edx
 * jz      short loc_140C0EA4E
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0EA66
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0EA5E
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0EA82
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r14, rdx
 * inc     dword ptr [rdi+82Ch]
 * lea     r9, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, r9
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, r12d
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0EA9D
 * test    ecx, ecx
 * jz      short loc_140C0EABA
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0EAB0
 * xor     eax, eax
 * mov     dword ptr [r9], 29h ; ')'
 * mov     [r9+8], rax
 * mov     [r9+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0EAD9
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0EAD7
 * mov     eax, dword ptr [rsp+2568h+var_2500]
 * btr     ecx, 1Fh
 * mov     r12d, dword ptr [rsp+2568h+var_24F8]
 * mov     rdx, r14
 * mov     [r9+14h], ecx
 * mov     [r9+20h], eax
 * lea     r14, [rdi+rax]
 * mov     [r9+24h], r12d
 * add     [rdi+848h], r12d
 * lea     rcx, [r14+r12]
 * mov     r10d, [rdi+834h]
 * mov     r8, r14
 * mov     r15, [rdi+838h]
 * mov     rax, r14
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     r14, rcx
 * jnb     short loc_140C0EB42
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0EB36
 * mov     r11d, r12d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0EBB2
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0EB60
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1950], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C0EB5B
 * mov     r12d, dword ptr [rsp+2568h+var_24F8]
 * and     r12d, 7Fh
 * cmp     r12d, 8
 * jb      short loc_140C0EBD9
 * mov     eax, r12d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r12d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0EBC3
 * test    r12d, r12d
 * jz      short loc_140C0EBF4
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     r12d, 0FFFFFFFFh
 * jnz     short loc_140C0EBDE
 * mov     [r9+18h], rbx
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     rax, [rsp+2568h+var_1FA8]
 * lea     r9, [rsp+2568h+var_210C]
 * mov     edx, 10h
 * lea     r8, [rsp+2568h+var_1490]
 * mov     edi, [rax+9D8h]
 * mov     rax, cs:off_140E00638
 * lea     ecx, [rdx+15h]
 * shr     edi, 1Dh
 * not     edi
 * and     edi, r13d
 * add     edi, 6
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140C0EC4A
 * add     edi, dword ptr [rsp+2568h+var_1488]
 * jmp     short loc_140C0EC54
 * xor     eax, eax
 * mov     [rsp+2568h+var_1488], rax
 * test    byte ptr [rsp+2568h+var_21C8], 6
 * jnz     short loc_140C0EC82
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      short loc_140C0EC6D
 * add     edi, [rax+8]
 * mov     rax, cs:$$24
 * test    rax, rax
 * jz      short loc_140C0EC7C
 * add     edi, [rax+8]
 * add     edi, dword ptr cs:qword_140E087F8
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     r14d, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2568h+var_1948], rdx
 * xor     rbx, rdx
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rcx, rdx, 0Bh
 * sub     rbx, rcx
 * cmp     ebx, r14d
 * ja      loc_140C0EDE5
 * jz      loc_140C0EDC8
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C0EDA0
 * sub     eax, 1
 * jz      short loc_140C0ED70
 * sub     eax, 1
 * jz      short loc_140C0ED53
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C0ED2B
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2108], eax
 * mov     r8d, [rsp+2568h+var_2108]
 * rol     r8d, cl
 * jmp     loc_140C0EF3E
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2104], eax
 * mov     eax, [rsp+2568h+var_2104]
 * xor     r8d, eax
 * jmp     loc_140C0EF3B
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2100], eax
 * mov     r8d, [rsp+2568h+var_2100]
 * jmp     loc_140C0EF2B
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20FC], eax
 * mov     r8d, [rsp+2568h+var_20FC]
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * rol     r8d, cl
 * jmp     loc_140C0EF3E
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20F8], eax
 * mov     eax, [rsp+2568h+var_20F8]
 * xor     r8d, eax
 * jmp     loc_140C0EF2B
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_20F4], eax
 * mov     r8d, [rsp+2568h+var_20F4]
 * jmp     loc_140C0EF2B
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C0EF0A
 * sub     eax, 1
 * jz      loc_140C0EEED
 * sub     eax, 1
 * jz      loc_140C0EED3
 * cmp     eax, 1
 * jz      loc_140C0EEB3
 * rdtsc
 * mov     r12, [rsp+2568h+NtHeaders]
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mov     r9d, 4EC4EC4Fh
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_1940], rdx
 * xor     r8d, edx
 * mov     eax, r9d
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     loc_140C0EF3E
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20F0], eax
 * mov     r8d, [rsp+2568h+var_20F0]
 * jmp     short loc_140C0EF28
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20EC], eax
 * mov     r8d, [rsp+2568h+var_20EC]
 * jmp     short loc_140C0EF2B
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20E8], eax
 * mov     r8d, [rsp+2568h+var_20E8]
 * jmp     loc_140C0ED88
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20E4], eax
 * mov     r8d, [rsp+2568h+var_20E4]
 * xor     r8d, ebx
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * ror     r8d, cl; Tag
 * mov     edx, edi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     r15, rax
 * mov     [rsp+2568h+var_2518], rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140C019B1
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1938], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r14d
 * ja      loc_140C0F0A9
 * jz      loc_140C0F08C
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C0F069
 * sub     eax, 1
 * jz      short loc_140C0F041
 * sub     eax, 1
 * jz      short loc_140C0F024
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C0EFFC
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20E0], eax
 * mov     r8d, [rsp+2568h+var_20E0]
 * rol     r8d, cl
 * jmp     loc_140C0F1F2
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20DC], eax
 * mov     eax, [rsp+2568h+var_20DC]
 * xor     r8d, eax
 * jmp     loc_140C0F1EF
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20D8], eax
 * mov     r8d, [rsp+2568h+var_20D8]
 * jmp     loc_140C0F1E7
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20D4], eax
 * mov     r8d, [rsp+2568h+var_20D4]
 * rol     r8d, cl
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0F1F2
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20D0], eax
 * mov     r8d, [rsp+2568h+var_20D0]
 * jmp     loc_140C0F1E4
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_20CC], eax
 * mov     r8d, [rsp+2568h+var_20CC]
 * jmp     loc_140C0F1E7
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C0F1C6
 * sub     eax, 1
 * jz      loc_140C0F1A9
 * sub     eax, 1
 * jz      loc_140C0F18F
 * cmp     eax, 1
 * jz      loc_140C0F16F
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, r8
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_1930], rdx
 * xor     r8d, edx
 * mov     eax, r9d
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     loc_140C0F1F2
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20C8], eax
 * mov     r8d, [rsp+2568h+var_20C8]
 * jmp     short loc_140C0F1E4
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20C4], eax
 * mov     r8d, [rsp+2568h+var_20C4]
 * jmp     short loc_140C0F1E7
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20C0], eax
 * mov     r8d, [rsp+2568h+var_20C0]
 * jmp     loc_140C0F059
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20BC], eax
 * mov     r8d, [rsp+2568h+var_20BC]
 * xor     r8d, ebx
 * mov     [rsp+2568h+NtHeaders], r12
 * ror     r8d, cl; Tag
 * mov     edx, edi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 2; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+2568h+var_24D8], rax
 * mov     r12, rax
 * test    rax, rax
 * jnz     short loc_140C0F21F
 * mov     rcx, r15; P
 * call    ExFreePool
 * jmp     loc_140C0CADA
 * mov     ecx, cs:dword_1410095C8
 * mov     r9, 88000000000h
 * mov     r8d, dword ptr [rsp+2568h+var_21C8]
 * mov     eax, ecx
 * sub     rax, r9
 * mov     r14d, r13d
 * mov     [r15], rax
 * mov     eax, 1000h
 * sub     eax, ecx
 * mov     [r12], eax
 * test    r8b, 2
 * jnz     short loc_140C0F26D
 * lea     rax, InitSafeBootMode
 * mov     r14d, 2
 * mov     [r15+8], rax
 * mov     dword ptr [r12+4], 4
 * mov     eax, r14d
 * lea     rcx, RtlpUnwindHistoryTable
 * add     r14d, r13d
 * mov     [r15+rax*8], rcx
 * lea     rcx, xmmword_141200030
 * mov     dword ptr [r12+rax*4], 0D8h
 * mov     [r15+r14*8], rcx
 * mov     dword ptr [r12+r14*4], 18h
 * add     r14d, r13d
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * test    r8b, 6
 * jnz     loc_140C0F5BB
 * lea     rdx, [rsp+2568h+var_1928]
 * lea     rcx, [rsp+2568h+var_1920]
 * call    MmQueryApiSetSchema
 * mov     rax, [rsp+2568h+var_1920]
 * mov     r9, 88000000000h
 * mov     r8d, dword ptr [rsp+2568h+var_21C8]
 * mov     [r15+r14*8], rax
 * mov     dword ptr [r12+r14*4], 8
 * add     r14d, r13d
 * mov     rax, [rsp+2568h+var_1928]
 * mov     [r15+r14*8], rax
 * mov     rax, [rsp+2568h+var_1FA8]
 * mov     dword ptr [r12+r14*4], 8
 * add     r14d, r13d
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * test    dword ptr [rax+9D8h], 20000000h
 * jnz     short loc_140C0F33E
 * mov     rax, [rsp+2568h+var_1920]
 * mov     rcx, [rax]
 * mov     [r15+r14*8], rcx
 * mov     rax, [rsp+2568h+var_1928]
 * mov     ecx, [rax]
 * mov     [r12+r14*4], ecx
 * add     r14d, r13d
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * xor     eax, eax
 * mov     edi, eax
 * cmp     [rsp+2568h+var_1488], rax
 * jbe     short loc_140C0F389
 * mov     rbx, rax
 * mov     rax, [rsp+2568h+var_1490]
 * add     rbx, rbx
 * add     edi, r13d
 * mov     rcx, [rax+rbx*8]
 * mov     [r15+r14*8], rcx
 * mov     rax, [rsp+2568h+var_1490]
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r12+r14*4], ecx
 * add     r14d, r13d
 * mov     ebx, edi
 * cmp     rbx, [rsp+2568h+var_1488]
 * jb      short loc_140C0F34F
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * test    r8b, 6
 * jnz     loc_140C0F480
 * mov     rax, cs:PspPicoProviderRanges
 * xor     r8d, r8d
 * test    rax, rax
 * jz      short loc_140C0F3E8
 * mov     edi, r8d
 * cmp     [rax+8], r8
 * jbe     short loc_140C0F3E8
 * mov     ebx, r8d
 * mov     rax, [rax]
 * add     rbx, rbx
 * add     edi, r13d
 * mov     rcx, [rax+rbx*8]
 * mov     [r15+r14*8], rcx
 * mov     rax, cs:PspPicoProviderRanges
 * mov     rcx, [rax]
 * mov     eax, [rcx+rbx*8+8]
 * mov     [r12+r14*4], eax
 * add     r14d, r13d
 * mov     rax, cs:PspPicoProviderRanges
 * mov     ebx, edi
 * cmp     rbx, [rax+8]
 * jb      short loc_140C0F3AE
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     rax, cs:$$24
 * test    rax, rax
 * jz      short loc_140C0F43A
 * mov     edi, r8d
 * cmp     [rax+8], r8
 * jbe     short loc_140C0F43A
 * mov     rbx, r8
 * mov     rax, [rax]
 * add     rbx, rbx
 * add     edi, r13d
 * mov     rcx, [rax+rbx*8]
 * mov     [r15+r14*8], rcx
 * mov     rax, cs:$$24
 * mov     rcx, [rax]
 * mov     eax, [rcx+rbx*8+8]
 * mov     [r12+r14*4], eax
 * add     r14d, r13d
 * mov     rax, cs:$$24
 * mov     ebx, edi
 * cmp     rbx, [rax+8]
 * jb      short loc_140C0F400
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * xor     eax, eax
 * cmp     cs:qword_140E087F8, rax
 * mov     edi, eax
 * jbe     short loc_140C0F480
 * mov     ebx, eax
 * mov     rax, cs:PspKernelRanges
 * add     rbx, rbx
 * add     edi, r13d
 * mov     rcx, [rax+rbx*8]
 * mov     [r15+r14*8], rcx
 * mov     rax, cs:PspKernelRanges
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r12+r14*4], ecx
 * add     r14d, r13d
 * mov     ebx, edi
 * cmp     rbx, cs:qword_140E087F8
 * jb      short loc_140C0F449
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     rax, [rsp+2568h+var_1FA8]
 * mov     ecx, 0BC2A27DBh
 * mov     eax, [rax+980h]
 * xor     rax, rcx
 * sub     rax, r9
 * mov     al, [rax]
 * mov     rbx, [rsp+2568h+var_1FA8]
 * test    al, 2
 * jz      short loc_140C0F4B1
 * add     dword ptr [rbx+804h], 1000h
 * mov     r10d, [rbx+858h]
 * mov     r9d, 20h ; ' '
 * mov     r13d, [rbx+804h]
 * cmp     r10d, 7
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_24F8], r10d
 * lea     eax, [r9-20h]
 * cmovnz  r9d, eax
 * lea     eax, [r14+r14*2]
 * shl     eax, 4
 * add     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2510], r9d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0F60D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140C0F630
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0F5F9
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0F55A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0F54A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0F56A
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0F560
 * mov     r12d, [r15+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r15+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0F5DB
 * test    dword ptr [r15+9D8h], 8000000h
 * jnz     short loc_140C0F5D2
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0F5D2
 * mov     rax, [r15+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0F5EA
 * xor     eax, eax
 * mov     [rsp+2568h+var_1920], rax
 * mov     [rsp+2568h+var_1928], rax
 * jmp     loc_140C0F340
 * mov     rax, [r15+108h]
 * jmp     short loc_140C0F5E2
 * mov     rax, [r15+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r15+944h], r12d
 * mov     r12, [rsp+2568h+var_24D8]
 * and     dword ptr [r15+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * mov     r10d, dword ptr [rsp+2568h+var_24F8]
 * jmp     short loc_140C0F616
 * mov     r15, rbx
 * mov     [rbx+804h], eax
 * add     [r15+82Ch], r14d
 * lea     rcx, [r15+r13]
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rcx
 * test    r15, r15
 * jnz     short loc_140C0F638
 * mov     rdi, rax
 * jmp     loc_140C0F896
 * test    r14d, r14d
 * jz      loc_140C0F853
 * mov     r11, [rsp+2568h+var_2518]
 * lea     rax, [r15+838h]
 * mov     [rsp+2568h+var_24C8], rax
 * lea     rdi, [r15+834h]
 * mov     eax, r14d
 * lea     rbx, [r15+848h]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rsi, rcx
 * mov     [rsp+2568h+var_24F0], rdi
 * mov     r14, r12
 * mov     [rsp+2568h+var_24B0], rbx
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], r12
 * mov     r13d, [r14]
 * mov     ecx, 30h ; '0'
 * mov     r12, [r11]
 * mov     rax, rsi
 * lea     edx, [rcx-2Ah]
 * lea     r8d, [rcx-2Fh]
 * mov     qword ptr [rax], 0
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C0F6A6
 * test    ecx, ecx
 * jz      short loc_140C0F6C7
 * mov     [rax], dl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0F6BD
 * mov     [rsi], r9d
 * mov     [rsi+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140C0F6F3
 * test    r13d, r13d
 * jz      short loc_140C0F6F3
 * lea     r9, [rsi+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r15
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_2490]
 * mov     rax, [rsp+2568h+var_24C8]
 * lea     rcx, [r12+r13]
 * mov     [rsi+10h], r13d
 * add     [rbx], r13d
 * mov     r8d, [rdi]
 * mov     rdi, r12
 * mov     r10, [rax]
 * mov     rax, r12
 * cmp     r12, rcx
 * jnb     short loc_140C0F723
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0F717
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0F7A5
 * mov     r11d, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C0F747
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_1918], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C0F742
 * mov     r11, [rsp+2568h+var_2490]
 * mov     r14, [rsp+2568h+var_24B8]
 * mov     edx, r13d
 * mov     r12d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0F7D1
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C0F7BC
 * test    edx, edx
 * jz      short loc_140C0F7E9
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0F7D5
 * mov     rax, rbx
 * jmp     short loc_140C0F7F0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0F7EE
 * mov     rdi, [rsp+2568h+var_24F0]
 * btr     ebx, 1Fh
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * add     r14, 4
 * mov     r10d, dword ptr [rsp+2568h+var_24F8]
 * add     r11, 8
 * mov     [rsi+14h], ebx
 * add     rsi, 30h ; '0'
 * mov     rbx, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_24B8], r14
 * mov     [rsp+2568h+var_2490], r11
 * add     [rbx], r13d
 * sub     [rsp+2568h+var_24A8], r12
 * jnz     loc_140C0F691
 * mov     r14d, dword ptr [rsp+2568h+var_2500]
 * mov     rcx, [rsp+2568h+var_24D0]
 * jmp     short loc_140C0F859
 * mov     r12d, 1
 * cmp     dword ptr [rsp+2568h+var_24F8], 7
 * mov     rdi, r15
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * jnz     short loc_140C0F896
 * mov     [rsp+2568h+NtHeaders], rax
 * test    r14d, r14d
 * jz      short loc_140C0F896
 * mov     [rsp+2568h+NtHeaders], rax
 * or      [rcx+28h], r12d
 * lea     rcx, [rcx+30h]
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C0F888
 * mov     rcx, [rsp+2568h+var_24D8]; P
 * mov     [rsp+2568h+var_1FA8], rdi
 * call    ExFreePool
 * mov     rcx, [rsp+2568h+var_2518]; P
 * call    ExFreePool
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C019A9
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      loc_140C0FB92
 * mov     rcx, [rsp+2568h+var_1920]
 * test    rcx, rcx
 * jz      loc_140C0FB92
 * mov     rax, [rsp+2568h+var_1928]
 * mov     r9d, 20h ; ' '
 * mov     r10d, [rdi+858h]
 * cmp     r10d, 7
 * mov     r13d, [rdi+804h]
 * mov     r15, [rcx]
 * mov     r12d, [rax]
 * lea     eax, [r9-20h]
 * mov     r8d, [rdi+944h]
 * cmovnz  r9d, eax
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+2568h+var_2500], r10d
 * mov     dword ptr [rsp+2568h+var_24F8], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0FA23
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0E6FD
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0FA10
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0F992
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0F982
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0F9A2
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0F998
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0F9FA
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0F9F1
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C0F9F1
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0FA09
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0FA01
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C0FA2C
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r14, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rdi, rbx
 * mov     rax, r14
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0FA4A
 * test    ecx, ecx
 * jz      short loc_140C0FA67
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0FA5D
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C0FA8B
 * test    r12d, r12d
 * jz      short loc_140C0FA8B
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rdi+848h], r12d
 * mov     r8, r15
 * mov     r9d, [rdi+834h]
 * mov     rax, r15
 * mov     r11, [rdi+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0FABF
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0FAB3
 * mov     r10d, r12d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0FB2A
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0FADD
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1910], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C0FAD8
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0FB50
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0FB3B
 * test    edx, edx
 * jz      short loc_140C0FB69
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0FB54
 * mov     rax, rbx
 * jmp     short loc_140C0FB70
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0FB6E
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [r14+14h], ebx
 * add     [rdi+848h], r12d
 * jmp     short loc_140C0FB98
 * mov     r13d, 1
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0FBA3
 * jmp     short loc_140C0FBA1
 * sti
 * lea     rax, HvlpHypercallCodeVa
 * mov     [rsp+2568h+var_1480], 8
 * or      r12d, 0FFFFFFFFh
 * mov     [rsp+2568h+var_1170], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2500], r12d
 * cmp     cs:HvlpHypercallCodeVa, rax
 * mov     ebx, r13d
 * jz      loc_140C0FCCF
 * cmp     dword ptr [rdi+858h], 7
 * jz      short loc_140C0FBFF
 * test    dword ptr [rdi+9D8h], 40000000h
 * jnz     loc_140C0FCF0
 * call    HvlIsHypercallOverlayLocked
 * test    al, al
 * jnz     loc_140C0FCF0
 * mov     rcx, cs:HvlpHypercallCodeVa
 * mov     eax, 40000000h
 * mov     [rsp+2568h+var_1168], rcx
 * xor     ecx, ecx
 * cpuid
 * mov     dword ptr [rsp+2568h+var_146C+4], ecx
 * mov     rcx, 666F736F7263694Dh
 * mov     dword ptr [rsp+2568h+var_146C], ebx
 * mov     [rsp+2568h+var_1470], eax
 * mov     [rsp+2568h+var_1464], edx
 * cmp     [rsp+2568h+var_146C], rcx
 * jnz     short loc_140C0FCC3
 * cmp     edx, 76482074h
 * jnz     short loc_140C0FCC3
 * mov     r8d, 40000002h
 * cmp     eax, r8d
 * jb      short loc_140C0FCC3
 * xor     ecx, ecx
 * lea     eax, [r8-1]
 * cpuid
 * mov     [rsp+2568h+var_1470], eax
 * mov     dword ptr [rsp+2568h+var_146C], ebx
 * mov     dword ptr [rsp+2568h+var_146C+4], ecx
 * mov     [rsp+2568h+var_1464], edx
 * cmp     eax, 31237648h
 * jnz     short loc_140C0FCC3
 * xor     ecx, ecx
 * mov     eax, r8d
 * cpuid
 * mov     [rsp+2568h+var_1470], eax
 * mov     eax, ebx
 * and     eax, 0FFFF0000h
 * mov     dword ptr [rsp+2568h+var_146C], ebx
 * mov     dword ptr [rsp+2568h+var_146C+4], ecx
 * mov     [rsp+2568h+var_1464], edx
 * cmp     eax, 60000h
 * jnz     short loc_140C0FCC3
 * movzx   eax, bx
 * cmp     eax, r13d
 * mov     eax, 4
 * jz      short loc_140C0FCC8
 * mov     eax, 1000h
 * mov     dword ptr [rsp+2568h+var_2500], r13d
 * jmp     short loc_140C0FCE4
 * lea     rax, HvlpInterruptCallback
 * mov     [rsp+2568h+var_1168], rax
 * mov     eax, cs:dword_1410095F8
 * mov     ebx, 2
 * mov     [rsp+2568h+var_147C], eax
 * mov     r10d, [rdi+858h]
 * lea     rcx, HvlpVsmVtlCallVa
 * mov     r15d, [rdi+804h]
 * mov     r9d, 20h ; ' '
 * mov     r8d, [rdi+944h]
 * mov     eax, ebx
 * add     ebx, r13d
 * cmp     r10d, 7
 * mov     dword ptr [rsp+2568h+var_24F8], ebx
 * mov     dword ptr [rsp+2568h+var_2510], r10d
 * mov     [rsp+rax*8+2568h+var_1170], rcx
 * mov     [rsp+rax*4+2568h+var_1480], 8
 * lea     eax, [r9-20h]
 * cmovnz  r9d, eax
 * lea     eax, [rbx+rbx*2]
 * shl     eax, 4
 * add     eax, r15d
 * mov     dword ptr [rsp+2568h+var_2508], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0FE56
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     r14, rax
 * mov     [rsp+2568h+var_2518], rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C0FE81
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0FE42
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0FDBE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C0FDAF
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0FDCE
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, r12d
 * jnz     short loc_140C0FDC4
 * mov     edi, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0FE28
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C0FE1F
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0FE1F
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0FE37
 * mov     rax, [r14+108h]
 * jmp     short loc_140C0FE2F
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2568h+var_24F8]
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C0FE64
 * mov     r14, rdi
 * mov     [rsp+2568h+var_2518], rdi
 * mov     [rdi+804h], eax
 * add     [r14+82Ch], ebx
 * lea     rax, [r14+r15]
 * xor     r8d, r8d
 * mov     [rsp+2568h+var_24D8], rax
 * test    r14, r14
 * jnz     short loc_140C0FE91
 * xor     eax, eax
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdi, rax
 * jmp     loc_140C019BA
 * lea     r11, [rsp+2568h+var_1170]
 * mov     ecx, ebx
 * mov     [rsp+2568h+var_24D0], r11
 * lea     rsi, [rsp+2568h+var_1480]
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     r13, rax
 * mov     edi, 1
 * mov     r12d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r15, [r11]
 * mov     rax, r13
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140C0FEC9
 * test    ecx, ecx
 * jz      short loc_140C0FEE7
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0FEDC
 * mov     [r13+0], r9d
 * mov     [r13+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C0FF14
 * test    r12d, r12d
 * jz      short loc_140C0FF14
 * lea     r9, [r13+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_24D0]
 * mov     [r13+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [r14+848h], r12d
 * mov     rdi, r15
 * mov     r8d, [r14+834h]
 * mov     rax, r15
 * mov     r10, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0FF48
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0FF3C
 * mov     r9d, r12d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0FFC7
 * mov     r11d, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C0FF6C
 * mov     rcx, rdi
 * sub     rcx, r15
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_1908], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C0FF67
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r11, [rsp+2568h+var_24D0]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0FFEE
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C0FFD8
 * or      r15d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140C1000A
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * inc     rdi
 * rol     rbx, cl
 * add     edx, r15d
 * jnz     short loc_140C0FFF6
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C1001C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C10016
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * lea     edi, [rax+1]
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * btr     ebx, 1Fh
 * mov     [r13+14h], ebx
 * add     r11, 8
 * add     [r14+848h], r12d
 * lea     ebx, [rax+4]
 * add     rsi, rbx
 * mov     [rsp+2568h+var_24D0], r11
 * add     r13, 30h ; '0'
 * sub     [rsp+2568h+var_24F0], rdi
 * jnz     loc_140C0FEB8
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     r10d, 7
 * jnz     short loc_140C10097
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, rdx
 * mov     [rsp+2568h+NtHeaders], r12
 * or      [rax+28h], edi
 * lea     rax, [rax+30h]
 * add     ecx, r15d
 * jnz     short loc_140C1008B
 * mov     eax, dword ptr [rsp+2568h+var_2500]
 * cmp     eax, r15d
 * jz      short loc_140C100B1
 * lea     rcx, [rax+rax*2]
 * add     rcx, rcx
 * cmp     dword ptr [rdx+rcx*8], 20h ; ' '
 * jnz     short loc_140C100B1
 * or      [rdx+rcx*8+28h], ebx
 * mov     [rsp+2568h+var_1FA8], r14
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C100C6
 * jmp     short loc_140C100C4
 * sti
 * mov     eax, dword ptr [rsp+2568h+var_21C8]
 * test    al, 2
 * jnz     loc_140C10B07
 * mov     edi, 7
 * test    bl, al
 * jnz     short loc_140C100E8
 * mov     edi, cs:SeCiStateElementCount
 * add     edi, 7
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     r13d, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_1900], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r13d
 * ja      loc_140C10236
 * jz      loc_140C1021C
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C101F9
 * sub     eax, 1
 * jz      short loc_140C101D1
 * sub     eax, 1
 * jz      short loc_140C101AC
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C10189
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20B8], eax
 * mov     r8d, [rsp+2568h+var_20B8]
 * rol     r8d, cl
 * jmp     loc_140C1038A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20B4], eax
 * mov     r8d, [rsp+2568h+var_20B4]
 * jmp     loc_140C10384
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20B0], eax
 * mov     r8d, [rsp+2568h+var_20B0]
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C10387
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20AC], eax
 * mov     r8d, [rsp+2568h+var_20AC]
 * rol     r8d, cl
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C1038A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20A8], eax
 * mov     r8d, [rsp+2568h+var_20A8]
 * jmp     loc_140C1037C
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_20A4], eax
 * mov     r8d, [rsp+2568h+var_20A4]
 * jmp     short loc_140C101C4
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C1035E
 * sub     eax, 1
 * jz      loc_140C10341
 * sub     eax, 1
 * jz      loc_140C10324
 * cmp     eax, 1
 * jz      loc_140C10304
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, r8
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_18F8], rdx
 * xor     r8d, edx
 * mov     eax, r9d
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     loc_140C10392
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20A0], eax
 * mov     r8d, [rsp+2568h+var_20A0]
 * jmp     short loc_140C1037C
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_209C], eax
 * mov     r8d, [rsp+2568h+var_209C]
 * jmp     loc_140C101C4
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2098], eax
 * mov     r8d, [rsp+2568h+var_2098]
 * jmp     loc_140C101E9
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2094], eax
 * mov     r8d, [rsp+2568h+var_2094]
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     r14, [rsp+2568h+var_1FA8]
 * mov     edx, edi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     r15, rax
 * mov     [rsp+2568h+var_2518], rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140C019B1
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_18F0], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r13d
 * ja      loc_140C104FD
 * jz      loc_140C104E3
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C104C0
 * sub     eax, 1
 * jz      short loc_140C10498
 * sub     eax, 1
 * jz      short loc_140C10473
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C10450
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2090], eax
 * mov     r8d, [rsp+2568h+var_2090]
 * rol     r8d, cl
 * jmp     loc_140C10649
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_208C], eax
 * mov     r8d, [rsp+2568h+var_208C]
 * jmp     loc_140C10643
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2088], eax
 * mov     r8d, [rsp+2568h+var_2088]
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C10646
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2084], eax
 * mov     r8d, [rsp+2568h+var_2084]
 * rol     r8d, cl
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C10649
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2080], eax
 * mov     r8d, [rsp+2568h+var_2080]
 * jmp     loc_140C1063B
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_207C], eax
 * mov     r8d, [rsp+2568h+var_207C]
 * jmp     short loc_140C1048B
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C1061D
 * sub     eax, 1
 * jz      loc_140C10600
 * sub     eax, 1
 * jz      loc_140C105E3
 * cmp     eax, 1
 * jz      loc_140C105C3
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2568h+var_18E8], rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     loc_140C10651
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2078], eax
 * mov     r8d, [rsp+2568h+var_2078]
 * jmp     short loc_140C1063B
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2074], eax
 * mov     r8d, [rsp+2568h+var_2074]
 * jmp     loc_140C1048B
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2070], eax
 * mov     r8d, [rsp+2568h+var_2070]
 * jmp     loc_140C104B0
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_206C], eax
 * mov     r8d, [rsp+2568h+var_206C]
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     r14, [rsp+2568h+var_1FA8]
 * mov     edx, edi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 2; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+2568h+var_24D8], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140C10680
 * mov     rcx, r15; P
 * call    ExFreePool
 * xor     eax, eax
 * jmp     loc_140C019B1
 * lea     rax, SeCiCallbacks
 * mov     ecx, 4
 * mov     edi, ecx
 * mov     [r15], rax
 * mov     eax, cs:dword_1410095D0
 * mov     [r13+0], eax
 * lea     rax, SeMsMinTCBList
 * mov     [r15+8], rax
 * mov     eax, cs:dword_141009600
 * mov     [r13+4], eax
 * lea     rax, RtlProtectedAccess
 * mov     [r15+10h], rax
 * mov     eax, cs:dword_141009608
 * mov     [r13+8], eax
 * lea     rax, SeProtectedMapping
 * mov     [r15+18h], rax
 * mov     eax, cs:dword_141009610
 * mov     [r13+0Ch], eax
 * test    byte ptr [rsp+2568h+var_21C8], cl
 * jnz     short loc_140C10760
 * mov     rax, cs:SeSecureBootPolicyBlobHeader
 * lea     r9d, [rcx-3]
 * mov     [r15+20h], rax
 * lea     edi, [rcx+3]
 * mov     eax, cs:SeSecureBootPolicyBlobHeaderSize
 * mov     [r13+10h], eax
 * lea     rax, SeILSigningPolicy
 * mov     [r15+28h], rax
 * lea     rax, SeCiDebugOptions
 * mov     [r13+14h], r9d
 * mov     [r15+30h], rax
 * xor     eax, eax
 * mov     [r13+18h], ecx
 * mov     r8d, eax
 * cmp     cs:SeCiStateElementCount, eax
 * jbe     short loc_140C10762
 * mov     rax, cs:SeCiStateElements
 * mov     edx, edi
 * add     edi, r9d
 * mov     ebx, r8d
 * add     r8d, r9d
 * add     rbx, rbx
 * mov     rcx, [rax+rbx*8]
 * mov     [r15+rdx*8], rcx
 * mov     rax, cs:SeCiStateElements
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r13+rdx*4+0], ecx
 * cmp     r8d, cs:SeCiStateElementCount
 * jb      short loc_140C1072A
 * xor     eax, eax
 * mov     r10d, [r14+858h]
 * mov     r9d, 20h ; ' '
 * mov     r12d, [r14+804h]
 * cmp     r10d, 7
 * mov     r8d, [r14+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+2568h+var_2500], r10d
 * lea     eax, [rdi+rdi*2]
 * mov     dword ptr [rsp+2568h+var_24F8], r9d
 * shl     eax, 4
 * add     eax, r12d
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C108A1
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C108BE
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C1088E
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C1080A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C107FA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1081B
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C10810
 * mov     r15d, [rbx+944h]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C10873
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C1086A
 * mov     [rsp+2568h+NtHeaders], r14
 * test    edx, edx
 * jz      short loc_140C1086A
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     short loc_140C10882
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C1087A
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15, [rsp+2568h+var_2518]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C108AB
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * add     [rbx+82Ch], edi
 * add     r12, rbx
 * xor     eax, eax
 * mov     r14, rbx
 * test    rbx, rbx
 * jnz     short loc_140C108C6
 * mov     r14, rax
 * jmp     loc_140C10AD0
 * test    edi, edi
 * jz      loc_140C10AD0
 * lea     rax, [rbx+834h]
 * mov     [rsp+2568h+var_24B0], r15
 * mov     [rsp+2568h+var_24D0], rax
 * mov     r11, r15
 * lea     rax, [rbx+838h]
 * mov     rsi, r13
 * add     rbx, 848h
 * mov     [rsp+2568h+var_24F0], rax
 * mov     eax, edi
 * xor     r8d, r8d
 * mov     [rsp+2568h+var_2490], rax
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     r13d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r15, [r11]
 * mov     rax, r12
 * mov     dword ptr [rsp+2568h+var_2510], r13d
 * lea     edx, [rcx-2Ah]
 * lea     edi, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140C1092C
 * test    ecx, ecx
 * jz      short loc_140C1094A
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1093F
 * mov     [r12], r9d
 * mov     [r12+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C10979
 * test    r13d, r13d
 * jz      short loc_140C10979
 * lea     r9, [r12+18h]
 * mov     r8d, r13d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     rax, [rsp+2568h+var_24D0]
 * lea     rcx, [r15+r13]
 * mov     [r12+10h], r13d
 * mov     rdi, r15
 * add     [rbx], r13d
 * mov     r8d, [rax]
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     r10, [rax]
 * mov     rax, r15
 * cmp     r15, rcx
 * jnb     short loc_140C109AF
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C109A3
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C10A2D
 * mov     r11d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C109D3
 * mov     rcx, rdi
 * sub     rcx, r15
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_18E0], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C109CE
 * mov     r13d, dword ptr [rsp+2568h+var_2510]
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     edx, r13d
 * mov     r9d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C10A59
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140C10A44
 * test    edx, edx
 * jz      short loc_140C10A71
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r9
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C10A5D
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C10A83
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C10A7D
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * add     r11, 8
 * mov     rbx, [rsp+2568h+var_24C8]
 * add     r12, 30h ; '0'
 * add     rsi, 4
 * mov     [rsp+2568h+var_24B0], r11
 * add     [rbx], r13d
 * sub     [rsp+2568h+var_2490], r9
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * jnz     loc_140C10913
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     rcx, r13; P
 * call    ExFreePool
 * mov     rcx, [rsp+2568h+var_2518]; P
 * call    ExFreePool
 * mov     r12, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C019B1
 * lea     edi, [rax+1]
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     eax, dword ptr [rsp+2568h+var_21C8]
 * cli
 * xor     ebx, ebx
 * cmp     byte ptr cs:KdDebuggerNotPresent, bl
 * jnz     short loc_140C10B14
 * jmp     short loc_140C10B12
 * sti
 * test    al, 6
 * jnz     loc_140C10E86
 * call    SeMinTcbLowering
 * test    eax, eax
 * jnz     loc_140C10E86
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C10B37
 * jmp     short loc_140C10B35
 * sti
 * mov     r15d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C10C3B
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10CA2
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C10C32
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C10BBB
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, rdi
 * jnz     short loc_140C10BAC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C10BCC
 * mov     [r14], cl
 * add     r14, rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C10BC1
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C10C1C
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C10C13
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C10C13
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C10C2B
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C10C23
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C10C45
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     r13d, 1
 * lea     rdx, [rbx+r15]
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * test    rbx, rbx
 * jz      short loc_140C10CA8
 * lea     ecx, [rax+30h]
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     rax, rdx
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdi, r13
 * jnz     short loc_140C10C69
 * test    ecx, ecx
 * jz      short loc_140C10C87
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C10C7C
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C10CBA
 * mov     r13d, 1
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     rdi, rax
 * jmp     loc_140C019BA
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C10CB8
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     [rdx+14h], ecx
 * mov     rdi, r12
 * mov     [rsp+2568h+NtHeaders], r12
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C10CE8
 * jmp     short loc_140C10CE6
 * sti
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C10E0A
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      short loc_140C10CA8
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    cl, 2
 * jnz     loc_140C10DFA
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r13, rdi
 * mov     [rsp+2568h+NtHeaders], rdi
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C10D7F
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], rdi
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C10D6F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C10D8F
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C10D85
 * mov     edi, [r14+944h]
 * mov     rbx, r13
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C10DE4
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C10DDB
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C10DDB
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C10DF3
 * mov     rax, [r14+108h]
 * jmp     short loc_140C10DEB
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r13d, 1
 * jmp     short loc_140C10E1B
 * mov     r14, rbx
 * mov     [rbx+804h], eax
 * mov     [rsp+2568h+NtHeaders], rdi
 * add     [r14+82Ch], r13d
 * lea     rdx, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     edi, edi
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140C10E33
 * test    ecx, ecx
 * jz      short loc_140C10E51
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C10E46
 * xor     eax, eax
 * mov     dword ptr [rdx], 25h ; '%'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C10E6E
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C10E6C
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     [rdx+14h], ecx
 * cmp     cs:KiKvaShadow, 0
 * lea     rax, KiIsrThunkShadow
 * mov     r13d, [r14+858h]
 * lea     r10, KxUnexpectedInterrupt0
 * mov     r15d, [r14+804h]
 * cmovnz  r10, rax
 * mov     r8d, [r14+944h]
 * mov     r12d, 20h ; ' '
 * cmp     r13d, 7
 * mov     [rsp+2568h+var_2518], r10
 * lea     eax, [r12-20h]
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C10FCE
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C10FEE
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C10FC0
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C10F41
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C10F31
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C10F52
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C10F47
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C10FAA
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C10FA1
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C10FA1
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C10FB9
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C10FB1
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+2568h+var_2518]
 * jmp     short loc_140C10FD8
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * mov     ebx, 1
 * lea     r14, [rdi+r15]
 * add     [rdi+82Ch], ebx
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C10FFC
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     loc_140C16DAC
 * mov     ecx, 30h ; '0'
 * mov     rax, r14
 * xor     r15d, r15d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C1100A
 * test    ecx, ecx
 * jz      short loc_140C11028
 * mov     [rax], r15b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1101D
 * mov     [r14], r12d
 * mov     ebx, 800h
 * mov     [r14+8], r10
 * cmp     r13d, 7
 * jnz     short loc_140C11051
 * lea     r9, [r14+18h]
 * mov     r8d, ebx
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     r10, [rsp+2568h+var_2518]
 * mov     [r14+10h], ebx
 * lea     rcx, [r10+800h]
 * add     [rdi+848h], ebx
 * mov     r9, r10
 * mov     r8d, [rdi+834h]
 * mov     rax, r10
 * mov     r11, [rdi+838h]
 * cmp     r10, rcx
 * jnb     short loc_140C11087
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1107B
 * mov     r12, [rsp+2568h+var_2518]
 * mov     r10d, 10h
 * mov     rbx, r11
 * mov     r15, 7010008004002001h
 * lea     r13d, [r10-0Fh]
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C110A8
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_18D8], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * or      ecx, 0FFFFFFFFh
 * add     r10d, ecx
 * jnz     short loc_140C110A3
 * mov     rax, rbx
 * jmp     short loc_140C110FF
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C110FD
 * mov     r15, [rsp+2568h+NtHeaders]
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     dword ptr [rdi+848h], 800h
 * mov     rax, cs:qword_141009090
 * mov     [rdi+0A58h], rax
 * mov     [rdi+910h], ecx
 * test    dword ptr [rdi+9D8h], 8000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      short loc_140C11154
 * mov     r12, r15
 * xor     eax, eax
 * jmp     loc_140C16DB4
 * xor     ecx, ecx
 * call    KeGetPrcb
 * mov     r9, rax
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     eax, eax
 * lea     rcx, [rsp+2568h+var_DD0]
 * mov     edx, 0Bh
 * or      qword ptr [rcx-8], 0FFFFFFFFFFFFFFFFh
 * mov     [rcx], rax
 * lea     rcx, [rcx+18h]
 * sub     rdx, r13
 * jnz     short loc_140C11175
 * xor     ecx, ecx
 * mov     [rsp+2568h+var_DC8], 0C0000082h
 * mov     eax, 80000001h
 * mov     [rsp+2568h+var_DB0], 0C0000081h
 * cpuid
 * mov     [rsp+2568h+var_1454], edx
 * shr     edx, 1Bh
 * and     edx, r13d
 * mov     [rsp+2568h+var_1460], eax
 * mov     eax, [rsp+2568h+var_CF0]
 * mov     [rsp+2568h+var_1458], ecx
 * mov     ecx, 0C0000103h
 * cmovnz  eax, ecx
 * mov     [rsp+2568h+var_D98], 0C0000083h
 * mov     rcx, [rdi+678h]
 * add     edx, 9
 * mov     [rsp+2568h+var_CF0], eax
 * mov     al, [rdi+680h]
 * mov     [rsp+2568h+var_D80], 1Bh
 * mov     [rsp+2568h+var_D68], 174h
 * mov     [rsp+2568h+var_D50], 175h
 * mov     [rsp+2568h+var_D38], 176h
 * mov     [rsp+2568h+var_D20], 0C0000084h
 * mov     [rsp+2568h+var_D08], 0C0000080h
 * mov     [rsp+2568h+var_D18], 0FFFFFFFFFFFFEFFFh
 * mov     [rsp+2568h+var_145C], ebx
 * mov     dword ptr [rsp+2568h+var_2500], edx
 * cmp     [r9+rcx], al
 * jnz     short loc_140C11277
 * lea     rcx, [rdx+rdx*2]
 * mov     rax, 400440000h
 * inc     edx
 * mov     [rsp+rcx*8+2568h+var_DC8], 1A0h
 * mov     [rsp+rcx*8+2568h+var_DD8], rax
 * mov     dword ptr [rsp+2568h+var_2500], edx
 * xor     eax, eax
 * mov     ecx, eax
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     eax, cs:KeNumberProcessors_0
 * test    eax, eax
 * jz      loc_140C16DAA
 * mov     rax, [rsp+2568h+var_18D0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_18C8]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_18C0]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rdi+1B0h]
 * mov     edx, ecx
 * mov     r12, [rdi+1A8h]
 * lea     rcx, [rsp+2568h+var_1450]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1E0h]
 * lea     rdx, [rsp+2568h+var_1440]
 * lea     rcx, [rsp+2568h+var_1450]
 * call    KeGuardDispatchICall
 * lea     rdx, [rsp+2568h+var_1560]
 * lea     rcx, [rsp+2568h+var_1550]
 * call    KiGetGdtIdt
 * mov     rbx, [rsp+2568h+var_154E]
 * lea     rdx, dword_14001F78C
 * mov     r8d, 7
 * movzx   ecx, byte ptr [rdx]
 * mov     eax, [rcx+rbx+4]
 * bt      eax, 8
 * jb      short loc_140C11332
 * bts     eax, 8
 * mov     [rcx+rbx+4], eax
 * add     rdx, r13
 * sub     r8, r13
 * jnz     short loc_140C1131D
 * mov     eax, [rbx+44h]
 * mov     ecx, 200h
 * test    ecx, eax
 * jnz     short loc_140C1134B
 * or      eax, ecx
 * mov     [rbx+44h], eax
 * mov     r13d, [rdi+804h]
 * mov     r15, [rsp+2568h+var_154E]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C1145A
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C11480
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C11451
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C113D3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C113C3
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C113E3
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C113D9
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1143B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C11432
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C11432
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C1144A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C11442
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C11463
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r10d, 1
 * lea     r14, [rbx+r13]
 * add     [rbx+82Ch], r10d
 * xor     eax, eax
 * mov     [rsp+2568h+var_2518], r14
 * test    rbx, rbx
 * jnz     short loc_140C11490
 * mov     rdi, [rsp+2568h+var_18B8]
 * mov     rbx, rax
 * jmp     loc_140C11568
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2568h+var_2518], r14
 * mov     rax, r14
 * xor     edi, edi
 * mov     r11d, 0FFFFFFF8h
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, r11d
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C114A8
 * test    ecx, ecx
 * jz      short loc_140C114C6
 * mov     [rax], dil
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C114BB
 * mov     dword ptr [r14], 3
 * lea     rcx, [r15+50h]
 * mov     [r14+8], r15
 * mov     r13d, 50h ; 'P'
 * mov     [r14+10h], r13d
 * mov     rax, r15
 * add     [rbx+848h], r13d
 * mov     r8d, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C11508
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C114FC
 * mov     edi, r13d
 * mov     eax, 0Ah
 * xor     rdx, [r15]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r15, 8
 * add     edi, r11d
 * sub     rax, r10
 * jnz     short loc_140C11510
 * test    edi, edi
 * jz      short loc_140C1153E
 * movzx   eax, byte ptr [r15]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r15, r10
 * rol     rdx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C11529
 * mov     rax, rdx
 * jmp     short loc_140C11545
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C11543
 * btr     edx, 1Fh
 * mov     [rsp+2568h+var_18B8], r14
 * mov     [r14+14h], edx
 * mov     rdi, r14
 * add     [rbx+848h], r13d
 * lea     rcx, [rsp+2568h+var_1440]
 * mov     rax, r12
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10FEE
 * mov     edx, dword ptr [rsp+2568h+var_24F8]
 * lea     rcx, [rsp+2568h+var_1430]
 * mov     [rdi+28h], edx
 * movzx   eax, [rsp+2568h+var_1550]
 * mov     [rdi+2Ch], ax
 * xor     eax, eax
 * mov     r15, [rbx+1A8h]
 * mov     r12d, eax
 * mov     rax, [rbx+1B0h]
 * mov     [rsp+2568h+var_24F0], r15
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1E0h]
 * lea     rdx, [rsp+2568h+var_1420]
 * lea     rcx, [rsp+2568h+var_1430]
 * call    KeGuardDispatchICall
 * lea     rdx, [rsp+2568h+var_1540]
 * lea     rcx, [rsp+2568h+var_1530]
 * call    KiGetGdtIdt
 * mov     r13d, [rbx+804h]
 * mov     r14, [rsp+2568h+var_153E]
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_24C8], r14
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C11740
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C11658
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     r14d, eax
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * jmp     loc_140C11958
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C11737
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C116A2
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C11692
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C116B2
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C116A8
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C11719
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C11710
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C11710
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C11728
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C11720
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C11749
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     ebx, 1
 * add     r13, rdi
 * add     [rdi+82Ch], ebx
 * mov     rax, r13
 * mov     [rsp+2568h+var_24D0], r13
 * xor     r8d, r8d
 * lea     r10d, [rbx+5]
 * mov     edx, r10d
 * lea     ecx, [rbx+2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C1176F
 * test    ecx, ecx
 * jz      short loc_140C1178D
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C11782
 * mov     dword ptr [r13+0], 2
 * lea     rcx, [r14+350h]
 * mov     [r13+8], r14
 * mov     eax, 350h
 * mov     [r13+10h], eax
 * mov     r8, r14
 * add     [rdi+848h], eax
 * mov     rax, r14
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C117D4
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C117C8
 * mov     rbx, r11
 * mov     r15d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C117EC
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_18B0], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C117E7
 * mov     r15, [rsp+2568h+var_24F0]
 * lea     edx, [r10+50h]
 * mov     r13, [rsp+2568h+var_24D0]
 * lea     eax, [rdx-46h]
 * lea     r10d, [rdx-4Fh]
 * mov     r11d, 0FFFFFFF8h
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, r11d
 * sub     rax, r10
 * jnz     short loc_140C11857
 * test    edx, edx
 * jz      short loc_140C11885
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C11870
 * mov     rax, rbx
 * jmp     short loc_140C1188C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1188A
 * mov     r9d, 7FFFFFFFh
 * mov     [rsp+2568h+var_24D8], r13
 * and     ebx, r9d
 * mov     r14, rdi
 * mov     [r13+14h], ebx
 * add     dword ptr [rdi+848h], 350h
 * test    rdi, rdi
 * jz      loc_140C11958
 * mov     rdx, [rsp+2568h+var_153E]
 * mov     rbx, r13
 * add     dword ptr [rdi+848h], 10h
 * add     rdx, 0E10h
 * mov     r8d, [rdi+834h]
 * mov     rax, rdx
 * mov     r12, [rdi+838h]
 * mov     [rsp+2568h+var_24D8], r13
 * lea     rcx, [rdx+10h]
 * cmp     rdx, rcx
 * jnb     short loc_140C1190F
 * mov     [rsp+2568h+var_24D8], r13
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C11903
 * mov     ebx, 10h
 * lea     eax, [rbx-0Eh]
 * xor     r12, [rdx]
 * mov     ecx, r8d
 * rol     r12, cl
 * add     rdx, 8
 * add     ebx, r11d
 * sub     rax, r10
 * jnz     short loc_140C11917
 * test    ebx, ebx
 * jz      short loc_140C11944
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r8d
 * xor     r12, rax
 * add     rdx, r10
 * rol     r12, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C11930
 * mov     rcx, r12
 * jmp     short loc_140C1194C
 * xor     r12d, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C11949
 * and     r12d, r9d
 * lea     rcx, [rsp+2568h+var_1420]
 * mov     rax, r15
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C10FEE
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r15d, dword ptr [rsp+2568h+var_2500]
 * mov     eax, r12d
 * mov     [r13+18h], rax
 * mov     [r13+28h], r9d
 * movzx   eax, [rsp+2568h+var_1540]
 * mov     [r13+2Ch], ax
 * lea     eax, [r15+2]
 * mov     edi, [r14+804h]
 * lea     ecx, [rax+rax*2]
 * mov     r8d, [r14+944h]
 * mov     dword ptr [rsp+2568h+var_2510], edi
 * lea     eax, [rdi+rcx*8]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C11AF0
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C16D8F
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C11AE2
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C11A20
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C11A10
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C11A31
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C11A26
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r12, r13
 * mov     r13d, [rbx+944h]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C11AC3
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C11ABA
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C11ABA
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C11AD2
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C11ACA
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r15d, dword ptr [rsp+2568h+var_2500]
 * mov     [rbx+944h], r13d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * jmp     short loc_140C11AFA
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     r12d, 1
 * add     rdi, rbx
 * add     [rbx+82Ch], r12d
 * mov     rax, rdi
 * xor     r8d, r8d
 * lea     ecx, [r12+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140C11B18
 * test    ecx, ecx
 * jz      short loc_140C11B36
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C11B2B
 * xor     eax, eax
 * mov     dword ptr [rdi], 7
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C11B53
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C11B51
 * btr     ecx, 1Fh
 * mov     [rdi+14h], ecx
 * test    rbx, rbx
 * jz      loc_140C16DA1
 * mov     [rdi+18h], r15d
 * lea     rcx, [rsp+2568h+var_1410]
 * mov     [rdi+1Ch], r9d
 * lea     r14, [rdi+30h]
 * mov     rax, [rbx+1B0h]
 * mov     edx, r9d
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1E0h]
 * lea     rdx, [rsp+2568h+var_1400]
 * lea     rcx, [rsp+2568h+var_1410]
 * call    KeGuardDispatchICall
 * mov     rsi, [rsp+2568h+NtHeaders]
 * lea     rax, [rsp+2568h+var_DC8]
 * sub     r14, rax
 * mov     r10d, r15d
 * lea     r8, [rsp+2568h+var_DC8]
 * mov     r9, [r8-10h]
 * mov     ecx, [r8]
 * mov     [r8+r14], r9
 * mov     [r14+r8+10h], ecx
 * test    byte ptr [rbx+89Bh], 2
 * jz      short loc_140C11C03
 * cmp     ecx, 0C0000082h
 * jnz     short loc_140C11C03
 * mov     eax, gs:1A4h
 * cmp     eax, [rbx+910h]
 * jnz     short loc_140C11C03
 * mov     rax, [rbx+908h]
 * jmp     short loc_140C11C0C
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * and     r9, rax
 * mov     r15, rsi
 * mov     [r14+r8+8], r9
 * add     r8, 18h
 * sub     r10, r12
 * jnz     short loc_140C11BC9
 * mov     rax, [rbx+1A8h]
 * lea     rcx, [rsp+2568h+var_1400]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rsi
 * test    rbx, rbx
 * jz      loc_140C16DA1
 * mov     r12d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_2510], r12d
 * lea     eax, [r12+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C11EA7
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * mov     [rsp+2568h+NtHeaders], rsi
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C16DA1
 * mov     ecx, [rbx+9D8h]
 * mov     r13, rdi
 * mov     r10, [rsp+2568h+var_24D8]
 * mov     r8, rsi
 * mov     r11, [rsp+2568h+var_24D0]
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], rax
 * mov     [rsp+2568h+var_24F0], rdi
 * mov     [rsp+2568h+var_24C8], rdi
 * test    cl, 2
 * jnz     loc_140C11E9D
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     r13, [rsp+2568h+var_2518]
 * neg     ecx
 * mov     eax, [rbx+804h]
 * mov     rcx, rsi
 * mov     [rsp+2568h+var_24A8], rdx
 * mov     r8, rdi
 * sbb     edx, edx
 * mov     [rsp+2568h+var_24F0], rdi
 * and     edx, [rbx+944h]
 * mov     r9, rdi
 * mov     [rsp+2568h+var_24C8], rdi
 * mov     r12, r13
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], r13
 * mov     [rsp+2568h+NtHeaders], rcx
 * cmp     eax, 8
 * jb      short loc_140C11D8C
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24F0], rdi
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24C8], rdi
 * xor     edi, edi
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], r13
 * mov     [rsp+2568h+NtHeaders], rsi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C11D77
 * mov     rcx, r15
 * jmp     short loc_140C11D8E
 * xor     edi, edi
 * test    eax, eax
 * jz      short loc_140C11D9D
 * mov     [rbx], dil
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C11D92
 * mov     eax, [r14+944h]
 * mov     rbx, rcx
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     rcx, r8
 * mov     [rsp+2568h+var_2518], rcx
 * mov     rdi, r12
 * mov     [r14+944h], edx
 * mov     r15, r11
 * mov     r12, r10
 * mov     r13, r9
 * cmp     edx, 3
 * jz      loc_140C11E6C
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     loc_140C11E63
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     [rsp+2568h+var_24C8], r9
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C11E63
 * mov     rcx, [rsp+2568h+var_24A8]
 * mov     rax, [r14+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_24F0], r8
 * mov     r8, rbx
 * mov     [rsp+2568h+var_24C8], r13
 * mov     [rsp+2568h+var_24B0], r12
 * mov     [rsp+2568h+var_2490], r15
 * mov     [rsp+2568h+var_24B8], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C11E88
 * mov     rax, [r14+108h]
 * jmp     short loc_140C11E73
 * mov     rax, [r14+368h]
 * mov     rcx, [rsp+2568h+var_24A8]
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r12d, dword ptr [rsp+2568h+var_2510]
 * mov     [r14+944h], eax
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C11EF8
 * mov     r10, [rsp+2568h+var_24D8]
 * mov     r14, rbx
 * mov     [rbx+804h], eax
 * mov     r13, rdi
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     r8, r15
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_24B8], rax
 * mov     [rsp+2568h+var_24F0], rdi
 * mov     [rsp+2568h+var_24C8], rdi
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ebx, 1
 * mov     r15d, r12d
 * add     [r14+82Ch], ebx
 * add     r15, r14
 * mov     rax, r15
 * xor     edi, edi
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C11F15
 * test    ecx, ecx
 * jz      short loc_140C11F33
 * mov     [rax], dil
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C11F28
 * xor     eax, eax
 * mov     dword ptr [r15], 15h
 * mov     [r15+8], rax
 * mov     [r15+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C11F52
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C11F50
 * btr     ecx, 1Fh
 * mov     r12, r8
 * mov     [r15+14h], ecx
 * test    r14, r14
 * jz      loc_140C16DA1
 * mov     edx, dword ptr [rsp+2568h+var_24F8]
 * lea     rcx, [rsp+2568h+var_13F0]
 * mov     [r15+28h], eax
 * mov     edi, 80010001h
 * mov     [r15+18h], rdi
 * mov     [r15+2Ch], edx
 * mov     rax, [r14+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+1E0h]
 * lea     rdx, [rsp+2568h+var_13E0]
 * lea     rcx, [rsp+2568h+var_13F0]
 * call    KeGuardDispatchICall
 * mov     rbx, cr0
 * mov     rax, [r14+1A8h]
 * lea     rcx, [rsp+2568h+var_13E0]
 * call    KeGuardDispatchICall
 * and     rbx, rdi
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [r15+20h], rbx
 * mov     eax, [r14+804h]
 * mov     r8d, [r14+944h]
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C12281
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C16DC7
 * mov     ecx, [r14+9D8h]
 * mov     rbx, [rsp+2568h+var_24C8]
 * mov     r9, [rsp+2568h+var_24B0]
 * mov     r10, [rsp+2568h+var_2490]
 * mov     r11, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r13, r12
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_2490], r10
 * mov     [rsp+2568h+var_24B8], r11
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+var_24D8], r15
 * test    cl, 2
 * jnz     loc_140C12278
 * mov     rdx, [r14+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [r14+804h]
 * neg     ecx
 * mov     r8, [rsp+2568h+var_24F0]
 * mov     rcx, rbx
 * mov     [rsp+2568h+var_24A8], rdx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_2490], r10
 * mov     [rsp+2568h+var_24B8], r11
 * cmp     eax, 8
 * jb      short loc_140C1213C
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24C8], rbx
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_2490], r10
 * mov     [rsp+2568h+var_24B8], r11
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C12122
 * mov     rcx, [rsp+2568h+var_24C8]
 * jmp     short loc_140C1213E
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_140C1214D
 * mov     [r14], bl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C12142
 * mov     eax, [rdi+944h]
 * mov     r15, r10
 * mov     r10, [rsp+2568h+var_2518]
 * mov     r12, r9
 * mov     r9, [rsp+2568h+var_24D8]
 * mov     r14, r11
 * mov     [rsp+2568h+var_2488], r9
 * mov     [rsp+2568h+var_2448], r10
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     [rsp+2568h+var_2498], r8
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      loc_140C1225A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C12251
 * mov     [rsp+2568h+var_2518], r10
 * mov     [rsp+2568h+var_24D8], r9
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+var_24C8], rcx
 * mov     [rsp+2568h+var_24B0], r12
 * mov     [rsp+2568h+var_2490], r15
 * mov     [rsp+2568h+var_24B8], r11
 * test    edx, edx
 * jz      short loc_140C12251
 * mov     rcx, [rsp+2568h+var_24A8]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_24C8], rax
 * mov     [rsp+2568h+var_24B0], r12
 * mov     [rsp+2568h+var_2490], r15
 * mov     [rsp+2568h+var_24B8], r14
 * jmp     short loc_140C1226E
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C12261
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_24A8]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C122E3
 * mov     [r14+804h], eax
 * mov     rdi, r14
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     [rsp+2568h+var_24C8], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r13, r12
 * mov     [rsp+2568h+var_24B8], rax
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+var_24D8], r15
 * mov     r14d, dword ptr [rsp+2568h+var_2510]
 * mov     ebx, 1
 * add     [rdi+82Ch], ebx
 * add     r14, rdi
 * mov     rax, r14
 * xor     r8d, r8d
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C12302
 * test    ecx, ecx
 * jz      short loc_140C12320
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C12315
 * xor     eax, eax
 * mov     dword ptr [r14], 15h
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C1233F
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1233D
 * btr     ecx, 1Fh
 * mov     r15, 0FFFFFFFFFFFFDE3Fh
 * mov     [r14+14h], ecx
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     edx, ecx
 * mov     dword ptr [r14+28h], 4
 * mov     [r14+18h], r15
 * mov     [r14+2Ch], ecx
 * lea     rcx, [rsp+2568h+var_13D0]
 * mov     rax, [rdi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1E0h]
 * lea     rdx, [rsp+2568h+var_13C0]
 * lea     rcx, [rsp+2568h+var_13D0]
 * call    KeGuardDispatchICall
 * mov     rbx, cr4
 * mov     rax, [rdi+1A8h]
 * lea     rcx, [rsp+2568h+var_13C0]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_24D0]
 * or      rcx, 0FFFFFFFFFFFFFFFFh; FeatureMask
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [r14+20h], rbx
 * and     rbx, r15
 * mov     r15, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2460], rax
 * mov     [r14+20h], rbx
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+var_24A8], r14
 * mov     [rsp+2568h+var_2498], r15
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+NtHeaders], r13
 * call    RtlGetEnabledExtendedFeatures
 * xor     r9d, r9d
 * test    rax, rax
 * jz      loc_140C12938
 * mov     eax, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C127D8
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C16DD2
 * mov     ecx, [rdi+9D8h]
 * mov     r8, [rsp+2568h+var_24D0]
 * mov     r9, [rsp+2568h+var_24C8]
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+var_2490]
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r10
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rsp+2568h+var_2460], rdx
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+var_24A8], r14
 * mov     [rsp+2568h+var_2498], r15
 * mov     [rsp+2568h+var_24D8], r12
 * test    cl, 2
 * jnz     loc_140C127CC
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     rcx, r8
 * sbb     edx, edx
 * mov     [rsp+2568h+var_2498], r15
 * mov     r15, [rsp+2568h+var_24B8]
 * and     edx, [rdi+944h]
 * mov     [rsp+2568h+var_2460], r15
 * mov     r15, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+var_24A8], r14
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_2488], rcx
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r10
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rsp+2568h+NtHeaders], r13
 * cmp     eax, 8
 * jb      loc_140C12621
 * mov     [rsp+2568h+var_2488], r8
 * mov     ecx, eax
 * mov     r8, r9
 * mov     [rsp+2568h+var_2448], r9
 * mov     r9, r10
 * mov     [rsp+2568h+var_2400], r10
 * mov     r10, r11
 * mov     [rsp+2568h+var_2458], r11
 * mov     r11, [rsp+2568h+var_24B8]
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+var_24A8], r14
 * mov     r14, r13
 * mov     [rsp+2568h+var_2498], r15
 * xor     r15d, r15d
 * mov     [rsp+2568h+var_2460], r11
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     [rdi], r15
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C12607
 * mov     rcx, [rsp+2568h+var_2488]
 * jmp     short loc_140C12638
 * mov     r8, r9
 * mov     r14, r13
 * mov     r9, r10
 * xor     r15d, r15d
 * mov     r10, r11
 * mov     r11, [rsp+2568h+var_24B8]
 * test    eax, eax
 * jz      short loc_140C12647
 * mov     [rdi], r15b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1263C
 * mov     eax, [rbx+944h]
 * mov     rdi, r14
 * mov     [rsp+2568h+var_2518], rcx
 * mov     r14, r11
 * mov     r11, [rsp+2568h+var_24F0]
 * mov     r15, r10
 * mov     r10, [rsp+2568h+var_24A8]
 * mov     r12, r9
 * mov     r9, [rsp+2568h+var_2498]
 * mov     r13, r8
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_24B8], r11
 * mov     [rsp+2568h+var_24C8], r8
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_2490], r10
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140C127AE
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C127A5
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_24D8], r8
 * mov     [rsp+2568h+var_2488], rcx
 * mov     [rsp+2568h+var_2448], r13
 * mov     [rsp+2568h+var_2400], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140C127A5
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2488], rax
 * mov     [rsp+2568h+var_2448], r13
 * mov     [rsp+2568h+var_2400], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C127C2
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C127B5
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_24D0]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * xor     r9d, r9d
 * jmp     short loc_140C12856
 * mov     [rdi+804h], eax
 * mov     rbx, rdi
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2460], rax
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+var_24A8], r14
 * mov     [rsp+2568h+var_2498], r15
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     r14d, dword ptr [rsp+2568h+var_2510]
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * mov     rdi, rbx
 * add     r14, rbx
 * mov     rax, r14
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C12878
 * test    ecx, ecx
 * jz      short loc_140C12896
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1288B
 * xor     eax, eax
 * mov     dword ptr [r14], 26h ; '&'
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C128B5
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C128B3
 * mov     r13d, dword ptr [rsp+2568h+var_24F8]
 * btr     ecx, 1Fh
 * mov     [r14+14h], ecx
 * mov     edx, r13d
 * mov     [r14+28h], eax
 * lea     rcx, [rsp+2568h+var_13B0]
 * or      qword ptr [r14+18h], 0FFFFFFFFFFFFFFFFh
 * mov     [r14+2Ch], r13d
 * mov     rax, [rbx+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1E0h]
 * lea     rdx, [rsp+2568h+var_13A0]
 * lea     rcx, [rsp+2568h+var_13B0]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * xgetbv
 * shl     rdx, 20h
 * lea     rcx, [rsp+2568h+var_13A0]
 * or      rdx, rax
 * mov     rax, [rdi+1A8h]
 * mov     rbx, rdx
 * call    KeGuardDispatchICall
 * mov     [r14+20h], rbx
 * mov     [r14+20h], rbx
 * jmp     short loc_140C1293D
 * mov     r13d, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, [rdi+1B0h]
 * lea     rcx, [rsp+2568h+var_1390]
 * mov     edx, r13d
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1E0h]
 * lea     rdx, [rsp+2568h+var_1380]
 * lea     rcx, [rsp+2568h+var_1390]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+0A58h]
 * test    rax, rax
 * jz      short loc_140C12985
 * mov     r12d, [rax+320h]
 * jmp     short loc_140C12996
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r12, rax
 * mov     rcx, [rdi+0A58h]
 * test    rcx, rcx
 * jz      short loc_140C129AB
 * mov     r15d, [rcx+340h]
 * jmp     short loc_140C129BC
 * mov     ecx, 834h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r15, rax
 * mov     rax, [rdi+1A8h]
 * lea     rcx, [rsp+2568h+var_1380]
 * call    KeGuardDispatchICall
 * mov     r14d, [rdi+804h]
 * and     r12d, 0FFFCEF00h
 * mov     r8d, [rdi+944h]
 * and     r15d, 0FFFEE800h
 * mov     [rsp+2568h+var_2518], r12
 * mov     [rsp+2568h+var_24D0], r15
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+2568h+var_2510], r14d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C12C54
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C16DA1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C12C4B
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_24C8], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C12A78
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C12A68
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C12A88
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C12A7E
 * mov     eax, [rbx+944h]
 * mov     rcx, [rsp+2568h+var_2488]
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     r9, [rsp+2568h+var_2498]
 * mov     r10, [rsp+2568h+var_24A8]
 * mov     r11, [rsp+2568h+var_24F0]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2460]
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r12, [rsp+2568h+var_2400]
 * mov     r13, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_24B0], rcx
 * mov     [rsp+2568h+var_2490], r8
 * mov     [rsp+2568h+var_24B8], r9
 * mov     [rsp+2568h+var_2430], r10
 * mov     [rsp+2568h+var_2428], r11
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140C12C16
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C12C0D
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_24D8], r8
 * mov     [rsp+2568h+var_2488], rcx
 * mov     [rsp+2568h+var_2448], r13
 * mov     [rsp+2568h+var_2400], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140C12C0D
 * mov     rcx, [rsp+2568h+var_24C8]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2488], rax
 * mov     [rsp+2568h+var_2448], r13
 * mov     [rsp+2568h+var_2400], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C12C2A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C12C1D
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_24C8]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14d, dword ptr [rsp+2568h+var_2510]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_2518]
 * mov     r13d, dword ptr [rsp+2568h+var_24F8]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C12C5D
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     edi, 1
 * add     r14, rbx
 * add     [rbx+82Ch], edi
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C16DA1
 * lea     ecx, [rdi+2Fh]
 * mov     rax, r14
 * lea     edx, [rdi+5]
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140C12C82
 * test    ecx, ecx
 * jz      short loc_140C12CA0
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C12C95
 * xor     eax, eax
 * mov     dword ptr [r14], 17h
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C12CBF
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C12CBD
 * mov     rax, [rsp+2568h+NtHeaders]
 * btr     ecx, 1Fh
 * mov     [r14+14h], ecx
 * mov     ecx, r13d
 * mov     [r14+18h], r12d
 * mov     dword ptr [r14+1Ch], 0FFFCEF00h
 * mov     [r14+20h], r15d
 * mov     dword ptr [r14+24h], 0FFFEE800h
 * mov     [r14+28h], r13d
 * mov     [rsp+2568h+NtHeaders], rax
 * call    KeGetPrcb
 * add     rax, 0FFFFFFFFFFFFFE80h
 * mov     edx, 0F0000000h
 * mov     [rsp+2568h+var_24C8], rax
 * lea     rcx, [rax+108h]
 * mov     eax, cs:NtBuildNumber
 * and     eax, edx
 * mov     [rsp+2568h+var_2518], rcx
 * cmp     eax, edx
 * jnz     short loc_140C12D36
 * xor     eax, eax
 * mov     [rcx], rax
 * jmp     short loc_140C12D3B
 * mov     [rsp+2568h+var_2518], rcx
 * mov     ecx, [rbx+858h]
 * mov     eax, 20h ; ' '
 * mov     r8d, [rbx+944h]
 * cmp     ecx, 7
 * mov     dword ptr [rsp+2568h+var_2510], ecx
 * lea     ecx, [rax-20h]
 * cmovnz  eax, ecx
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C131ED
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C10FEE
 * mov     rax, [rsp+2568h+var_2488]
 * mov     r15, r14
 * mov     ecx, [rbx+9D8h]
 * mov     r12, r14
 * mov     r8, [rsp+2568h+var_24F0]
 * mov     r9, [rsp+2568h+var_24A8]
 * mov     r13, r8
 * mov     r10, [rsp+2568h+var_2498]
 * mov     r11, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_24B8], rax
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2420], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2418], rax
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * test    cl, 2
 * jnz     loc_140C131E1
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     r13, [rsp+2568h+var_2448]
 * mov     r10, r8
 * mov     r12, [rsp+2568h+var_2400]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     r11, r14
 * mov     r15, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_24D0], r9
 * mov     r9, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2420], r9
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2440], rdx
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_2408], r8
 * mov     r8, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2418], r9
 * mov     r9, [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_2468], r14
 * mov     [rsp+2568h+var_2480], r14
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rsp+2568h+var_2438], r15
 * cmp     eax, 8
 * jb      loc_140C12FCA
 * mov     [rsp+2568h+var_2468], r14
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2480], r14
 * mov     r14, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_24D0], r9
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24B8], r14
 * mov     r14, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2418], r9
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_2420], r14
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2408], r10
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rsp+2568h+var_2438], r15
 * mov     qword ptr [rbx], 0
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, [rsp+2568h+var_1FB0]
 * jnz     short loc_140C12FA8
 * mov     rcx, [rsp+2568h+var_24B8]
 * jmp     short loc_140C12FD2
 * mov     r14, [rsp+2568h+var_2420]
 * test    eax, eax
 * jz      short loc_140C12FE6
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C12FD6
 * mov     rax, [rsp+2568h+var_2468]
 * mov     rbx, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2400], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     [rsp+2568h+var_24D8], rcx
 * mov     [rsp+2568h+var_24F0], rdx
 * mov     [rsp+2568h+var_24A8], r8
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2448], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140C13190
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C13187
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2468], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_2480], r11
 * mov     [rsp+2568h+var_2408], r10
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rsp+2568h+var_2438], r15
 * mov     [rsp+2568h+var_2420], r14
 * mov     [rsp+2568h+var_2418], rbx
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      loc_140C13187
 * mov     rcx, [rsp+2568h+var_2440]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2400]
 * mov     r11, [rsp+2568h+var_2448]
 * mov     r10, [rsp+2568h+var_2488]
 * mov     r9, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2468], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_2480], r11
 * mov     r11, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2408], r10
 * mov     r10, [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], rax
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rsp+2568h+var_2438], r15
 * mov     [rsp+2568h+var_2420], r14
 * mov     [rsp+2568h+var_2418], rbx
 * jmp     short loc_140C131BC
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C13197
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2440]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_2490]
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     r15, [rsp+2568h+var_2468]
 * mov     r12, [rsp+2568h+var_2480]
 * mov     r13, [rsp+2568h+var_2408]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140C13291
 * mov     r9, [rsp+2568h+var_24A8]
 * mov     rdi, rbx
 * mov     r10, [rsp+2568h+var_2498]
 * mov     r15, r14
 * mov     r11, [rsp+2568h+var_24D8]
 * mov     r12, r14
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     [rbx+804h], eax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_24B8], rax
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2420], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2418], rax
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     ebx, dword ptr [rsp+2568h+var_24E8]
 * mov     r8d, 1
 * add     [rdi+82Ch], r8d
 * add     rbx, rdi
 * mov     rax, rbx
 * xor     r14d, r14d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C132B5
 * test    ecx, ecx
 * jz      short loc_140C132D3
 * mov     [rax], r14b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C132C8
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     [rbx], eax
 * mov     [rbx+8], r14
 * jnz     short loc_140C13316
 * lea     r9, [rbx+18h]
 * mov     r8d, 8
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+var_2490]
 * mov     dword ptr [rbx+10h], 8
 * lea     rcx, [r14+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rax, r14
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C1334A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1333E
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * mov     rax, [rsp+2568h+var_2418]
 * mov     r14, rbx
 * rol     rdx, cl
 * mov     rcx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     rax, rdx
 * shr     rax, 1Fh
 * test    rax, rax
 * jz      short loc_140C133F5
 * mov     r8, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], r8
 * mov     r8, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], r8
 * mov     r8, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], r8
 * mov     r8, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2420], r8
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r8
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], rcx
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C133EA
 * btr     edx, 1Fh
 * mov     eax, 20h ; ' '
 * mov     [rbx+14h], edx
 * add     dword ptr [rdi+848h], 8
 * mov     edx, [rdi+858h]
 * cmp     edx, 7
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2510], edx
 * lea     edx, [rax-20h]
 * cmovnz  eax, edx
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rdi+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C138CB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10FEE
 * mov     rdx, [rsp+2568h+var_2430]
 * mov     ecx, [rdi+9D8h]
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     r8, [rsp+2568h+var_24B0]
 * mov     r10, [rsp+2568h+var_2490]
 * mov     r11, [rsp+2568h+var_24B8]
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2448], rdx
 * mov     rdx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2400], rdx
 * mov     rdx, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2458], rdx
 * mov     rdx, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2460], rdx
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24A8], r13
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2490], r10
 * mov     [rsp+2568h+var_24B8], r11
 * mov     [rsp+2568h+var_2418], rax
 * test    cl, 2
 * jnz     loc_140C138B7
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2498], r9
 * mov     r9, [rsp+2568h+var_2428]
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * mov     [rsp+2568h+var_2400], r9
 * mov     r9, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2458], r9
 * mov     r9, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2460], r9
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2440], rdx
 * mov     rdx, [rsp+2568h+var_2430]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, r11
 * mov     [rsp+2568h+var_2418], r9
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24A8], r13
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2490], r10
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_2448], rdx
 * cmp     eax, 8
 * jb      loc_140C13682
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2518], r14
 * mov     r14, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_24D8], r15
 * mov     r15, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_24F0], r12
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24B8], r11
 * mov     r11, [rsp+2568h+var_2428]
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24A8], r13
 * xor     r13d, r13d
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2490], r10
 * mov     [rsp+2568h+var_2448], rdx
 * mov     [rsp+2568h+var_2400], r11
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rdi], r13
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C13668
 * mov     rcx, [rsp+2568h+var_24B8]
 * jmp     short loc_140C136A5
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r15, [rsp+2568h+var_2438]
 * mov     r14, [rsp+2568h+var_2420]
 * mov     r12, [rsp+2568h+var_2418]
 * xor     r13d, r13d
 * test    eax, eax
 * jz      short loc_140C136B4
 * mov     [rdi], r13b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C136A9
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     rdi, r12
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     r13, rdx
 * mov     rax, [rsp+2568h+var_2518]
 * mov     rdx, r10
 * mov     r10, [rsp+2568h+var_24A8]
 * mov     r12, r11
 * mov     r11, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2468], rax
 * mov     eax, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     [rsp+2568h+var_24B0], rdx
 * mov     [rsp+2568h+var_2430], r8
 * mov     [rsp+2568h+var_2428], r9
 * mov     [rsp+2568h+var_2438], r10
 * mov     [rsp+2568h+var_2420], r11
 * mov     [rbx+944h], eax
 * cmp     eax, 3
 * jz      loc_140C13896
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C1388D
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24D8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_2448], r13
 * mov     [rsp+2568h+var_2400], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2418], rdi
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      loc_140C1388D
 * mov     rcx, [rsp+2568h+var_2440]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2468]
 * mov     rdx, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_24B8], rax
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_2448], r13
 * mov     [rsp+2568h+var_2400], r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2418], rdi
 * jmp     short loc_140C138AA
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C1389D
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_2440]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r14, [rsp+2568h+var_2418]
 * jmp     loc_140C13956
 * mov     [rdi+804h], eax
 * mov     rbx, rdi
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2518], r14
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2460], rax
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24A8], r13
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     edi, dword ptr [rsp+2568h+var_24E8]
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * add     rdi, rbx
 * mov     rax, rdi
 * xor     r9d, r9d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C1397A
 * test    ecx, ecx
 * jz      short loc_140C13998
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1398D
 * mov     r15, [rsp+2568h+var_24C8]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * add     r15, 38h ; '8'
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     [rdi], eax
 * mov     [rdi+8], r15
 * jnz     short loc_140C139CA
 * lea     r9, [rdi+18h]
 * mov     r8d, 8
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     dword ptr [rdi+10h], 8
 * lea     rcx, [r15+8]
 * add     dword ptr [rbx+848h], 8
 * mov     rax, r15
 * mov     r8d, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C139FE
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C139F2
 * xor     rdx, [r15]
 * mov     ecx, r8d
 * mov     r15, [rsp+2568h+var_2518]
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r9, [rsp+2568h+var_2498]
 * mov     r10, [rsp+2568h+var_2488]
 * mov     r11, [rsp+2568h+var_2490]
 * rol     rdx, cl
 * mov     rcx, [rsp+2568h+var_24A8]
 * mov     rax, rdx
 * shr     rax, 1Fh
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r14, rdi
 * test    rax, rax
 * jz      loc_140C13ADF
 * mov     r8, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_24B8], r8
 * mov     r8, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2448], r8
 * mov     r8, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2400], r8
 * mov     r8, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], r8
 * mov     r8, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2460], r8
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r8
 * mov     [rsp+2568h+var_24A8], rcx
 * mov     [rsp+2568h+var_2498], r9
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2490], r11
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C13AD4
 * btr     edx, 1Fh
 * mov     eax, 20h ; ' '
 * mov     [rdi+14h], edx
 * add     dword ptr [rbx+848h], 8
 * mov     edx, [rbx+858h]
 * cmp     edx, 7
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_2510], edx
 * lea     edx, [rax-20h]
 * cmovnz  eax, edx
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C14036
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C10FEE
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     ecx, [rbx+9D8h]
 * mov     r8, [rsp+2568h+var_24A8]
 * mov     r9, [rsp+2568h+var_2498]
 * mov     r10, [rsp+2568h+var_2488]
 * mov     r11, [rsp+2568h+var_2490]
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdx, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2438], rdx
 * mov     rdx, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2420], rdx
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2418], rdx
 * mov     rdx, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2440], rdx
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_2430], r9
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_2468], rax
 * test    cl, 2
 * jnz     loc_140C14015
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_24B0], r8
 * mov     r8, [rsp+2568h+var_2448]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     [rsp+2568h+var_2438], r8
 * mov     r8, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2420], r8
 * mov     r8, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2418], r8
 * mov     r8, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2440], r8
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2480], rdx
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2468], r8
 * mov     r8, [rsp+2568h+var_24A8]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_2430], r9
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_2428], rdx
 * cmp     eax, 8
 * jb      loc_140C13DA2
 * mov     [rsp+2568h+var_24B0], r8
 * mov     ecx, eax
 * mov     r8, r10
 * mov     [rsp+2568h+var_2488], r10
 * mov     r10, r11
 * mov     [rsp+2568h+var_2518], r14
 * mov     r14, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_24D8], r15
 * mov     r15, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_24D0], r12
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2490], r11
 * mov     r11, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdx, [rsp+2568h+var_2448]
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24F0], r13
 * xor     r13d, r13d
 * mov     [rsp+2568h+var_2420], r11
 * mov     [rsp+2568h+var_2430], r9
 * mov     [rsp+2568h+var_2438], rdx
 * mov     [rsp+2568h+var_2418], r15
 * mov     [rsp+2568h+var_2440], r14
 * mov     [rsp+2568h+var_2468], r12
 * mov     [rbx], r13
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C13D88
 * mov     rcx, [rsp+2568h+var_2428]
 * jmp     short loc_140C13DD3
 * mov     rdx, [rsp+2568h+var_2448]
 * mov     r8, r10
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r10, r11
 * mov     r11, [rsp+2568h+var_2400]
 * mov     r14, [rsp+2568h+var_2460]
 * xor     r13d, r13d
 * mov     r12, [rsp+2568h+var_2468]
 * test    eax, eax
 * jz      short loc_140C13DE2
 * mov     [rbx], r13b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13DD7
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     rbx, r12
 * mov     [rsp+2568h+var_2460], rax
 * mov     r13, rdx
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     rdx, r10
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     r12, r11
 * mov     r11, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2408], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_24A8], rdx
 * mov     [rsp+2568h+var_2498], r8
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r10
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140C13FF4
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C13FEB
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_24D0], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2430], r9
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_2428], rcx
 * mov     [rsp+2568h+var_2438], r13
 * mov     [rsp+2568h+var_2420], r12
 * mov     [rsp+2568h+var_2418], r15
 * mov     [rsp+2568h+var_2440], r14
 * mov     [rsp+2568h+var_2468], rbx
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      loc_140C13FEB
 * mov     rcx, [rsp+2568h+var_2480]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2428], rax
 * mov     [rsp+2568h+var_2438], r13
 * mov     [rsp+2568h+var_2420], r12
 * mov     [rsp+2568h+var_2418], r15
 * mov     [rsp+2568h+var_2440], r14
 * mov     [rsp+2568h+var_2468], rbx
 * jmp     short loc_140C14008
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C13FFB
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2480]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r15, [rsp+2568h+var_24D8]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r14, [rsp+2568h+var_2468]
 * jmp     loc_140C140D1
 * mov     [rbx+804h], eax
 * mov     rdi, rbx
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2438], rax
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2420], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2418], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2518], r14
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2440], rax
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24B0], rcx
 * mov     [rsp+2568h+var_2430], r9
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     ebx, dword ptr [rsp+2568h+var_24E8]
 * mov     r8d, 1
 * add     [rdi+82Ch], r8d
 * add     rbx, rdi
 * mov     rax, rbx
 * xor     r11d, r11d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C140F5
 * test    ecx, ecx
 * jz      short loc_140C14113
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C14108
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     [rbx], eax
 * mov     [rbx+8], r10
 * jnz     short loc_140C14149
 * lea     r9, [rbx+18h]
 * mov     r8d, 8
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     dword ptr [rbx+10h], 8
 * lea     rcx, [r10+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rax, r10
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r10, rcx
 * jnb     short loc_140C1417D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C14171
 * xor     rdx, [r10]
 * mov     ecx, r8d
 * mov     r12, [rsp+2568h+var_2518]
 * mov     r9, r14
 * mov     r11, [rsp+2568h+var_24B0]
 * rol     rdx, cl
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     rax, rdx
 * shr     rax, 1Fh
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r14, rbx
 * test    rax, rax
 * jz      loc_140C1426E
 * mov     r8, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], r8
 * mov     r8, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2488], r8
 * mov     r8, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2490], r8
 * mov     r8, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], r8
 * mov     r8, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2438], r8
 * mov     r8, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2420], r8
 * mov     r8, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2418], r8
 * mov     r8, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_2440], r8
 * mov     [rsp+2568h+var_2518], r12
 * mov     [rsp+2568h+var_24D8], r15
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C14263
 * btr     edx, 1Fh
 * mov     eax, 20h ; ' '
 * mov     [rbx+14h], edx
 * add     dword ptr [rdi+848h], 8
 * mov     edx, [rdi+858h]
 * cmp     edx, 7
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2510], edx
 * lea     edx, [rax-20h]
 * cmovnz  eax, edx
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rdi+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C14847
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10FEE
 * mov     rax, [rsp+2568h+var_2430]
 * mov     r15, r14
 * mov     ecx, [rdi+9D8h]
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     r13, r8
 * mov     r10, [rsp+2568h+var_24F0]
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2460], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2468], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2480], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2408], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_23E0], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_23E8], rax
 * mov     [rsp+2568h+var_24B8], r9
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r11
 * test    cl, 2
 * jnz     loc_140C1483B
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     r13, [rsp+2568h+var_2438]
 * mov     r11, r10
 * mov     r11, [rsp+2568h+var_2440]
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * mov     r12, [rsp+2568h+var_2420]
 * mov     r15, [rsp+2568h+var_2418]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2478], rcx
 * mov     rcx, r9
 * mov     r9, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_23E0], r11
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24A8], r10
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     rcx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2450], rdx
 * mov     rdx, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2470], r8
 * mov     r8, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_23E8], r11
 * mov     r11, [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+var_2460], rcx
 * mov     [rsp+2568h+var_23F8], r14
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r8
 * mov     [rsp+2568h+var_2458], rdx
 * mov     [rsp+2568h+var_2468], r13
 * mov     [rsp+2568h+var_2480], r12
 * mov     [rsp+2568h+var_2408], r15
 * cmp     eax, 8
 * jb      loc_140C1459A
 * mov     rdx, [rsp+2568h+var_2518]
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2478], rdx
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_2470], rdx
 * mov     rdx, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_23F8], r14
 * mov     r14, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_24A8], r11
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_24B8], rdx
 * mov     rdx, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2460], r14
 * mov     r14, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_23E8], r11
 * mov     r11, [rsp+2568h+var_24A8]
 * mov     [rsp+2568h+var_2458], rdx
 * shr     rcx, 3
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r8
 * mov     [rsp+2568h+var_2468], r13
 * mov     [rsp+2568h+var_2480], r12
 * mov     [rsp+2568h+var_2408], r15
 * mov     [rsp+2568h+var_23E0], r14
 * mov     qword ptr [rdi], 0
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, [rsp+2568h+var_1FB0]
 * jnz     short loc_140C14578
 * mov     rcx, [rsp+2568h+var_2460]
 * jmp     short loc_140C145A2
 * mov     r14, [rsp+2568h+var_23E0]
 * test    eax, eax
 * jz      short loc_140C145B6
 * mov     byte ptr [rdi], 0
 * add     rdi, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C145A6
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     rdi, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_2470]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     [rsp+2568h+var_2438], rax
 * mov     eax, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     [rsp+2568h+var_2518], rcx
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+var_24F0], r9
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rbx+944h], eax
 * cmp     eax, 3
 * jz      loc_140C147EA
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C147E1
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2470], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_24B8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r8
 * mov     [rsp+2568h+var_2458], rdx
 * mov     [rsp+2568h+var_2460], rcx
 * mov     [rsp+2568h+var_2468], r13
 * mov     [rsp+2568h+var_2480], r12
 * mov     [rsp+2568h+var_2408], r15
 * mov     [rsp+2568h+var_23E0], r14
 * mov     [rsp+2568h+var_23E8], rdi
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      loc_140C147E1
 * mov     rcx, [rsp+2568h+var_2450]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2438]
 * mov     r9, [rsp+2568h+var_2488]
 * mov     r10, [rsp+2568h+var_2490]
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2470], rax
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2460], rax
 * mov     [rsp+2568h+var_24B8], r9
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r11
 * mov     [rsp+2568h+var_2468], r13
 * mov     [rsp+2568h+var_2480], r12
 * mov     [rsp+2568h+var_2408], r15
 * mov     [rsp+2568h+var_23E0], r14
 * mov     [rsp+2568h+var_23E8], rdi
 * jmp     short loc_140C14816
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C147F1
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_2450]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_2498]
 * mov     r10, [rsp+2568h+var_24A8]
 * mov     r9, [rsp+2568h+var_24B8]
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     r15, [rsp+2568h+var_23F8]
 * mov     r12, [rsp+2568h+var_2478]
 * mov     r13, [rsp+2568h+var_2470]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     loc_140C1490B
 * mov     r10, [rsp+2568h+var_24F0]
 * mov     rbx, rdi
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     r15, r14
 * mov     [rdi+804h], eax
 * mov     r9, rcx
 * mov     rax, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2458], rax
 * mov     rax, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2460], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2468], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2480], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2408], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_23E0], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_23E8], rax
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r11
 * mov     edi, dword ptr [rsp+2568h+var_24E8]
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * add     rdi, rbx
 * mov     rax, rdi
 * xor     r14d, r14d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C1492F
 * test    ecx, ecx
 * jz      short loc_140C1494D
 * mov     [rax], r14b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C14942
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * add     r14, 8
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     [rdi], eax
 * mov     [rdi+8], r14
 * jnz     short loc_140C14997
 * lea     r9, [rdi+18h]
 * mov     r8d, 8
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     r9, [rsp+2568h+var_24B8]
 * mov     r10, [rsp+2568h+var_24A8]
 * mov     r11, [rsp+2568h+var_2498]
 * mov     dword ptr [rdi+10h], 8
 * lea     rcx, [r14+8]
 * add     dword ptr [rbx+848h], 8
 * mov     rax, r14
 * mov     r8d, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C149CB
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C149BF
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * mov     r14, rdi
 * mov     rcx, [rsp+2568h+var_2448]
 * mov     rax, rdx
 * shr     rax, 1Fh
 * test    rax, rax
 * jz      loc_140C14AA4
 * mov     r8, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2400], r8
 * mov     r8, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2458], r8
 * mov     r8, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2460], r8
 * mov     r8, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_24B8], r9
 * mov     r9, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2468], r8
 * mov     r8, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_23E0], r9
 * mov     r9, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2480], r8
 * mov     r8, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_23E8], r9
 * mov     r9, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2408], r8
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r11
 * mov     [rsp+2568h+var_2448], rcx
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C14A97
 * jmp     short loc_140C14AAC
 * mov     r8, [rsp+2568h+var_2408]
 * mov     rax, [rsp+2568h+var_23E8]
 * btr     edx, 1Fh
 * mov     [rdi+14h], edx
 * add     dword ptr [rbx+848h], 8
 * test    byte ptr [rbx+89Bh], 8
 * mov     rdx, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     [rsp+2568h+var_24D0], r8
 * mov     r8d, [rbx+858h]
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     rdi, [rax+8]
 * mov     [rsp+2568h+var_2470], rdi
 * mov     dword ptr [rsp+2568h+var_2510], r8d
 * jz      loc_140C15338
 * cmp     r8d, 7
 * mov     eax, 20h ; ' '
 * mov     r8d, [rbx+944h]
 * lea     edi, [rax-20h]
 * cmovnz  eax, edi
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C15175
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r11, [rsp+2568h+var_24A8]
 * mov     rdi, rax
 * mov     r10, [rsp+2568h+var_2498]
 * xor     eax, eax
 * mov     [rsp+2568h+var_2478], r14
 * mov     [rsp+2568h+var_23F8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * test    rdi, rdi
 * jnz     short loc_140C14C1A
 * mov     r15, [rsp+2568h+var_2400]
 * mov     edi, eax
 * mov     rax, [rsp+2568h+var_1850]
 * mov     [rsp+2568h+var_1850], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2448], r15
 * mov     r15, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2400], r15
 * mov     r15, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], r15
 * mov     r15, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], r15
 * mov     [rsp+2568h+var_2488], rax
 * jmp     loc_140C15BAB
 * mov     rax, [rsp+2568h+var_2458]
 * mov     r9, [rsp+2568h+var_2400]
 * mov     r8, [rsp+2568h+var_2448]
 * mov     ecx, [rbx+9D8h]
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2448], r9
 * test    cl, 2
 * jnz     loc_140C15169
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2438], rdx
 * mov     rdx, [rsp+2568h+var_24B8]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     [rsp+2568h+var_2490], rdx
 * mov     rdx, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdx, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     rdx, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     rdx, [rsp+2568h+var_23E0]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2518], rdx
 * mov     rdx, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2400], rcx
 * mov     rcx, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2478], r14
 * mov     [rsp+2568h+var_23F8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2430], rcx
 * cmp     eax, 8
 * jb      loc_140C14E9A
 * mov     [rsp+2568h+var_2448], r9
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2488], r8
 * mov     r8, r9
 * mov     r9, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], r9
 * mov     r9, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2478], r14
 * mov     r14, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], r15
 * mov     r15, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], r12
 * mov     r12, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_24B0], r13
 * mov     r13, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_2490], rdx
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2428], r9
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2400], rdx
 * mov     [rsp+2568h+var_24D8], r13
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     qword ptr [rbx], 0
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, [rsp+2568h+var_1FB0]
 * jnz     short loc_140C14E78
 * mov     rcx, [rsp+2568h+var_2430]
 * jmp     short loc_140C14ECA
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     r8, r9
 * mov     r9, [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2480]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+NtHeaders]
 * test    eax, eax
 * jz      short loc_140C14EDE
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C14ECE
 * mov     rax, [rsp+2568h+var_2490]
 * mov     rbx, r12
 * mov     [rsp+2568h+var_2468], rax
 * mov     r12, r13
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     r13, r9
 * mov     r9, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2480], rax
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2408], rax
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     [rsp+2568h+var_23E0], rax
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rsp+2568h+var_23E8], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_2458], rdx
 * mov     [rsp+2568h+var_2460], r8
 * mov     [rsp+2568h+var_2420], r9
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140C15148
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C1513F
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2490], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2488], r9
 * mov     [rsp+2568h+var_2448], r8
 * mov     [rsp+2568h+var_2400], rdx
 * mov     [rsp+2568h+var_2430], rcx
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      loc_140C1513F
 * mov     rcx, [rsp+2568h+var_2438]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2430], rax
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1515C
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1514F
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2438]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140C15230
 * mov     [rbx+804h], eax
 * mov     rdi, rbx
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_2478], r14
 * mov     [rsp+2568h+var_23F8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_2490], r9
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r11
 * mov     [rsp+2568h+var_2488], rcx
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     r9d, dword ptr [rsp+2568h+var_24E8]
 * mov     r10d, 1
 * add     [rdi+82Ch], r10d
 * add     r9, rdi
 * mov     [rsp+2568h+var_1850], r9
 * mov     rax, r9
 * xor     ebx, ebx
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C1525C
 * test    ecx, ecx
 * jz      short loc_140C15279
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1526F
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     [r9], eax
 * mov     [r9+8], r14
 * jnz     short loc_140C152B6
 * add     r9, 18h
 * mov     r8d, 68h ; 'h'
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     r9, [rsp+2568h+var_1850]
 * mov     r10d, 1
 * mov     r11d, 68h ; 'h'
 * lea     rcx, [r14+68h]
 * mov     [r9+10h], r11d
 * mov     rax, r14
 * add     [rdi+848h], r11d
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C152ED
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C152E1
 * mov     ebx, r11d
 * mov     eax, 0Dh
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r14, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C152F5
 * test    ebx, ebx
 * jz      short loc_140C15323
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r14, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1530E
 * mov     rax, rdx
 * jmp     short loc_140C1532A
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C15328
 * jmp     loc_140C15B9C
 * lea     rax, [rdi+0Ch]
 * cmp     r8d, 7
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_2470], rax
 * mov     eax, 20h ; ' '
 * lea     edi, [rax-20h]
 * cmovnz  eax, edi
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C159DE
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r11, [rsp+2568h+var_24A8]
 * mov     rdi, rax
 * mov     r10, [rsp+2568h+var_2498]
 * xor     eax, eax
 * mov     [rsp+2568h+var_2478], r14
 * mov     [rsp+2568h+var_23F8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * test    rdi, rdi
 * jnz     loc_140C15483
 * mov     r15, [rsp+2568h+var_2400]
 * mov     edi, eax
 * mov     rax, [rsp+2568h+var_1848]
 * mov     r12, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_1848], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2448], r15
 * mov     r15, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2400], r15
 * mov     r15, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], r15
 * mov     r15, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], r15
 * mov     r15, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24D8], r15
 * mov     r15, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2518], r15
 * mov     r15, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rsp+2568h+var_2488], rax
 * mov     [rsp+2568h+var_24D0], r12
 * jmp     loc_140C15BAB
 * mov     rax, [rsp+2568h+var_2458]
 * mov     r9, [rsp+2568h+var_2400]
 * mov     r8, [rsp+2568h+var_2448]
 * mov     ecx, [rbx+9D8h]
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_2490], rdx
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2448], r9
 * test    cl, 2
 * jnz     loc_140C159D2
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2438], rdx
 * mov     rdx, [rsp+2568h+var_24B8]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     [rsp+2568h+var_2490], rdx
 * mov     rdx, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdx, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     rdx, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     rdx, [rsp+2568h+var_23E0]
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * mov     rcx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2518], rdx
 * mov     rdx, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2400], rcx
 * mov     rcx, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2478], r14
 * mov     [rsp+2568h+var_23F8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2488], r8
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2430], rcx
 * cmp     eax, 8
 * jb      loc_140C15703
 * mov     [rsp+2568h+var_2448], r9
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2488], r8
 * mov     r8, r9
 * mov     r9, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], r9
 * mov     r9, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2478], r14
 * mov     r14, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], r15
 * mov     r15, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], r12
 * mov     r12, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_24B0], r13
 * mov     r13, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_2490], rdx
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2428], r9
 * shr     rcx, 3
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2400], rdx
 * mov     [rsp+2568h+var_24D8], r13
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     qword ptr [rbx], 0
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, [rsp+2568h+var_1FB0]
 * jnz     short loc_140C156E1
 * mov     rcx, [rsp+2568h+var_2430]
 * jmp     short loc_140C15733
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     r8, r9
 * mov     r9, [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2480]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+NtHeaders]
 * test    eax, eax
 * jz      short loc_140C15747
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C15737
 * mov     rax, [rsp+2568h+var_2490]
 * mov     rbx, r12
 * mov     [rsp+2568h+var_2468], rax
 * mov     r12, r13
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     r13, r9
 * mov     r9, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2480], rax
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2408], rax
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     [rsp+2568h+var_23E0], rax
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rsp+2568h+var_23E8], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     [rsp+2568h+var_24B8], rcx
 * mov     [rsp+2568h+var_2458], rdx
 * mov     [rsp+2568h+var_2460], r8
 * mov     [rsp+2568h+var_2420], r9
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140C159B1
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C159A8
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2490], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A8], r11
 * mov     [rsp+2568h+var_2498], r10
 * mov     [rsp+2568h+var_2488], r9
 * mov     [rsp+2568h+var_2448], r8
 * mov     [rsp+2568h+var_2400], rdx
 * mov     [rsp+2568h+var_2430], rcx
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      loc_140C159A8
 * mov     rcx, [rsp+2568h+var_2438]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     [rsp+2568h+var_2430], rax
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C159C5
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C159B8
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2438]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140C15A99
 * mov     [rbx+804h], eax
 * mov     rdi, rbx
 * mov     rax, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2428], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [rsp+2568h+var_2478], r14
 * mov     [rsp+2568h+var_23F8], r15
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_2490], r9
 * mov     [rsp+2568h+var_24A8], r10
 * mov     [rsp+2568h+var_2498], r11
 * mov     [rsp+2568h+var_2488], rcx
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     r9d, dword ptr [rsp+2568h+var_24E8]
 * mov     r10d, 1
 * add     [rdi+82Ch], r10d
 * add     r9, rdi
 * mov     [rsp+2568h+var_1848], r9
 * mov     rax, r9
 * xor     ebx, ebx
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C15AC5
 * test    ecx, ecx
 * jz      short loc_140C15AE2
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C15AD8
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     [r9], eax
 * mov     [r9+8], r14
 * jnz     short loc_140C15B1F
 * add     r9, 18h
 * mov     r8d, 5Ch ; '\'
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     r9, [rsp+2568h+var_1848]
 * mov     r10d, 1
 * mov     r11d, 5Ch ; '\'
 * lea     rcx, [r14+5Ch]
 * mov     [r9+10h], r11d
 * mov     rax, r14
 * add     [rdi+848h], r11d
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C15B56
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C15B4A
 * mov     ebx, r11d
 * mov     eax, 0Bh
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r14, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C15B5E
 * test    ebx, ebx
 * jz      short loc_140C15B8C
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r14, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C15B77
 * mov     rax, rdx
 * jmp     short loc_140C15B93
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C15B91
 * btr     edx, 1Fh
 * mov     [r9+14h], edx
 * add     [rdi+848h], r11d
 * xor     eax, eax
 * lea     r13d, [rax+1]
 * test    rdi, rdi
 * jz      loc_140C16DF1
 * test    byte ptr [rdi+89Bh], 8
 * jz      loc_140C1670A
 * mov     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * mov     ecx, eax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     rax, [rax+8]
 * mov     r15, [rax+rcx*8+1Ch]
 * xor     eax, eax
 * mov     [rsp+2568h+var_2470], r15
 * test    r15, r15
 * jz      loc_140C166F6
 * mov     r10d, [rdi+858h]
 * lea     r9d, [rax+20h]
 * mov     r14d, [rdi+804h]
 * cmp     r10d, 7
 * mov     r8d, [rdi+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+2568h+var_2508], r10d
 * mov     dword ptr [rsp+2568h+var_24E8], r9d
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+2568h+var_24E0], r14d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C15FA8
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C16DA7
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C15F92
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_24B8], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C15CA3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C15C94
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C15CB3
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C15CA9
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     rcx, [rsp+2568h+var_2430]
 * mov     r8, [rsp+2568h+var_2400]
 * mov     r9, [rsp+2568h+var_2448]
 * mov     r10, [rsp+2568h+var_2488]
 * mov     r11, [rsp+2568h+var_2498]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     r13, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2440], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2468], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2480], rax
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_2408], rax
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     [rsp+2568h+var_23E0], rax
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rsp+2568h+var_23E8], rax
 * mov     eax, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     [rbx+944h], edx
 * mov     [rsp+2568h+var_2458], rcx
 * mov     [rsp+2568h+var_2460], r8
 * mov     [rsp+2568h+var_2438], r9
 * mov     [rsp+2568h+var_2420], r10
 * mov     [rsp+2568h+var_2418], r11
 * cmp     edx, 3
 * jz      loc_140C15F5B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C15F52
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     [rsp+2568h+var_2498], r11
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r8
 * mov     [rsp+2568h+var_2430], rcx
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140C15F52
 * mov     rcx, [rsp+2568h+var_24B8]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2458]
 * mov     [rsp+2568h+var_2430], rax
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C15F6F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C15F62
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_24B8]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     r13d, 1
 * mov     r14d, dword ptr [rsp+2568h+var_24E0]
 * mov     r15, [rsp+2568h+var_2470]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24E8]
 * mov     r10d, dword ptr [rsp+2568h+var_2508]
 * jmp     short loc_140C15FB1
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     r12d, r14d
 * add     r12, rbx
 * test    rbx, rbx
 * jz      loc_140C16DA7
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r12
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C15FD4
 * test    ecx, ecx
 * jz      short loc_140C15FF2
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C15FE7
 * mov     [r12], r9d
 * mov     [r12+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C16015
 * lea     r9, [r12+18h]
 * mov     rdx, r15
 * lea     r8d, [r10+9]
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     dword ptr [r12+10h], 10h
 * lea     rcx, [r15+10h]
 * add     dword ptr [rbx+848h], 10h
 * mov     r8, r15
 * mov     r9d, [rbx+834h]
 * mov     rax, r15
 * mov     rdx, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C1604E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C16042
 * mov     edi, 10h
 * lea     eax, [rdi-0Eh]
 * xor     rdx, [r8]
 * mov     ecx, r9d
 * rol     rdx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C16056
 * test    edi, edi
 * jz      short loc_140C16084
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r8, r13
 * rol     rdx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1606F
 * mov     rax, rdx
 * jmp     short loc_140C1608B
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C16089
 * btr     edx, 1Fh
 * mov     [r12+14h], edx
 * add     dword ptr [rbx+848h], 10h
 * test    rbx, rbx
 * jz      loc_140C16DA7
 * mov     r10d, [rbx+858h]
 * lea     r9d, [rax+20h]
 * mov     r14d, [rbx+804h]
 * cmp     r10d, 7
 * mov     r15, [r15+8]
 * mov     r8d, [rbx+944h]
 * cmovnz  r9d, eax
 * mov     [rsp+2568h+var_24B8], r15
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+2568h+var_2508], r10d
 * mov     dword ptr [rsp+2568h+var_24E8], r9d
 * mov     dword ptr [rsp+2568h+var_24E0], r14d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C1646D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C16DD7
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C16457
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2458], rdx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C16168
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140C16159
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C16178
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1616E
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     rcx, [rsp+2568h+var_2430]
 * mov     r8, [rsp+2568h+var_2400]
 * mov     r9, [rsp+2568h+var_2448]
 * mov     r10, [rsp+2568h+var_2488]
 * mov     r11, [rsp+2568h+var_2498]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     r13, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2468], rax
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_2480], rax
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     [rsp+2568h+var_2408], rax
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     [rsp+2568h+var_23E0], rax
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     [rsp+2568h+var_23E8], rax
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rsp+2568h+var_2450], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * mov     [rdi+944h], edx
 * mov     [rsp+2568h+var_2460], rcx
 * mov     [rsp+2568h+var_2438], r8
 * mov     [rsp+2568h+var_2420], r9
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r11
 * cmp     edx, 3
 * jz      loc_140C16420
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C16417
 * mov     rax, [rsp+2568h+var_2450]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     [rsp+2568h+var_2498], r11
 * mov     [rsp+2568h+var_2488], r10
 * mov     [rsp+2568h+var_2448], r9
 * mov     [rsp+2568h+var_2400], r8
 * mov     [rsp+2568h+var_2430], rcx
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      loc_140C16417
 * mov     rcx, [rsp+2568h+var_2458]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_2450]
 * mov     [rsp+2568h+var_2478], rax
 * mov     rax, [rsp+2568h+var_23E8]
 * mov     [rsp+2568h+var_23F8], rax
 * mov     rax, [rsp+2568h+var_23E0]
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [rsp+2568h+var_2408]
 * mov     [rsp+2568h+var_24B0], rax
 * mov     rax, [rsp+2568h+var_2480]
 * mov     [rsp+2568h+var_2490], rax
 * mov     rax, [rsp+2568h+var_2468]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rax, [rsp+2568h+var_2440]
 * mov     [rsp+2568h+var_2498], rax
 * mov     rax, [rsp+2568h+var_2418]
 * mov     [rsp+2568h+var_2488], rax
 * mov     rax, [rsp+2568h+var_2420]
 * mov     [rsp+2568h+var_2448], rax
 * mov     rax, [rsp+2568h+var_2438]
 * mov     [rsp+2568h+var_2400], rax
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_2430], rax
 * mov     [rsp+2568h+var_2428], r13
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C16434
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C16427
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2458]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     r13d, 1
 * mov     r14d, dword ptr [rsp+2568h+var_24E0]
 * mov     r15, [rsp+2568h+var_24B8]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24E8]
 * mov     r10d, dword ptr [rsp+2568h+var_2508]
 * jmp     short loc_140C16476
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * add     [rdi+82Ch], r13d
 * mov     ecx, 30h ; '0'
 * mov     ebx, r14d
 * add     rbx, rdi
 * mov     rax, rbx
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C16491
 * test    ecx, ecx
 * jz      short loc_140C164AF
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C164A4
 * mov     [rbx], r9d
 * mov     [rbx+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C164CF
 * lea     r9, [rbx+18h]
 * mov     rdx, r15
 * lea     r8d, [r10+1]
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     dword ptr [rbx+10h], 8
 * lea     rdx, [r15+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rcx, r15
 * mov     r8d, [rdi+834h]
 * mov     rax, [rdi+838h]
 * cmp     r15, rdx
 * jnb     short loc_140C16503
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C164F7
 * mov     rcx, [rsp+2568h+NtHeaders]
 * xor     rax, [r15]
 * mov     r13, [rsp+2568h+var_24A8]
 * mov     r14, [rsp+2568h+var_2490]
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     r10, [rsp+2568h+var_24F0]
 * mov     r9, [rsp+2568h+var_23F8]
 * mov     rdx, [rsp+2568h+var_2478]
 * mov     [rsp+2568h+NtHeaders], rcx
 * mov     rcx, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2518], rcx
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     rcx, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_24D8], rcx
 * mov     rcx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], rcx
 * mov     rcx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rcx
 * mov     rcx, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2400], rcx
 * mov     rcx, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2448], rcx
 * mov     rcx, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2488], rcx
 * mov     rcx, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2498], rcx
 * mov     ecx, r8d
 * rol     rax, cl
 * mov     rcx, rax
 * mov     [rsp+2568h+var_24A8], r13
 * shr     rcx, 1Fh
 * mov     [rsp+2568h+var_2490], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_23F8], r9
 * mov     [rsp+2568h+var_2478], rdx
 * test    rcx, rcx
 * jz      loc_140C166E2
 * mov     [rsp+2568h+var_2478], rdx
 * mov     rdx, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2498], rdx
 * mov     rdx, [rsp+2568h+var_2488]
 * mov     [rsp+2568h+var_2488], rdx
 * mov     rdx, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2448], rdx
 * mov     rdx, [rsp+2568h+var_2400]
 * mov     [rsp+2568h+var_2400], rdx
 * mov     rdx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rdx
 * mov     rdx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_2428], rdx
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     rdx, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     rdx, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2518], rdx
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     [rsp+2568h+var_23F8], r9
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_2490], r14
 * mov     [rsp+2568h+var_24A8], r13
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C166D7
 * btr     eax, 1Fh
 * mov     r13d, 1
 * mov     [rbx+14h], eax
 * add     dword ptr [rdi+848h], 8
 * mov     eax, dword ptr [rsp+2568h+var_2510]
 * add     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * cmp     eax, 8
 * jb      loc_140C15BCE
 * mov     r15, cs:qword_141009080
 * xor     eax, eax
 * mov     [rsp+2568h+var_24C0], r15
 * test    r15, r15
 * jz      loc_140C16D74
 * mov     r10d, [rdi+858h]
 * lea     r9d, [rax+20h]
 * mov     r14d, [rdi+804h]
 * cmp     r10d, 7
 * mov     r8d, [rdi+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+2568h+var_2510], r10d
 * mov     dword ptr [rsp+2568h+var_2508], r9d
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+2568h+var_24E8], r14d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C168CF
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C16DA7
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C168B6
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2470], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C167D0
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C167C1
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C167E0
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C167D6
 * mov     eax, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C16885
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C1687C
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C1687C
 * mov     rcx, [rsp+2568h+var_2470]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C16899
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C1688C
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_2470]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * mov     r14d, dword ptr [rsp+2568h+var_24E8]
 * mov     r15, [rsp+2568h+var_24C0]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r13d, 1
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C168D8
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     r11d, r14d
 * add     r11, rbx
 * mov     [rsp+2568h+var_24C0], r11
 * test    rbx, rbx
 * jz      loc_140C16DA7
 * lea     ecx, [rax+30h]
 * xor     r12d, r12d
 * lea     edx, [rcx-2Ah]
 * mov     rax, r11
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C16904
 * test    ecx, ecx
 * jz      short loc_140C16922
 * mov     [rax], r12b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C16917
 * mov     [r11], r9d
 * mov     [r11+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C1694C
 * lea     r9, [r11+18h]
 * mov     r8d, 200h
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_24C0]
 * mov     eax, 200h
 * lea     rcx, [r15+200h]
 * mov     [r11+10h], eax
 * mov     r8, r15
 * add     [rbx+848h], eax
 * mov     rax, r15
 * mov     r9d, [rbx+834h]
 * mov     r14, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C16987
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1697B
 * mov     rdi, r14
 * mov     r10d, 4
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C1699F
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rsp+2568h+var_1828], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1699A
 * mov     rax, rdi
 * jmp     short loc_140C169F3
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C169F1
 * mov     r14, [rsp+2568h+NtHeaders]
 * btr     edi, 1Fh
 * mov     r15, [rsp+2568h+var_2518]
 * mov     r9d, 20h ; ' '
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     [r11+14h], edi
 * add     dword ptr [rbx+848h], 200h
 * mov     eax, [rbx+858h]
 * mov     r10, cs:qword_141009080
 * mov     r8d, [rbx+944h]
 * add     r10, 200h
 * cmp     eax, 7
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * lea     eax, [r9-20h]
 * mov     [rsp+2568h+NtHeaders], r14
 * cmovnz  r9d, eax
 * mov     [rsp+2568h+var_2470], r10
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * add     eax, 30h ; '0'
 * mov     dword ptr [rsp+2568h+var_2508], r9d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C16C16
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C16DEC
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+2568h+var_24D8], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 2
 * jnz     loc_140C16C00
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r9, [rbx+7E8h]
 * neg     ecx
 * mov     rcx, r13
 * mov     [rsp+2568h+var_24D0], r12
 * sbb     edx, edx
 * mov     [rsp+2568h+var_24D8], rcx
 * and     edx, [rbx+944h]
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     eax, 8
 * jb      short loc_140C16B52
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24D8], r13
 * shr     rcx, 3
 * xor     r13d, r13d
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rbx], r13
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C16B38
 * mov     rcx, [rsp+2568h+var_24D8]
 * jmp     short loc_140C16B55
 * xor     r13d, r13d
 * test    eax, eax
 * jz      short loc_140C16B64
 * mov     [rbx], r13b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C16B59
 * mov     r13d, [rdi+944h]
 * mov     rbx, r14
 * mov     [rdi+944h], edx
 * mov     r14, r15
 * mov     r15, r12
 * mov     r12, rcx
 * cmp     edx, 3
 * jz      short loc_140C16BEA
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C16BE1
 * mov     [rsp+2568h+var_24D8], rcx
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C16BE1
 * mov     rax, [rdi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C16BF9
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C16BF1
 * mov     rax, [rdi+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r13d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+2568h+var_2470]
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * jmp     short loc_140C16C3C
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     [rsp+2568h+var_24D8], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r14d, dword ptr [rsp+2568h+var_24E8]
 * mov     r13d, 1
 * add     [rdi+82Ch], r13d
 * add     r14, rdi
 * mov     rax, r14
 * xor     r12d, r12d
 * lea     ecx, [r13+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C16C61
 * test    ecx, ecx
 * jz      short loc_140C16C7F
 * mov     [rax], r12b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C16C74
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     [r14], r9d
 * mov     [r14+8], r10
 * jnz     short loc_140C16CAA
 * lea     r9, [r14+18h]
 * mov     r8d, 200h
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     r10, [rsp+2568h+var_2470]
 * mov     eax, 200h
 * lea     rcx, [r10+200h]
 * mov     [r14+10h], eax
 * mov     r8, r10
 * add     [rdi+848h], eax
 * mov     rax, r10
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * cmp     r10, rcx
 * jnb     short loc_140C16CE5
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C16CD9
 * mov     r15, [rsp+2568h+var_2470]
 * mov     rbx, r11
 * mov     r10d, 4
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C16D05
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rsp+2568h+var_17E8], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C16D00
 * mov     rax, rbx
 * jmp     short loc_140C16D59
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C16D57
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     dword ptr [rdi+848h], 200h
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     eax, cs:KeNumberProcessors_0
 * add     ecx, r13d
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, eax
 * jb      loc_140C112BA
 * jmp     short loc_140C16DAA
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     eax, eax
 * mov     r13d, 1
 * mov     rdi, rax
 * xor     eax, eax
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C16DF6
 * jmp     short loc_140C16DC5
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     short loc_140C16DB4
 * mov     r12, r13
 * jmp     short loc_140C16DC7
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdi, rax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C16DB4
 * mov     r12, r14
 * jmp     short loc_140C16DC7
 * mov     rdi, rax
 * jmp     short loc_140C16DAC
 * sti
 * test    rdi, rdi
 * jz      loc_140C10CB0
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C16E0B
 * jmp     short loc_140C16E09
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C16F10
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C16E56
 * mov     rdi, rax
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C019BA
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C16F06
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C16E9E
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C16E8F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C16EAE
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C16EA4
 * mov     edi, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C16EF0
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C16EE7
 * test    edx, edx
 * jz      short loc_140C16EE7
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C16EFF
 * mov     rax, [r14+108h]
 * jmp     short loc_140C16EF7
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C16F19
 * mov     r14, rdi
 * mov     [rdi+804h], eax
 * add     [r14+82Ch], r13d
 * lea     rdx, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     edi, edi
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140C16F31
 * test    ecx, ecx
 * jz      short loc_140C16F4F
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C16F44
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Ah
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C16F6C
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C16F6A
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rdx+14h], ecx
 * mov     [rsp+2568h+var_1FA8], r14
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C16F97
 * jmp     short loc_140C16F95
 * sti
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C1708F
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0D395
 * mov     ecx, [r14+9D8h]
 * mov     rdi, r12
 * test    cl, 2
 * jnz     loc_140C17086
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C1701F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C1700F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C17030
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C17025
 * mov     r15d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C17070
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C17067
 * test    edx, edx
 * jz      short loc_140C17067
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C1707F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C17077
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1709C
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     rdi, r12
 * mov     r9d, 1
 * lea     rdx, [rbx+r13]
 * add     [rbx+82Ch], r9d
 * mov     rax, rdx
 * xor     r10d, r10d
 * lea     ecx, [r9+2Fh]
 * lea     r8d, [r9+5]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r9
 * jnz     short loc_140C170BB
 * test    ecx, ecx
 * jz      short loc_140C170D9
 * mov     [rax], r10b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C170CE
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Bh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C17101
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C170FB
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], rdi
 * mov     [rdx+14h], ecx
 * lea     r12d, [rax+20h]
 * mov     r9d, [rbx+858h]
 * mov     rax, r8
 * mov     r13d, [rbx+804h]
 * cmp     r9d, 7
 * mov     r8d, [rbx+944h]
 * mov     r15, rdi
 * cmovnz  r12d, eax
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     dword ptr [rsp+2568h+var_2500], r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C1723E
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C1717D
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     r12, r15
 * jmp     loc_140C019B1
 * mov     ecx, [rbx+9D8h]
 * mov     r14, r15
 * test    cl, 2
 * jnz     loc_140C17230
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C171CA
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C171BA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C171DA
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C171D0
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1721A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C17211
 * test    edx, edx
 * jz      short loc_140C17211
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C17229
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C17221
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C1724A
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r14, r15
 * inc     dword ptr [rdi+82Ch]
 * lea     rbx, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, rbx
 * xor     r15d, r15d
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C17266
 * test    ecx, ecx
 * jz      short loc_140C17284
 * mov     [rax], r15b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C17279
 * mov     [rbx], r12d
 * lea     rdx, KiKvaShadow
 * mov     [rbx+8], rdx
 * cmp     r9d, 7
 * jnz     short loc_140C172A7
 * lea     r9, [rbx+18h]
 * mov     r8d, r13d
 * mov     rcx, rdi
 * call    sub_14051C5AC
 * mov     [rbx+10h], r13d
 * add     [rdi+848h], r13d
 * mov     ecx, [rdi+834h]
 * prefetchnta cs:KiKvaShadow
 * movzx   edx, cs:KiKvaShadow
 * xor     rdx, [rdi+838h]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140C172D7
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C172D5
 * btr     edx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rbx+14h], edx
 * mov     r12, r14
 * add     [rdi+848h], r13d
 * test    byte ptr [rdi+89Bh], 8
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C174B0
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C17319
 * jmp     short loc_140C17317
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C17430
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10CA8
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C17427
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C173B1
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C173A2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C173C1
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C173B7
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C17411
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C17408
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C17408
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C17420
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C17418
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C17441
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+2568h+NtHeaders], r14
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rdi, rbx
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140C1745D
 * test    ecx, ecx
 * jz      short loc_140C1747B
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C17470
 * xor     eax, eax
 * mov     dword ptr [rdx], 2Fh ; '/'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C17498
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C17496
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rdx+14h], ecx
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C174BD
 * jmp     short loc_140C174BB
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C175BC
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10CA8
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C175B3
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C1753D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C1752E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1754D
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C17543
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1759D
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C17594
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C17594
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C175AC
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C175A4
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C175C5
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r15]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10CA8
 * lea     ecx, [rax+30h]
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     rax, rdx
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdi, r13
 * jnz     short loc_140C175E7
 * test    ecx, ecx
 * jz      short loc_140C17605
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C175FA
 * xor     eax, eax
 * mov     dword ptr [rdx], 2Eh ; '.'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C17622
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C17620
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rdx+14h], ecx
 * mov     r14d, 2
 * mov     eax, cs:$$26
 * mov     [rsp+2568h+var_1FA8], rbx
 * test    r14b, al
 * jz      loc_140C1787A
 * mov     rax, [rbx+638h]
 * lea     r9d, [r14+1Eh]
 * mov     rcx, [rbx+7E0h]
 * mov     [rcx+rax], r8
 * mov     rax, r8
 * mov     r10d, [rbx+858h]
 * mov     r15, [rbx+7E0h]
 * add     r15, [rbx+638h]
 * mov     r13d, [rbx+804h]
 * cmp     r10d, 7
 * mov     r8d, [rbx+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+2568h+var_2500], r10d
 * mov     dword ptr [rsp+2568h+var_24F8], r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C17793
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0E705
 * mov     ecx, [rbx+9D8h]
 * test    r14b, cl
 * jnz     loc_140C17780
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r9, r12
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C1771A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C1770A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1772A
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C17720
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1776A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C17761
 * test    edx, edx
 * jz      short loc_140C17761
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C17779
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C17771
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C1779C
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * inc     dword ptr [rdi+82Ch]
 * lea     r14, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     rbx, rdi
 * mov     rax, r14
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C177BB
 * test    ecx, ecx
 * jz      short loc_140C177D9
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C177CE
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C177FC
 * lea     r9, [r14+18h]
 * mov     rdx, r15
 * lea     r8d, [r10+1]
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * xor     r8d, r8d
 * mov     dword ptr [r14+10h], 8
 * mov     rdx, r15
 * add     dword ptr [rdi+848h], 8
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * lea     rdi, [r15+8]
 * cmp     r15, rdi
 * jnb     short loc_140C17830
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, rdi
 * jb      short loc_140C17824
 * xor     rax, [r15]
 * rol     rax, cl
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], r12
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jz      short loc_140C1785D
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C17852
 * btr     eax, 1Fh
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     [r14+14h], eax
 * mov     r14d, 2
 * add     dword ptr [rbx+848h], 8
 * mov     eax, cs:$$26
 * test    al, 4
 * jz      loc_140C17AC0
 * mov     rax, [rbx+7E0h]
 * mov     r12d, 20h ; ' '
 * mov     [rax+80h], r8
 * lea     eax, [r12-20h]
 * mov     r9d, [rbx+858h]
 * mov     r15, [rbx+7E0h]
 * mov     r13d, [rbx+804h]
 * sub     r15, 0FFFFFFFFFFFFFF80h
 * mov     r8d, [rbx+944h]
 * cmp     r9d, 7
 * mov     dword ptr [rsp+2568h+var_2500], r9d
 * cmovnz  r12d, eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C179CC
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C019A1
 * mov     ecx, [rbx+9D8h]
 * test    r14b, cl
 * jnz     loc_140C179BE
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C17940
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C17930
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C17950
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C17946
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C179A8
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1799F
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1799F
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C179B7
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C179AF
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C179D5
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r8d, 1
 * lea     r14, [rdi+r13]
 * add     [rdi+82Ch], r8d
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140C019A1
 * lea     ecx, [rax+30h]
 * xor     r10d, r10d
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C17A00
 * test    ecx, ecx
 * jz      short loc_140C17A1E
 * mov     [rax], r10b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C17A13
 * mov     [r14], r12d
 * mov     [r14+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140C17A40
 * lea     r9, [r14+18h]
 * mov     r8d, 8
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051C5AC
 * mov     dword ptr [r14+10h], 8
 * mov     rdx, r15
 * add     dword ptr [rdi+848h], 8
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * lea     rdi, [r15+8]
 * cmp     r15, rdi
 * jnb     short loc_140C17A74
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, rdi
 * jb      short loc_140C17A68
 * xor     rax, [r15]
 * mov     rdx, [rsp+2568h+NtHeaders]
 * rol     rax, cl
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], rdx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jz      short loc_140C17AA9
 * mov     [rsp+2568h+NtHeaders], rdx
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C17A9E
 * btr     eax, 1Fh
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     [r14+14h], eax
 * add     dword ptr [rbx+848h], 8
 * mov     edi, [rbx+858h]
 * mov     r12d, 20h ; ' '
 * mov     r13d, [rbx+804h]
 * cmp     edi, 7
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_2500], edi
 * lea     eax, [r12-20h]
 * cmovnz  r12d, eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C17BEA
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C019A1
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C17BE0
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C17B5C
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C17B4C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C17B6C
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C17B62
 * mov     r15d, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C17BC6
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C17BBD
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C17BBD
 * mov     rax, [r14+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C17BD5
 * mov     rax, [r14+108h]
 * jmp     short loc_140C17BCD
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_2500]
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C17BF3
 * mov     r14, rbx
 * mov     [rbx+804h], eax
 * inc     dword ptr [r14+82Ch]
 * lea     r15, [r14+r13]
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C019A1
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r15
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C17C18
 * test    ecx, ecx
 * jz      short loc_140C17C35
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C17C2B
 * mov     [r15], r12d
 * lea     r12, __ti_a
 * mov     [r15+8], r12
 * mov     ebx, 158h
 * cmp     edi, 7
 * jnz     short loc_140C17C5F
 * lea     r9, [r15+18h]
 * mov     r8d, ebx
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     [r15+10h], ebx
 * mov     rdi, r12
 * add     [r14+848h], ebx
 * mov     rax, r12
 * mov     r8d, [r14+834h]
 * mov     r10, [r14+838h]
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * lea     rcx, GUID_EM_CPU_TYPE_INTEL_DTT_DISABLE
 * cmp     rax, rcx
 * jb      short loc_140C17C7E
 * mov     rbx, r10
 * mov     r9d, 2
 * or      r11d, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C17CAD
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2568h+var_17E0], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     r9d, r11d
 * jnz     short loc_140C17CA8
 * lea     edx, [r9+58h]
 * lea     eax, [rdx-4Dh]
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C17D01
 * test    edx, edx
 * jz      short loc_140C17D2E
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     edx, r11d
 * jnz     short loc_140C17D1A
 * mov     rax, rbx
 * jmp     short loc_140C17D35
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C17D33
 * mov     r12, [rsp+2568h+NtHeaders]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     dword ptr [r14+848h], 158h
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * jnz     loc_140C18025
 * mov     eax, [r14+804h]
 * mov     r15d, eax
 * mov     r10d, dword ptr [rsp+2568h+var_23D0]
 * mov     r8d, [r14+944h]
 * sub     r15d, r10d
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C17E95
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C16E3E
 * mov     ecx, [r14+9D8h]
 * mov     rdi, r12
 * test    cl, 2
 * jnz     loc_140C17E80
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C17E19
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140C17E0A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C17E2A
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C17E1F
 * mov     r12d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C17E6A
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C17E61
 * test    edx, edx
 * jz      short loc_140C17E61
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C17E79
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C17E71
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r12d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r10d, dword ptr [rsp+2568h+var_23D0]
 * or      r11d, 0FFFFFFFFh
 * jmp     short loc_140C17EA2
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     rdi, r12
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * mov     ecx, 30h ; '0'
 * add     [rbx+82Ch], r13d
 * add     r9, rbx
 * mov     r14, rbx
 * mov     rax, r9
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C17EC1
 * test    ecx, ecx
 * jz      short loc_140C17EDE
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, r11d
 * jnz     short loc_140C17ED4
 * xor     eax, eax
 * mov     dword ptr [r9], 2Ah ; '*'
 * mov     [r9+8], rax
 * mov     [r9+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C17EFD
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C17EFB
 * btr     ecx, 1Fh
 * mov     rdx, rdi
 * mov     [r9+14h], ecx
 * mov     [r9+20h], r10d
 * add     r10, r14
 * mov     [r9+24h], r15d
 * mov     rdi, r10
 * add     [r14+848h], r15d
 * mov     rax, r10
 * mov     r8d, [r14+834h]
 * mov     r12, [r14+838h]
 * mov     ecx, r15d
 * add     rcx, r10
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     r10, rcx
 * jnb     short loc_140C17F5E
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C17F52
 * mov     r11d, r15d
 * mov     rbx, r12
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C17FCA
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C17F7C
 * mov     rcx, rdi
 * sub     rcx, r10
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_17D0], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C17F77
 * and     r15d, 7Fh
 * cmp     r15d, 8
 * jb      short loc_140C17FF1
 * mov     eax, r15d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r15d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C17FDB
 * test    r15d, r15d
 * jz      short loc_140C1800E
 * or      r11d, 0FFFFFFFFh
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     r15d, r11d
 * jnz     short loc_140C17FFA
 * mov     [r9+18h], rbx
 * mov     eax, [r14+804h]
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     [rsp+2568h+var_1FA8], r14
 * xor     eax, eax
 * mov     edi, eax
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * mov     r13, rax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [r14+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [r14+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     r12d, 1
 * mov     rax, [r14+0F0h]
 * mov     dl, r12b
 * call    KeGuardDispatchICall
 * mov     rbx, qword ptr cs:PsLoadedModuleList
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jz      short loc_140C180DB
 * mov     eax, edi
 * lea     rcx, cs:140000000h
 * shl     rax, 4
 * lea     r15, rva unk_140E00288[rcx]
 * add     r15, rax
 * mov     rdx, [r14+770h]
 * mov     rdi, rbx
 * sub     rdi, [r14+758h]
 * mov     r8b, r12b; CaseInSensitive
 * add     rdx, rdi; String2
 * mov     rcx, r15; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140C180CC
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140C18098
 * jmp     short loc_140C180D7
 * mov     rax, [r14+760h]
 * mov     r13, [rdi+rax]
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     rcx, [r14+530h]
 * mov     rax, [r14+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+180h]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    r13, r13
 * jz      loc_140C18311
 * mov     r12d, [r14+804h]
 * lea     rax, asc_140E002A8; " \""
 * mov     r8d, [r14+944h]
 * mov     r15d, edi
 * mov     edi, 0FFFFFFF8h
 * shl     r15, 4
 * add     r15, rax
 * movzx   ecx, word ptr [r15]
 * add     ecx, 7
 * and     ecx, edi
 * add     ecx, 30h ; '0'
 * add     ecx, r12d
 * cmp     ecx, [r14+0A64h]
 * jbe     loc_140C18231
 * mov     edx, ecx
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C18333
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C18228
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C181A9
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, edi
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C1819A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C181BA
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C181AF
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C18212
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C18209
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C18209
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C18221
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C18219
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1823B
 * mov     rbx, r14
 * mov     [r14+804h], ecx
 * mov     r9d, 1
 * lea     rcx, [rbx+r12]
 * add     [rbx+82Ch], r9d
 * xor     eax, eax
 * mov     r14, rbx
 * test    rbx, rbx
 * jz      loc_140C18333
 * lea     edx, [rax+30h]
 * xor     edi, edi
 * lea     ebx, [rdx-2Ah]
 * mov     rax, rcx
 * mov     r12d, 0FFFFFFF8h
 * mov     [rax], rdi
 * add     edx, r12d
 * add     rax, 8
 * sub     rbx, r9
 * jnz     short loc_140C1826B
 * test    edx, edx
 * jz      short loc_140C18289
 * mov     [rax], dil
 * add     rax, r9
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1827E
 * xor     eax, eax
 * mov     dword ptr [rcx], 1Ch
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [r14+838h]
 * mov     rax, rdx
 * jmp     short loc_140C182A6
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C182A4
 * btr     edx, 1Fh
 * mov     [rcx+14h], edx
 * test    r14, r14
 * jz      short loc_140C18333
 * mov     [rcx+18h], r13
 * lea     rdi, [rcx+30h]
 * movzx   eax, word ptr [r15]
 * mov     [rcx+28h], ax
 * movzx   ebx, word ptr [r15]
 * mov     rdx, [r15+8]
 * cmp     ebx, 8
 * jb      short loc_140C182F5
 * mov     r8d, ebx
 * shr     r8, 3
 * mov     rax, [rdx]
 * add     ebx, r12d
 * mov     [rdi], rax
 * add     rdx, 8
 * add     rdi, 8
 * sub     r8, r9
 * jnz     short loc_140C182DF
 * test    ebx, ebx
 * jz      short loc_140C18309
 * sub     rdi, rdx
 * mov     al, [rdx]
 * mov     [rdx+rdi], al
 * add     rdx, r9
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C182FC
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * xor     eax, eax
 * jmp     short loc_140C18317
 * mov     r12d, 0FFFFFFF8h
 * mov     r13d, 1
 * add     edi, r13d
 * mov     dword ptr [rsp+2568h+var_2510], edi
 * lea     ebx, [r13+1]
 * cmp     edi, ebx
 * jnb     short loc_140C18346
 * xor     eax, eax
 * jmp     loc_140C1802D
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     r13d, 1
 * jmp     loc_140C0FE7F
 * mov     [rsp+2568h+var_1FA8], r14
 * test    r14, r14
 * jz      loc_140C0FE81
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C18362
 * jmp     short loc_140C18360
 * sti
 * mov     r15d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C18475
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C183A3
 * mov     r12, [rsp+2568h+NtHeaders]
 * jmp     loc_140C16E3E
 * mov     ecx, [r14+9D8h]
 * test    bl, cl
 * jnz     loc_140C1846C
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C183ED
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, r12d
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140C183DE
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C183FE
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C183F3
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C18456
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1844D
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1844D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C18465
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1845D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1847F
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * add     [rdi+82Ch], r13d
 * lea     rdx, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r12d
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140C18498
 * test    ecx, ecx
 * jz      short loc_140C184B6
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C184AB
 * xor     eax, eax
 * mov     dword ptr [rdx], 18h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C184D3
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C184D1
 * mov     r14, [rsp+2568h+NtHeaders]
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rsp+2568h+NtHeaders], r14
 * jnz     loc_140C186C4
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C18516
 * jmp     short loc_140C18514
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C1863F
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C18563
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     edi, eax
 * mov     r12, r14
 * jmp     loc_140C019BA
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C18636
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     r13, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C185C0
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, r12d
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C185B0
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C185D0
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C185C6
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C18620
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C18617
 * mov     [rsp+2568h+NtHeaders], r13
 * test    edx, edx
 * jz      short loc_140C18617
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r13
 * jmp     short loc_140C1862F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C18627
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C18650
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r8d, 1
 * lea     rdx, [rbx+r15]
 * add     [rbx+82Ch], r8d
 * mov     rdi, rbx
 * mov     rax, rdx
 * xor     r9d, r9d
 * lea     ecx, [r8+2Fh]
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, r12d
 * add     rax, 8
 * sub     rbx, r8
 * jnz     short loc_140C18671
 * test    ecx, ecx
 * jz      short loc_140C1868F
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C18684
 * xor     eax, eax
 * mov     dword ptr [rdx], 0Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C186AC
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C186AA
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rdx+14h], ecx
 * mov     rax, [rdi+568h]
 * mov     r14, rdi
 * add     rax, 20h ; ' '
 * mov     [rsp+2568h+var_24C0], rax
 * mov     r12, [rax]
 * test    r12, r12
 * jz      loc_140C1C7B7
 * mov     r13d, [rax+10h]
 * mov     r9d, 20h ; ' '
 * mov     r10d, [rdi+858h]
 * mov     r15d, [rdi+804h]
 * mov     rcx, [rdi+570h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r9-20h]
 * add     rcx, 20h ; ' '
 * shl     r13d, 2
 * cmp     r10d, 7
 * mov     [rsp+2568h+var_2470], rcx
 * mov     dword ptr [rsp+2568h+var_2510], r10d
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+2568h+var_24E8], r15d
 * lea     eax, [r15+30h]
 * mov     dword ptr [rsp+2568h+var_2508], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C18843
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C19AF0
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C18830
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C187AA
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C1879A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C187BA
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C187B0
 * mov     r15d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C18812
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C18809
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C18809
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C18821
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C18819
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C1884C
 * mov     [rdi+804h], eax
 * mov     rbx, rdi
 * mov     r8d, 1
 * add     r15, rbx
 * add     [rbx+82Ch], r8d
 * test    rbx, rbx
 * jz      loc_140C19AF0
 * lea     ecx, [r8+2Fh]
 * mov     r14, rbx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r15
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C18874
 * test    ecx, ecx
 * jz      short loc_140C18891
 * mov     [rax], bl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C18887
 * mov     [r15], r9d
 * mov     [r15+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140C188B5
 * test    r13d, r13d
 * jz      short loc_140C188B5
 * lea     r9, [r15+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     [r15+10h], r13d
 * mov     rdi, r12
 * add     [r14+848h], r13d
 * mov     rax, r12
 * mov     r8d, [r14+834h]
 * mov     r10, [r14+838h]
 * mov     ecx, r13d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C188EB
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C188DF
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * mov     r11d, 1
 * test    r9d, r9d
 * jz      short loc_140C1895D
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C1890F
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_17C0], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1890A
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C18983
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C1896E
 * test    edx, edx
 * jz      short loc_140C1899B
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C18987
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140C189AC
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C189A6
 * mov     r12, [rsp+2568h+NtHeaders]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     [r14+848h], r13d
 * lea     r13d, [rax+20h]
 * mov     edi, [r14+858h]
 * mov     rax, rcx
 * mov     r15d, [r14+804h]
 * cmp     edi, 7
 * mov     r8d, [r14+944h]
 * cmovnz  r13d, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     dword ptr [rsp+2568h+var_2510], edi
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C18AE1
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C19AF0
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C18AD8
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * mov     rdi, r12
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C18A6D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C18A5D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C18A7E
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C18A73
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C18ABE
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C18AB5
 * test    edx, edx
 * jz      short loc_140C18AB5
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C18ACD
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C18AC5
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C18AEB
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     r10d, 1
 * add     r15, rbx
 * add     [rbx+82Ch], r10d
 * mov     r14, rbx
 * mov     rax, r15
 * xor     ebx, ebx
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C18B0A
 * test    ecx, ecx
 * jz      short loc_140C18B27
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C18B1D
 * mov     rbx, [rsp+2568h+var_24C0]
 * mov     [r15], r13d
 * mov     [r15+8], rbx
 * cmp     edi, 7
 * jnz     short loc_140C18B52
 * lea     r9, [r15+18h]
 * mov     rdx, rbx
 * lea     r8d, [rdi+19h]
 * mov     rcx, r14
 * call    sub_14051C5AC
 * lea     r10d, [rdi-6]
 * mov     r11d, 20h ; ' '
 * lea     rcx, [rbx+20h]
 * mov     [r15+10h], r11d
 * mov     rdi, rbx
 * add     [r14+848h], r11d
 * mov     rax, rbx
 * mov     r8d, [r14+834h]
 * mov     rdx, [r14+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140C18B8C
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C18B80
 * mov     ebx, r11d
 * mov     eax, 4
 * xor     rdx, [rdi]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     rdi, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C18B94
 * test    ebx, ebx
 * jz      short loc_140C18BC1
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     rdi, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C18BAD
 * mov     rax, rdx
 * jmp     short loc_140C18BC8
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C18BC6
 * mov     rax, [rsp+2568h+var_2470]
 * btr     edx, 1Fh
 * mov     [r15+14h], edx
 * mov     rcx, r12
 * add     [r14+848h], r11d
 * mov     edi, r11d
 * mov     r9d, [r14+858h]
 * mov     r12d, [rax+10h]
 * mov     r13, [rax]
 * mov     eax, 0
 * mov     r15d, [r14+804h]
 * mov     r8d, [r14+944h]
 * shl     r12d, 2
 * cmp     r9d, 7
 * mov     [rsp+2568h+NtHeaders], rcx
 * mov     dword ptr [rsp+2568h+var_2510], r9d
 * cmovnz  edi, eax
 * lea     eax, [r15+30h]
 * mov     dword ptr [rsp+2568h+var_2508], edi
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C18D61
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C19AF0
 * mov     r10, [rsp+2568h+NtHeaders]
 * mov     ecx, [r14+9D8h]
 * mov     r11, r10
 * mov     [rsp+2568h+var_2478], r10
 * test    cl, 2
 * jnz     loc_140C18D4D
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * mov     r9, r10
 * mov     [rsp+2568h+var_2478], r10
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C18CC4
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2478], r10
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C18CB4
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C18CD5
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C18CCA
 * mov     r14d, [rbx+944h]
 * mov     rdi, r9
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C18D2B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C18D22
 * mov     [rsp+2568h+var_2478], r9
 * test    edx, edx
 * jz      short loc_140C18D22
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     r11, rdi
 * mov     [rsp+2568h+var_2478], rdi
 * jmp     short loc_140C18D42
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C18D32
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_2478]
 * mov     edi, dword ptr [rsp+2568h+var_2508]
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r10d, 1
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C18D76
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     r11, rcx
 * mov     [rsp+2568h+var_2478], rcx
 * add     [rbx+82Ch], r10d
 * add     r15, rbx
 * mov     ecx, 30h ; '0'
 * mov     r14, rbx
 * mov     rax, r15
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C18D90
 * test    ecx, ecx
 * jz      short loc_140C18DAD
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C18DA3
 * mov     [r15], edi
 * mov     [r15+8], r13
 * cmp     r9d, 7
 * jnz     short loc_140C18DD9
 * test    r12d, r12d
 * jz      short loc_140C18DD9
 * lea     r9, [r15+18h]
 * mov     r8d, r12d
 * mov     rdx, r13
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_2478]
 * mov     [r15+10h], r12d
 * mov     rdi, r13
 * add     [r14+848h], r12d
 * mov     rax, r13
 * mov     r8d, [r14+834h]
 * mov     r10, [r14+838h]
 * mov     ecx, r12d
 * add     rcx, r13
 * cmp     r13, rcx
 * jnb     short loc_140C18E0F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C18E03
 * mov     r9d, r12d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C18E89
 * mov     rsi, 7010008004002001h
 * mov     r11d, 1
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C18E33
 * mov     rcx, rdi
 * sub     rcx, r13
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_17B8], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C18E2E
 * mov     r11, [rsp+2568h+var_2478]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C18EB0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C18E9A
 * test    edx, edx
 * jz      short loc_140C18EC8
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * inc     rdi
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C18EB4
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140C18ED9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C18ED3
 * btr     ebx, 1Fh
 * mov     rdx, r11
 * mov     [r15+14h], ebx
 * lea     ebx, [rax+20h]
 * add     [r14+848h], r12d
 * mov     rax, rcx
 * mov     edi, [r14+858h]
 * cmp     edi, 7
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * cmovnz  ebx, eax
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     dword ptr [rsp+2568h+var_2510], edi
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+2568h+var_2508], ebx
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C19045
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140C19AF0
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     ecx, [r14+9D8h]
 * mov     r12, r8
 * mov     [rsp+2568h+var_2478], r8
 * test    cl, 2
 * jnz     loc_140C1903B
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     rdi, [r14+7E8h]
 * neg     ecx
 * mov     [rsp+2568h+var_2478], r8
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C18FB7
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2478], r8
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C18FA7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C18FC8
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C18FBD
 * mov     r14d, [r15+944h]
 * mov     rbx, r12
 * mov     [r15+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1901D
 * test    dword ptr [r15+9D8h], 8000000h
 * jnz     short loc_140C19014
 * mov     [rsp+2568h+var_2478], rbx
 * test    edx, edx
 * jz      short loc_140C19014
 * mov     rax, [r15+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2478], rbx
 * jmp     short loc_140C1902C
 * mov     rax, [r15+108h]
 * jmp     short loc_140C19024
 * mov     rax, [r15+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     [r15+944h], r14d
 * and     dword ptr [r15+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1905A
 * mov     r15, r14
 * mov     [r14+804h], eax
 * mov     r12, rdx
 * mov     [rsp+2568h+var_2478], rdx
 * mov     r11d, 1
 * lea     r14, [r15+r13]
 * add     [r15+82Ch], r11d
 * mov     rax, r14
 * xor     r8d, r8d
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140C19078
 * test    ecx, ecx
 * jz      short loc_140C19096
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1908B
 * mov     [r14], ebx
 * mov     rbx, [rsp+2568h+var_2470]
 * mov     [r14+8], rbx
 * cmp     edi, 7
 * jnz     short loc_140C190C1
 * lea     r9, [r14+18h]
 * mov     rdx, rbx
 * lea     r8d, [rdi+19h]
 * mov     rcx, r15
 * call    sub_14051C5AC
 * lea     r11d, [rdi-6]
 * mov     dword ptr [r14+10h], 20h ; ' '
 * lea     rcx, [rbx+20h]
 * add     dword ptr [r15+848h], 20h ; ' '
 * mov     rdi, rbx
 * mov     r8d, [r15+834h]
 * mov     rax, rbx
 * mov     rdx, [r15+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140C190FA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C190EE
 * mov     ebx, 20h ; ' '
 * lea     eax, [rbx-1Ch]
 * xor     rdx, [rdi]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     rdi, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C19102
 * test    ebx, ebx
 * jz      short loc_140C1912F
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     rdi, r11
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1911B
 * mov     rax, rdx
 * jmp     short loc_140C19136
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C19134
 * mov     rcx, [rsp+2568h+var_24C0]
 * btr     edx, 1Fh
 * mov     [r14+14h], edx
 * mov     r13d, eax
 * add     dword ptr [r15+848h], 20h ; ' '
 * mov     rdi, r15
 * test    dword ptr [r15+9D8h], 20000000h
 * mov     rbx, r12
 * mov     r9, [rcx]
 * mov     [rsp+2568h+var_23F8], r9
 * jnz     loc_140C195FA
 * cmp     [rcx+10h], eax
 * jbe     loc_140C195FA
 * mov     rdx, [rsp+2568h+var_2478]
 * lea     r8, [r15+270h]
 * mov     [rsp+2568h+var_2518], r8
 * mov     r12, r15
 * mov     esi, eax
 * mov     eax, esi
 * mov     ebx, r13d
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     r14, r15
 * lea     rdx, [rsp+2568h+var_17B0]
 * movsxd  rcx, dword ptr [r9+rax*4]
 * mov     rax, [r8]
 * xor     r8d, r8d
 * sar     rcx, 4
 * add     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+2568h+var_24C0]
 * inc     r13d
 * mov     r8, [rsp+2568h+var_2518]
 * test    rax, rax
 * mov     r9, [rsp+2568h+var_23F8]
 * mov     r11d, 1
 * cmovnz  r13d, ebx
 * mov     rbx, [rsp+2568h+NtHeaders]
 * add     esi, r11d
 * mov     rdx, rbx
 * cmp     esi, [r10+10h]
 * jb      short loc_140C1919E
 * xor     eax, eax
 * test    r13d, r13d
 * jz      loc_140C195FA
 * mov     r15d, [r12+804h]
 * mov     ecx, r13d
 * mov     r8d, [r12+944h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+2568h+var_2510], r15d
 * add     ecx, r15d
 * cmp     ecx, [r12+0A64h]
 * jbe     loc_140C19355
 * mov     edx, ecx
 * mov     rcx, r12
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140C19261
 * mov     r11, rbx
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C19AF0
 * mov     ecx, [r12+9D8h]
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * test    cl, 2
 * jnz     loc_140C1933E
 * mov     eax, [r12+804h]
 * and     ecx, 10000000h
 * mov     r9, [r12+7E8h]
 * neg     ecx
 * mov     r10, rbx
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * sbb     edx, edx
 * and     edx, [r12+944h]
 * cmp     eax, 8
 * jb      short loc_140C192C7
 * mov     ecx, eax
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [r12], r8
 * add     eax, 0FFFFFFF8h
 * add     r12, 8
 * sub     rcx, 1
 * jnz     short loc_140C192B4
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C192D9
 * mov     [r12], cl
 * inc     r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C192CD
 * mov     r12d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C19323
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1931A
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * test    edx, edx
 * jz      short loc_140C1931A
 * mov     rax, [rdi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * jmp     short loc_140C19332
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1932A
 * mov     rax, [rdi+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * mov     r15d, r15d
 * jmp     short $+2
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r11d, 1
 * mov     r10, [rsp+2568h+var_24C0]
 * jmp     short loc_140C19362
 * mov     [r12+804h], ecx
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * add     [rdi+82Ch], r11d
 * add     r15, rdi
 * mov     ecx, 30h ; '0'
 * mov     rax, r15
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140C1937A
 * test    ecx, ecx
 * jz      short loc_140C19398
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1938D
 * xor     eax, eax
 * mov     dword ptr [r15], 0Ah
 * mov     [r15+8], rax
 * mov     [r15+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C193B7
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C193B5
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     [r15+14h], ecx
 * lea     r8d, [rax+1]
 * mov     [r15+18h], r8d
 * lea     r12, [r15+30h]
 * mov     [r15+1Ch], r13d
 * mov     r11, rbx
 * mov     r14, rdi
 * mov     rbx, rdi
 * cmp     [r10+10h], eax
 * jbe     loc_140C19504
 * mov     esi, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_23F8]
 * mov     [rsp+2568h+var_2518], r15
 * mov     r15d, eax
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     eax, r15d
 * lea     rdx, [rsp+2568h+var_17B0]
 * xor     r8d, r8d
 * movsxd  r13, dword ptr [r14+rax*4]
 * mov     rax, [rdi+270h]
 * sar     r13, 4
 * add     r13, r14
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C194CB
 * lea     r9d, [rax+4]
 * mov     r8, r13
 * add     [rdi+848h], r9d
 * lea     rcx, [r13+4]
 * mov     r10d, [rdi+834h]
 * mov     rax, r13
 * mov     rdx, [rdi+838h]
 * cmp     r13, rcx
 * jnb     short loc_140C19474
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C19468
 * mov     r11d, 1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1947A
 * mov     rax, rdx
 * jmp     short loc_140C19497
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C19495
 * mov     eax, [r12]
 * mov     ecx, eax
 * xor     ecx, edx
 * btr     ecx, 1Fh
 * xor     ecx, eax
 * mov     [r12], ecx
 * mov     dword ptr [r12+4], 4
 * mov     [r12+8], r13
 * add     r12, 10h
 * add     esi, 0FFFFFFFFh
 * jz      short loc_140C194E6
 * jmp     short loc_140C194D1
 * mov     r11d, 1
 * mov     rax, [rsp+2568h+var_24C0]
 * add     r15d, r11d
 * cmp     r15d, [rax+10h]
 * jb      loc_140C1940F
 * mov     r15, [rsp+2568h+var_2518]
 * xor     eax, eax
 * mov     r14, rbx
 * test    esi, esi
 * jz      loc_140C195F2
 * mov     r11, [rsp+2568h+NtHeaders]
 * lea     r8d, [rax+1]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C19AF0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r11
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * test    r15, r15
 * jz      short loc_140C1954C
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rdi+928h], rax
 * movsxd  rax, dword ptr [r15]
 * jmp     short loc_140C1955B
 * mov     [rdi+928h], rax
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rdi+930h], rax
 * xor     eax, eax
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r8d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C19AF0
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C19AF0
 * test    r8b, cl
 * jz      loc_140C19AF0
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r9, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * jmp     short loc_140C195E8
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, rdi
 * jnz     short loc_140C195C7
 * jmp     loc_140C19A95
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     rcx, [rsp+2568h+var_2470]
 * mov     r13d, eax
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     r12, rbx
 * mov     r14, rdi
 * mov     rdx, [rcx]
 * mov     [rsp+2568h+var_24C0], rdx
 * jnz     loc_140C19AF5
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     [rcx+10h], eax
 * jbe     loc_140C19AF5
 * mov     r15, rdi
 * mov     esi, eax
 * mov     eax, esi
 * xor     r8d, r8d
 * mov     ebx, r13d
 * movsxd  rcx, dword ptr [rdx+rax*4]
 * mov     rax, [rdi+270h]
 * sar     rcx, 4
 * add     rcx, rdx
 * lea     rdx, [rsp+2568h+var_17A0]
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+2568h+var_2470]
 * inc     r13d
 * mov     rdx, [rsp+2568h+var_24C0]
 * test    rax, rax
 * cmovnz  r13d, ebx
 * inc     esi
 * cmp     esi, [r9+10h]
 * jb      short loc_140C19646
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * test    r13d, r13d
 * jz      loc_140C19AF5
 * mov     ecx, [rdi+804h]
 * mov     eax, r13d
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2510], ecx
 * add     ecx, 30h ; '0'
 * shl     eax, 4
 * add     ecx, eax
 * cmp     ecx, [rdi+0A64h]
 * jbe     loc_140C197EE
 * mov     edx, ecx
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C196EC
 * mov     r14, rdi
 * jmp     loc_140C19AF0
 * mov     edx, [rdi+9D8h]
 * mov     rcx, rdi
 * mov     r11, r12
 * test    dl, 2
 * jnz     loc_140C197DD
 * mov     eax, [rdi+804h]
 * and     edx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     edx
 * mov     r9, r12
 * mov     [rsp+2568h+NtHeaders], r12
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C19750
 * mov     edi, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * shr     rdi, 3
 * xor     ecx, ecx
 * mov     [r15], rcx
 * add     eax, 0FFFFFFF8h
 * add     r15, 8
 * sub     rdi, 1
 * jnz     short loc_140C1973E
 * jmp     short loc_140C19752
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C19761
 * mov     [r15], cl
 * inc     r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C19756
 * mov     eax, [rbx+944h]
 * mov     rdi, r9
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C197BA
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C197B1
 * mov     [rsp+2568h+NtHeaders], r9
 * test    edx, edx
 * jz      short loc_140C197B1
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     r11, rdi
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C197D1
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C197C1
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     [rbx+944h], eax
 * jmp     short $+2
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9, [rsp+2568h+var_2470]
 * jmp     short loc_140C19805
 * mov     rbx, rdi
 * mov     [rdi+804h], ecx
 * mov     r14, rbx
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     r11, r12
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * add     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C19AF0
 * lea     ecx, [r8+2Fh]
 * mov     r14, rbx
 * lea     edx, [rcx-2Ah]
 * mov     rax, rdi
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C19831
 * test    ecx, ecx
 * jz      short loc_140C1984E
 * mov     [rax], bl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C19844
 * xor     eax, eax
 * mov     dword ptr [rdi], 0Ah
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C1986B
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C19869
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rdi+14h], ecx
 * lea     r12, [rdi+30h]
 * mov     [rdi+18h], r8d
 * mov     rbx, r14
 * mov     [rdi+1Ch], r13d
 * cmp     [r9+10h], eax
 * jbe     loc_140C199AC
 * mov     [rsp+2568h+var_2478], rdi
 * mov     esi, eax
 * mov     rdi, [rsp+2568h+var_24C0]
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     eax, esi
 * lea     rdx, [rsp+2568h+var_17A0]
 * xor     r8d, r8d
 * movsxd  r15, dword ptr [rdi+rax*4]
 * mov     rax, [r14+270h]
 * sar     r15, 4
 * add     r15, rdi
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C1996F
 * lea     r11d, [rax+4]
 * mov     r8, r15
 * add     [r14+848h], r11d
 * lea     rcx, [r15+4]
 * mov     r10d, [r14+834h]
 * mov     rax, r15
 * mov     rdx, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C1991A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1990E
 * mov     r9d, r11d
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * inc     r8
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1991D
 * mov     rdi, [rsp+2568h+var_24C0]
 * mov     rax, rdx
 * jmp     short loc_140C19942
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C19940
 * mov     eax, [r12]
 * xor     edx, eax
 * btr     edx, 1Fh
 * xor     edx, eax
 * mov     [r12], edx
 * mov     [r12+4], r11d
 * mov     [r12+8], r15
 * add     r12, 10h
 * add     r13d, 0FFFFFFFFh
 * jz      short loc_140C1998B
 * mov     rax, [rsp+2568h+var_2470]
 * mov     r8d, 1
 * add     esi, r8d
 * cmp     esi, [rax+10h]
 * jb      loc_140C198B6
 * jmp     short loc_140C19991
 * mov     r8d, 1
 * mov     rdi, [rsp+2568h+var_2478]
 * xor     eax, eax
 * test    r13d, r13d
 * jz      loc_140C19AF5
 * mov     r11, [rsp+2568h+NtHeaders]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C19AF0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r11
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      short loc_140C199F4
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [r14+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * jmp     short loc_140C19A03
 * mov     [r14+928h], rax
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [r14+930h], rax
 * xor     eax, eax
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r8d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C19AF0
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C19AF0
 * test    r8b, cl
 * jz      loc_140C19AF0
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r9, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * jmp     short loc_140C19A90
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * add     rdx, 8
 * cmp     rdx, rdi
 * jnz     short loc_140C19A6F
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C19AF0
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C19AE0
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rax+18h], rcx
 * mov     r9d, 100h
 * xor     edx, edx
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     eax, 0C000022Dh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     rdi, r14
 * test    eax, eax
 * js      loc_140C1C78E
 * mov     rax, [r14+568h]
 * lea     rdx, [rsp+2568h+var_12B0]
 * mov     [rsp+2568h+var_1790], r14
 * mov     r15, [rax+20h]
 * mov     rax, [r14+210h]
 * mov     rcx, r15
 * mov     [rsp+2568h+var_24C0], r15
 * call    KeGuardDispatchICall
 * mov     r13d, [rsp+2568h+var_129C]
 * mov     r12, rax
 * mov     [rsp+2568h+var_2470], rax
 * mov     rax, [rsp+2568h+BugCheckParameter4]
 * mov     dword ptr [rsp+2568h+var_2510], r13d
 * mov     [rsp+2568h+var_2478], rax
 * test    rax, rax
 * jnz     short loc_140C19B9B
 * test    dword ptr [r14+9D8h], 100000h
 * jz      loc_140C217D7
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     r13d, 1
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], r14
 * jmp     loc_140C10CB0
 * mov     rbx, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     [rsp+2568h+var_14E0], rax
 * mov     ecx, 4
 * lea     rax, [rsp+2568h+var_14D8]
 * xor     edx, edx
 * mov     [rax], dl
 * inc     rax
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C19BBC
 * xor     eax, eax
 * mov     r10d, eax
 * cmp     [r14+82Ch], eax
 * jbe     loc_140C19DBD
 * mov     ecx, [rsp+2568h+var_14D8]
 * mov     edx, dword ptr [rsp+2568h+var_14E0+4]
 * mov     r8d, dword ptr [rsp+2568h+var_14E0]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rax, [r14+0AC0h]
 * mov     r9, r14
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     r11d, eax
 * mov     ebx, [r9+828h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140C19C28
 * cmp     edx, r10d
 * ja      short loc_140C19C28
 * mov     ebx, ecx
 * mov     r11d, edx
 * add     rbx, r9
 * cmp     r11d, r10d
 * jz      loc_140C19D40
 * mov     r8d, r10d
 * mov     r15d, 2
 * sub     r8d, r11d
 * mov     r12, 0AAAAAAAAAAAAAAABh
 * mov     r11d, r10d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C19D0A
 * sub     ecx, 6
 * jz      loc_140C19CFC
 * sub     ecx, 1
 * jz      loc_140C19CF0
 * sub     ecx, r15d
 * jz      short loc_140C19CE5
 * sub     ecx, 12h
 * jz      short loc_140C19CDF
 * sub     ecx, r15d
 * jz      short loc_140C19CB4
 * sub     ecx, 3
 * jz      short loc_140C19C8E
 * cmp     ecx, 0Ah
 * jz      loc_140C19D0A
 * mov     eax, 30h ; '0'
 * jmp     loc_140C19D1E
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C19D1E
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r12
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C19D1E
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C19CF4
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C19D1E
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C19D1E
 * mov     eax, [rbx+18h]
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C19D1E
 * mov     ecx, [rbx+10h]
 * mov     rax, r12
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C19C4A
 * mov     r15, [rsp+2568h+var_24C0]
 * mov     r12, [rsp+2568h+var_2470]
 * mov     r13d, dword ptr [rsp+2568h+var_2510]
 * mov     r8d, 1
 * mov     ecx, ebx
 * sub     ecx, r9d
 * mov     dword ptr [rsp+2568h+var_14E0], r8d
 * mov     edx, r11d
 * mov     [rsp+2568h+var_14D8], ecx
 * mov     dword ptr [rsp+2568h+var_14E0+4], edx
 * mov     r9d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r9d
 * jz      short loc_140C19D78
 * cmp     eax, 0Ch
 * jz      short loc_140C19D78
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C19D84
 * cmp     [rbx+8], r12
 * jnz     short loc_140C19D84
 * cmp     [rbx+10h], r13d
 * jz      short loc_140C19DAC
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C19D9A
 * mov     rax, [rsp+2568h+var_2478]
 * cmp     [rbx+20h], rax
 * jz      short loc_140C19DAC
 * add     r10d, r9d
 * cmp     r10d, [r14+82Ch]
 * jb      loc_140C19BF6
 * jmp     short loc_140C19DB5
 * test    rbx, rbx
 * jnz     loc_140C1C5C7
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     rax, [r14+210h]
 * lea     rdx, [rsp+2568h+var_1298]
 * mov     rcx, r15
 * mov     [rsp+2568h+var_1F30], r14
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+2568h+var_1290]
 * mov     r13, rax
 * mov     r11d, [rsp+2568h+var_1284]
 * mov     [rsp+2568h+var_24C0], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_2064], r11d
 * mov     [rsp+2568h+var_2470], r12
 * test    r12, r12
 * jnz     short loc_140C19E2C
 * test    dword ptr [r14+9D8h], 100000h
 * jz      loc_140C21804
 * mov     ecx, 0C000007Bh
 * mov     r12, rbx
 * jmp     loc_140C1B81E
 * mov     ecx, 4
 * mov     [rsp+2568h+var_14D0], rax
 * lea     rax, [rsp+2568h+var_14C8]
 * mov     [rsp+2568h+NtHeaders], rbx
 * xor     edx, edx
 * lea     r15d, [rcx-3]
 * mov     [rax], dl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C19E4F
 * xor     eax, eax
 * mov     r9d, eax
 * cmp     [r14+82Ch], eax
 * jbe     loc_140C1A032
 * mov     ecx, [rsp+2568h+var_14C8]
 * mov     edx, dword ptr [rsp+2568h+var_14D0+4]
 * mov     edi, dword ptr [rsp+2568h+var_14D0]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rax, [r14+0AC0h]
 * mov     r8, r14
 * test    rax, rax
 * cmovnz  r8, rax
 * xor     eax, eax
 * mov     r10d, eax
 * mov     ebx, [r8+828h]
 * add     rbx, r8
 * test    edi, edi
 * jz      short loc_140C19EB9
 * cmp     edx, r9d
 * ja      short loc_140C19EB9
 * mov     ebx, ecx
 * mov     r10d, edx
 * add     rbx, r8
 * cmp     r10d, r9d
 * jz      loc_140C19FCB
 * mov     edi, r9d
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     edi, r10d
 * mov     r12d, 2
 * mov     r10d, r9d
 * mov     ecx, [rbx]
 * sub     ecx, r15d
 * jz      loc_140C19F9B
 * sub     ecx, 6
 * jz      loc_140C19F8D
 * sub     ecx, r15d
 * jz      loc_140C19F81
 * sub     ecx, r12d
 * jz      short loc_140C19F76
 * sub     ecx, 12h
 * jz      short loc_140C19F70
 * sub     ecx, r12d
 * jz      short loc_140C19F45
 * sub     ecx, 3
 * jz      short loc_140C19F1F
 * cmp     ecx, 0Ah
 * jz      loc_140C19F9B
 * mov     eax, 30h ; '0'
 * jmp     loc_140C19FAF
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C19FAF
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C19FAF
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C19F85
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C19FAF
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C19FAF
 * mov     eax, [rbx+18h]
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C19FAF
 * mov     ecx, [rbx+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     rdi, r15
 * jnz     loc_140C19EDB
 * mov     r12, [rsp+2568h+var_2470]
 * mov     r13, [rsp+2568h+var_24C0]
 * mov     ecx, ebx
 * mov     dword ptr [rsp+2568h+var_14D0], r15d
 * sub     ecx, r8d
 * mov     edx, r10d
 * mov     [rsp+2568h+var_14C8], ecx
 * mov     edi, r15d
 * mov     dword ptr [rsp+2568h+var_14D0+4], edx
 * mov     eax, [rbx]
 * cmp     eax, r15d
 * jz      short loc_140C19FFD
 * cmp     eax, 0Ch
 * jz      short loc_140C19FFD
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C1A009
 * cmp     [rbx+8], r13
 * jnz     short loc_140C1A009
 * cmp     [rbx+10h], r11d
 * jz      short loc_140C1A029
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r15d
 * ja      short loc_140C1A017
 * cmp     [rbx+20h], r12
 * jz      short loc_140C1A029
 * add     r9d, r15d
 * cmp     r9d, [r14+82Ch]
 * jb      loc_140C19E88
 * jmp     short loc_140C1A032
 * test    rbx, rbx
 * jnz     loc_140C1C530
 * mov     eax, [rsp+2568h+var_2064]
 * mov     rcx, r12
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * mov     rax, [r14+208h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+200h]
 * lea     r9, [rsp+2568h+var_205C]
 * xor     r8d, r8d
 * mov     dl, r15b
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C1C530
 * cmp     [rsp+2568h+var_205C], 28h ; '('
 * jb      loc_140C1C530
 * mov     ecx, [rax+0Ch]
 * lea     rdx, [r14+970h]
 * mov     rax, [r14+0E0h]
 * add     rcx, r12
 * mov     r8d, 5
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140C1C530
 * mov     rdi, [r14+528h]
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [r14+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [r14+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     dl, r15b
 * mov     rax, [r14+0F8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [rdi]
 * cmp     rdx, rdi
 * jz      short loc_140C1A137
 * mov     r8, [r14+758h]
 * mov     r9, [r14+768h]
 * mov     r10, [r14+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     ebx, [r9+rcx]
 * add     rbx, rax
 * cmp     r12, rax
 * jb      short loc_140C1A11E
 * cmp     r12, rbx
 * jb      short loc_140C1A128
 * mov     rdx, [rdx]
 * cmp     rdx, rdi
 * jnz     short loc_140C1A103
 * jmp     short loc_140C1A137
 * mov     rax, [r14+0E8h]
 * mov     edx, r15d
 * call    KeGuardDispatchICall
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     rcx, [r14+530h]
 * mov     rbx, r13
 * mov     rax, [r14+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+180h]
 * call    KeGuardDispatchICall
 * test    dword ptr [r14+9D8h], 20000000h
 * jz      short loc_140C1A19E
 * mov     r8d, 0Fh
 * lea     rcx, [rsp+2568h+var_1790]
 * mov     rdx, r12
 * call    sub_140BF8ECC
 * mov     r14, [rsp+2568h+var_1790]
 * mov     ecx, eax
 * mov     rdi, r14
 * test    eax, eax
 * jns     loc_140C1C533
 * jmp     loc_140C1B80A
 * xor     eax, eax
 * lea     r9, [rsp+2568h+var_2064]
 * mov     [rsp+2568h+var_FF8], rax
 * xor     r8d, r8d
 * mov     [rsp+2568h+var_1270], eax
 * mov     dl, r15b
 * mov     rax, [r14+200h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C1A1DC
 * mov     [rsp+2568h+var_2064], ecx
 * jmp     short loc_140C1A1E3
 * mov     ecx, [rsp+2568h+var_2064]
 * mov     [rsp+2568h+var_1010], rax
 * lea     r9, [rsp+2568h+var_2064]
 * mov     rax, [r14+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+2568h+var_127C], ecx
 * mov     dl, r15b
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2568h+var_23F8], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140C1A22D
 * mov     [rsp+2568h+var_2064], eax
 * jmp     short loc_140C1A234
 * mov     eax, [rsp+2568h+var_2064]
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * lea     r9, [rsp+2568h+var_2064]
 * mov     [rsp+2568h+var_1008], rcx
 * mov     r8d, 0Ah
 * mov     [rsp+2568h+var_1278], eax
 * mov     rcx, r12
 * mov     rax, [r14+200h]
 * mov     dl, r15b
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C1A277
 * mov     [rsp+2568h+var_2064], ecx
 * jmp     short loc_140C1A27E
 * mov     ecx, [rsp+2568h+var_2064]
 * mov     [rsp+2568h+var_1000], rax
 * mov     rax, [r14+208h]
 * mov     [rsp+2568h+var_1274], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     loc_140C1A417
 * mov     ecx, [r14+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C21831
 * cmp     [r14+918h], eax
 * jnz     loc_140C1A402
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], rbx
 * add     rax, r14
 * mov     [r14+920h], rax
 * xor     eax, eax
 * mov     [r14+928h], rax
 * mov     qword ptr [r14+930h], 10Fh
 * mov     [r14+938h], r12
 * mov     [r14+918h], r15d
 * bt      ecx, 1Dh
 * jb      loc_140C1A402
 * test    dword ptr [r14+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rbx
 * jz      loc_140C1A402
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r15b, cl
 * jz      loc_140C1A402
 * mov     ecx, [r14+0A74h]
 * mov     r10, rbx
 * mov     eax, [r14+804h]
 * mov     r9, [r14+838h]
 * sub     eax, ecx
 * mov     r8, [r14+0A78h]
 * lea     rdx, [r14+rcx]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * cmp     rdx, rdi
 * jz      short loc_140C1A3A4
 * mov     [rsp+2568h+NtHeaders], rbx
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, rdi
 * jnz     short loc_140C1A37E
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C1A402
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C1A3F2
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r10
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140BF1384
 * mov     rdi, [rsp+2568h+var_1790]
 * mov     ecx, 0C000007Bh
 * mov     r14, rdi
 * jmp     loc_140C1B816
 * mov     rax, [r14+498h]
 * lea     rdx, [rsp+2568h+var_1780]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r15d, [r14+804h]
 * mov     r8d, [r14+944h]
 * mov     [rsp+2568h+var_FF0], rax
 * mov     eax, [rsp+2568h+var_1780]
 * mov     [rsp+2568h+var_126C], eax
 * mov     eax, [rdi+54h]
 * mov     [rsp+2568h+var_1280], eax
 * lea     eax, [r15+120h]
 * mov     [rsp+2568h+var_1018], r12
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C1A55F
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BF0AF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C1A584
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C1A556
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C1A4DC
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C1A4CC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1A4ED
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1A4E2
 * mov     r14d, [rdi+944h]
 * mov     rbx, r13
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1A540
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1A537
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1A537
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1A54F
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1A547
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1A569
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * mov     edx, 6
 * lea     r14, [rdi+r15]
 * add     [rdi+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2518], r14
 * test    rdi, rdi
 * jnz     short loc_140C1A5A1
 * mov     rdi, [rsp+2568h+var_1790]
 * mov     ecx, 0C000009Ah
 * mov     r14, rdi
 * mov     [rsp+2568h+var_1F30], rax
 * jmp     loc_140C1B816
 * lea     rsi, [rsp+2568h+var_1018]
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     r12, r14
 * mov     [rsp+2568h+var_24D8], rsi
 * lea     r14, [rsp+2568h+var_1280]
 * mov     r15d, 1
 * xor     r8d, r8d
 * mov     r13d, [r14]
 * mov     ecx, 30h ; '0'
 * mov     r11, [rsi]
 * mov     rax, r12
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140C1A5E3
 * test    ecx, ecx
 * jz      short loc_140C1A601
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1A5F6
 * xor     eax, eax
 * lea     rcx, [r11+r13]
 * mov     [r12], eax
 * mov     r8, r11
 * mov     [r12+8], r11
 * mov     rax, r11
 * mov     [r12+10h], r13d
 * add     [rdi+848h], r13d
 * mov     r9d, [rdi+834h]
 * mov     r15, [rdi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140C1A641
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1A635
 * mov     r10d, r13d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C1A6C2
 * mov     rsi, 7010008004002001h
 * mov     r13d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C1A665
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rsp+2568h+var_1778], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1A660
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     rsi, [rsp+2568h+var_24D8]
 * mov     edx, r13d
 * mov     r15d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C1A6EE
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C1A6D9
 * test    edx, edx
 * jz      short loc_140C1A707
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1A6F2
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C1A719
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1A713
 * btr     ebx, 1Fh
 * lea     edx, [rax+6]
 * mov     [r12+14h], ebx
 * add     rsi, 8
 * add     [rdi+848h], r13d
 * add     r12, 30h ; '0'
 * lea     r13d, [rax+4]
 * mov     [rsp+2568h+var_24D8], rsi
 * add     r14, r13
 * sub     [rsp+2568h+var_24D0], r15
 * jnz     loc_140C1A5CD
 * mov     r14, [rsp+2568h+var_2518]
 * mov     rbx, [rsp+2568h+var_2470]
 * mov     dword ptr [r14], 2Ch ; ','
 * mov     [r14+18h], rbx
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C1A7A3
 * bt      eax, 14h
 * jb      short loc_140C1A7A3
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140C1A7A3
 * or      [r14+20h], r15d
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140BF1D30
 * test    eax, eax
 * jz      short loc_140C1A7A3
 * or      [r14+20h], r13d
 * mov     r8d, dword ptr [rsp+2568h+var_2510]
 * lea     rax, [rsp+2568h+var_2054]
 * mov     rdx, [rsp+2568h+var_24C0]
 * lea     rcx, [rsp+2568h+var_1F30]
 * mov     [rsp+2568h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+2568h+var_2050]
 * mov     [rsp+2568h+var_1F30], rdi
 * mov     [rsp+2568h+ResourceLength], rax
 * mov     dword ptr [rsp+2568h+ResourceBuffer], 0Fh
 * mov     [rsp+2568h+var_1790], rdi
 * call    sub_140BEF0B0
 * xor     r8d, r8d
 * test    eax, eax
 * jns     short loc_140C1A810
 * mov     ecx, eax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * jmp     loc_140C1B807
 * mov     r15, [rsp+2568h+var_1F30]
 * mov     ecx, 30h ; '0'
 * mov     r10d, [rsp+2568h+var_2050]
 * mov     r13, r15
 * sub     r13, rdi
 * mov     [rsp+2568h+var_1790], r15
 * mov     edi, [rsp+2568h+var_2054]
 * add     r13, r14
 * sub     edi, [rsp+2568h+var_2050]
 * lea     edx, [rcx-2Ah]
 * add     r10, rbx
 * mov     [rsp+2568h+var_2518], r13
 * mov     rbx, [rsp+2568h+NtHeaders]
 * lea     r12, [r13+0C0h]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rax, r12
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, 1
 * jnz     short loc_140C1A869
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C1A88D
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1A882
 * xor     eax, eax
 * mov     ecx, edi
 * mov     [r12], eax
 * add     rcx, r10
 * mov     [r12+8], r10
 * mov     r8, r10
 * mov     [r12+10h], edi
 * mov     rax, r10
 * add     [r15+848h], edi
 * mov     r9d, [r15+834h]
 * mov     r14, [r15+838h]
 * cmp     r10, rcx
 * jnb     short loc_140C1A8CE
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1A8C2
 * mov     r11d, edi
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C1A943
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C1A8EC
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1770], rdx
 * xor     r9d, eax
 * mov     edx, 1
 * and     r9d, 3Fh
 * cmovz   r9d, edx
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C1A8E7
 * mov     r13, [rsp+2568h+var_2518]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C1A966
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C1A951
 * test    edi, edi
 * jz      short loc_140C1A97F
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1A96A
 * mov     rax, rbx
 * jmp     short loc_140C1A986
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1A984
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1790], r15
 * mov     [r12+14h], ebx
 * mov     rdi, r15
 * lea     r12, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    r12, r12
 * jnz     loc_140C1AC48
 * mov     r13d, [r15+804h]
 * mov     r8d, [r15+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r15+0A64h]
 * jbe     loc_140C1AAC9
 * mov     edx, eax
 * mov     rcx, r15
 * call    sub_140BF0AF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C1AAE5
 * mov     ecx, [r15+9D8h]
 * test    cl, 2
 * jnz     loc_140C1AABF
 * mov     eax, [r15+804h]
 * and     ecx, 10000000h
 * mov     r8, [r15+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r15+944h]
 * cmp     eax, 8
 * jb      short loc_140C1AA3E
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r15], rbx
 * add     eax, 0FFFFFFF8h
 * add     r15, 8
 * sub     rcx, 1
 * jnz     short loc_140C1AA2E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1AA4F
 * mov     [r15], cl
 * inc     r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1AA44
 * mov     r15d, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1AAA9
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C1AAA0
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1AAA0
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1AAB8
 * mov     rax, [r14+108h]
 * jmp     short loc_140C1AAB0
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1AAD3
 * mov     r14, r15
 * mov     [r15+804h], eax
 * inc     dword ptr [r14+82Ch]
 * lea     r12, [r14+r13]
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C1AAF2
 * mov     [rsp+2568h+var_1F30], rax
 * jmp     loc_140C1AC9D
 * mov     ecx, 30h ; '0'
 * mov     rax, r12
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C1AB03
 * test    ecx, ecx
 * jz      short loc_140C1AB20
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1AB16
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     r15d, dword ptr [rsp+2568h+var_2508]
 * mov     r8, rax
 * mov     dword ptr [r12], 0Dh
 * mov     [r12+8], rax
 * mov     [r12+10h], r15d
 * add     [r14+848h], r15d
 * lea     rcx, [rax+r15]
 * mov     r9d, [r14+834h]
 * mov     r11, [r14+838h]
 * jmp     short loc_140C1AB64
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1AB5D
 * mov     r10d, r15d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C1ABE2
 * mov     r15, [rsp+2568h+var_23F8]
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C1AB8F
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2568h+var_1768], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1AB8A
 * mov     r15d, dword ptr [rsp+2568h+var_2508]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C1AC08
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C1ABF3
 * test    edx, edx
 * jz      short loc_140C1AC21
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1AC0C
 * mov     rax, rbx
 * jmp     short loc_140C1AC28
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1AC26
 * mov     r13, [rsp+2568h+var_2518]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * add     [r14+848h], r15d
 * jmp     short loc_140C1AC53
 * mov     r14, r15
 * mov     dword ptr [r12], 0Dh
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     r15, [rsp+2568h+NtHeaders]
 * jz      short loc_140C1AC87
 * mov     r8d, dword ptr [rsp+2568h+var_2508]
 * test    r8d, r8d
 * jz      short loc_140C1AC87
 * mov     rdx, [rsp+2568h+var_23F8]
 * lea     r9, [r12+1Ch]
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     dword ptr [r12+18h], 1
 * mov     [rsp+2568h+var_1F30], r14
 * test    r14, r14
 * jnz     short loc_140C1ACA7
 * mov     ecx, 0C000009Ah
 * jmp     loc_140C1A40F
 * mov     dword ptr [r13+90h], 23h ; '#'
 * mov     rdi, r14
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1790], r14
 * jb      loc_140C1AD64
 * mov     r12, [rsp+2568h+var_2470]
 * mov     rax, [r14+208h]
 * mov     rcx, r12
 * mov     r13, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140C1AD06
 * mov     [rsp+2568h+var_1F30], rax
 * mov     ecx, 0C000009Ah
 * mov     r12, r15
 * jmp     loc_140C1B81E
 * mov     ebx, [rax+50h]
 * mov     rdi, [rsp+2568h+var_2518]
 * add     rbx, r12
 * mov     edx, [rdi+0B8h]
 * or      edx, 2
 * mov     [rdi+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r13+70h]
 * cmp     rax, r12
 * jb      short loc_140C1AD43
 * cmp     rax, rbx
 * jnb     short loc_140C1AD43
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [rdi+0A8h], rax
 * mov     [rdi+0B8h], ecx
 * mov     rax, [r13+78h]
 * cmp     rax, r12
 * jb      short loc_140C1AD64
 * cmp     rax, rbx
 * jnb     short loc_140C1AD64
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [rdi+0B0h], rax
 * mov     [rdi+0B8h], ecx
 * bt      dword ptr [r14+9D8h], 15h
 * mov     [rsp+2568h+var_1790], r14
 * mov     rdi, r14
 * jb      short loc_140C1AD87
 * mov     [rsp+2568h+NtHeaders], r15
 * jmp     loc_140C1C528
 * mov     rax, [r14+208h]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_23F8], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140C1ADB8
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C1B7FF
 * movzx   r11d, word ptr [r13+6]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     ecx, dword ptr [rsp+2568h+var_2510]
 * mul     rcx
 * xor     eax, eax
 * mov     word ptr [rsp+2568h+var_2450], r11w
 * mov     r10, rdx
 * shr     r10, 3
 * mov     [rsp+2568h+var_2518], r10
 * test    r11w, r11w
 * jnz     loc_140C1AF4D
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C2185E
 * mov     [rsp+2568h+NtHeaders], r15
 * cmp     [rdi+918h], eax
 * jnz     loc_140C1AF43
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rdi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], r14
 * mov     dword ptr [rdi+918h], 1
 * bt      ecx, 1Dh
 * jb      loc_140C1AF43
 * bt      dword ptr [rdi+9DCh], 15h
 * mov     [rsp+2568h+NtHeaders], r15
 * jnb     loc_140C1AF43
 * mov     [rsp+2568h+NtHeaders], r15
 * test    cl, 1
 * jz      loc_140C1AF43
 * mov     ecx, [rdi+0A74h]
 * mov     rbx, rdi
 * mov     eax, [rdi+804h]
 * mov     r11, r15
 * mov     r10, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C1AEE8
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C1AEC2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C1AF43
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C1AF33
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C1B807
 * mov     rdx, [rsp+2568h+var_24C0]
 * mov     rbx, rdi
 * movzx   r12d, word ptr [r13+14h]
 * mov     r8, rdx
 * mov     eax, r10d
 * add     r12, 18h
 * add     r12, r13
 * mov     [rsp+2568h+var_24D8], rdx
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*4]
 * mov     [rsp+2568h+var_24D0], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     ecx, eax
 * test    r11w, r11w
 * jz      loc_140C1B694
 * mov     r13, r15
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     eax, ecx
 * lea     r10, [rax+rax*4]
 * mov     edx, [r12+r10*8+10h]
 * mov     eax, [r12+r10*8+8]
 * cmp     edx, eax
 * mov     r8d, [r12+r10*8+0Ch]
 * cmovbe  edx, eax
 * mov     [rsp+2568h+var_24C8], r10
 * add     edx, r8d
 * mov     dword ptr [rsp+2568h+var_24E8], r8d
 * mov     dword ptr [rsp+2568h+var_24E0], edx
 * test    ecx, ecx
 * jz      short loc_140C1B002
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r12+rax*8+0Ch]
 * jb      loc_140C1B451
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24D8]
 * cmp     rax, r15
 * jz      loc_140C1B420
 * mov     ecx, [rax]
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140C1B40B
 * cmp     eax, r8d
 * jbe     loc_140C1B40B
 * cmp     ecx, r8d
 * jb      loc_140C1B593
 * cmp     eax, edx
 * ja      loc_140C1B593
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C1B055
 * test    byte ptr [rax+r14], 20h
 * jz      loc_140C1B3E1
 * mov     ecx, [r12+r10*8+0Ch]
 * mov     r15, r13
 * mov     r12d, [r12+r10*8+10h]
 * mov     r14, rbx
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     rdx, [rsp+2568h+var_2470]
 * mov     dword ptr [rsp+2568h+var_24A0], ecx
 * mov     eax, [rax+r10*8+8]
 * cmp     r12d, eax
 * cmovbe  r12d, eax
 * mov     rax, [rbx+418h]
 * add     r12d, ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r13, rax
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * cmp     [r13+0], eax
 * jb      short loc_140C1B0B1
 * cmp     [r13+4], r12d
 * jbe     loc_140C1B219
 * mov     r8, [rsp+2568h+var_2470]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r13d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C218E0
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1B219
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r15
 * add     rax, r14
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C1B219
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C1B219
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C1B219
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r15
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C1B1BE
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C1B198
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C1B219
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C1B209
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     r8d, [r13+0]
 * mov     rcx, r13
 * add     r8, [rsp+2568h+var_2470]
 * mov     r14, rbx
 * mov     rax, [rbx+420h]
 * mov     rdx, [rsp+2568h+var_2470]
 * mov     r15, [rsp+2568h+NtHeaders]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+2568h+var_24A0]
 * cmp     [rax], ecx
 * jb      short loc_140C1B25C
 * cmp     [rax+4], r12d
 * jbe     loc_140C1B3C2
 * mov     rdx, [rsp+2568h+var_2470]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C218B5
 * xor     eax, eax
 * mov     r13, r15
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1B3C5
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r15
 * add     rax, r14
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C1B3C5
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C1B3C5
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C1B3C5
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C1B365
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C1B33F
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C1B3C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C1B3B0
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * jmp     short loc_140C1B3C5
 * mov     r13, r15
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     r8d, dword ptr [rsp+2568h+var_24E8]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24D8], rax
 * cmp     rax, [rsp+2568h+var_24D0]
 * jnz     loc_140C1B013
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * movzx   r11d, word ptr [rsp+2568h+var_2450]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     edx, 1
 * movzx   eax, r11w
 * add     ecx, edx
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, eax
 * jb      loc_140C1AFB4
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     r10, [rsp+2568h+var_2518]
 * mov     r13, [rsp+2568h+var_23F8]
 * jmp     loc_140C1B699
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21888
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1AF43
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r13
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C1AF43
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C1AF43
 * mov     [rsp+2568h+NtHeaders], r13
 * test    dl, cl
 * jz      loc_140C1AF43
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r13
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      short loc_140C1B549
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r10
 * jnz     short loc_140C1B523
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C1AF43
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1AF33
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C1AF25
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C21908
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1AF43
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r13
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C1AF43
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C1AF43
 * mov     [rsp+2568h+NtHeaders], r13
 * test    dl, cl
 * jz      loc_140C1AF43
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r13
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      loc_140C1B549
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r10
 * jnz     short loc_140C1B669
 * jmp     loc_140C1B549
 * mov     edx, 1
 * mov     r15, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * cmp     r8, [rsp+2568h+var_24D0]
 * jz      loc_140C1B7AD
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C21935
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1AF43
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r15
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r14
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C1AF43
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C1AF43
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C1AF43
 * mov     ecx, [rbx+0A74h]
 * mov     r14, r15
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      loc_140C1B549
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r10
 * jnz     short loc_140C1B782
 * jmp     loc_140C1B549
 * test    r10d, r10d
 * jz      short loc_140C1B7BB
 * lea     edx, [r10+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C1B7BD
 * mov     edx, eax
 * mov     r12d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r11w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r12+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C1B924
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BF0AF8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C1B83F
 * mov     ecx, 0C000009Ah
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     r14, rdi
 * cmp     ecx, 0C000010Eh
 * jz      loc_140C1C533
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], rdi
 * cmp     ecx, 0C000010Eh
 * jz      loc_140C1C5D7
 * jmp     loc_140C1C796
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C1B90C
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C1B889
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C1B879
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1B899
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1B88F
 * mov     rbx, r15
 * mov     r15d, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1B8EE
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C1B8E5
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1B8E5
 * mov     rax, [r14+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1B8FD
 * mov     rax, [r14+108h]
 * jmp     short loc_140C1B8F5
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r15d
 * mov     r15, [rsp+2568h+NtHeaders]
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+2568h+var_2518]
 * movzx   r11d, word ptr [rsp+2568h+var_2450]
 * jmp     short loc_140C1B92D
 * mov     r14, rbx
 * mov     [rbx+804h], ecx
 * mov     edi, 1
 * lea     rcx, [r14+r12]
 * add     [r14+82Ch], edi
 * mov     rax, rcx
 * xor     r8d, r8d
 * lea     edx, [rdi+2Fh]
 * lea     ebx, [rdi+5]
 * mov     [rax], r8
 * add     edx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, rdi
 * jnz     short loc_140C1B949
 * test    edx, edx
 * jz      short loc_140C1B967
 * mov     [rax], r8b
 * add     rax, rdi
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1B95C
 * mov     r12, [rsp+2568h+var_24C0]
 * xor     eax, eax
 * mov     dword ptr [rcx], 1Eh
 * mov     [rcx+8], r12
 * mov     [rcx+10h], eax
 * mov     rdx, [r14+838h]
 * mov     rax, rdx
 * jmp     short loc_140C1B98C
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1B98A
 * mov     rax, [rsp+2568h+var_2470]
 * btr     edx, 1Fh
 * mov     [rcx+14h], edx
 * mov     [rcx+18h], rax
 * mov     eax, [r13+50h]
 * mov     [rcx+20h], eax
 * mov     eax, dword ptr [rsp+2568h+var_2510]
 * mov     [rcx+24h], eax
 * mov     [rcx+28h], r11w
 * add     rcx, 30h ; '0'
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rsp+2568h+var_1F30], r14
 * mov     [rsp+2568h+var_23F8], rcx
 * test    r10d, r10d
 * jz      short loc_140C1B9ED
 * lea     r15d, [r10-1]
 * add     r15, 7
 * and     r15, 0FFFFFFFFFFFFFFF8h
 * add     r15, rcx
 * jmp     short loc_140C1B9F0
 * mov     r15, rcx
 * movzx   eax, r11w
 * mov     [rsp+2568h+var_2518], r15
 * lea     rcx, [rax+rax*2]
 * lea     rdi, [r15+rcx*8]
 * mov     [rsp+2568h+var_24D8], rdi
 * lea     rax, [r12+0Ch]
 * test    r10d, r10d
 * jnz     short loc_140C1BA1B
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     rbx, r14
 * mov     [rsp+2568h+var_24C8], rax
 * xor     eax, eax
 * cmp     ax, r11w
 * jnb     short loc_140C1BA71
 * movzx   edx, r11w
 * lea     rax, [r15+8]
 * mov     r11d, 1
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     ecx, 2
 * mov     [rax-8], r8d
 * mov     [rax-4], r8d
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r11
 * jnz     short loc_140C1BA51
 * sub     rdx, r11
 * jnz     short loc_140C1BA4C
 * xor     eax, eax
 * jmp     short loc_140C1BA77
 * mov     r11d, 1
 * cmp     r15, rdi
 * jz      loc_140C1C528
 * mov     r12, [rsp+2568h+var_24F0]
 * lea     r10, [rbx+9DCh]
 * mov     [rsp+2568h+var_24B0], r10
 * test    dword ptr [r12+24h], 2000000h
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * jnz     short loc_140C1BAF9
 * mov     edx, [r12]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C1BABD
 * cmp     dword ptr [r12+4], 4742444Bh
 * jz      short loc_140C1BAF9
 * mov     [rsp+2568h+NtHeaders], r13
 * cmp     edx, 45474150h
 * jnz     short loc_140C1BB03
 * movzx   ecx, word ptr [r12+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C1BAF1
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C1BAF1
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C1BB03
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * jmp     short loc_140C1BB75
 * cmp     edx, 41525245h
 * jnz     short loc_140C1BB18
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jz      short loc_140C1BAF9
 * mov     rdx, [rbx+950h]
 * mov     rdi, r12
 * mov     r8, [rbx+958h]
 * sub     rdi, rdx
 * mov     r9, [rbx+960h]
 * mov     r11d, 7
 * mov     r10, [rbx+968h]
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     cl, [rdi+rdx]
 * mov     al, [rdx]
 * add     rdx, [rsp+2568h+var_1FB0]
 * cmp     cl, al
 * jnz     short loc_140C1BB94
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C1BB48
 * mov     r11d, 1
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     edi, [r12+24h]
 * xor     eax, eax
 * mov     rdx, r13
 * test    edi, edi
 * jns     loc_140C1BC3B
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * jmp     loc_140C1BC40
 * mov     edx, 8
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     rdi, r12
 * mov     rcx, [rdi]
 * add     rdi, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140C1BBDF
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C1BBA4
 * test    edx, edx
 * jz      short loc_140C1BB5F
 * mov     r11d, 1
 * mov     cl, [rdi]
 * add     rdi, r11
 * mov     al, [r8]
 * add     r8, r11
 * cmp     cl, al
 * jnz     short loc_140C1BBE5
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1BBC9
 * jmp     short loc_140C1BB65
 * mov     r11d, 1
 * mov     rdx, r12
 * mov     edi, 4
 * sub     rdx, r9
 * or      r8d, 0FFFFFFFFh
 * mov     cl, [rdx+r9]
 * mov     al, [r9]
 * add     r9, r11
 * cmp     cl, al
 * jnz     short loc_140C1BC0C
 * add     edi, r8d
 * jnz     short loc_140C1BBF4
 * jmp     loc_140C1BB65
 * mov     rdx, r12
 * mov     [rsp+2568h+NtHeaders], r13
 * sub     rdx, r10
 * mov     edi, 6
 * mov     cl, [rdx+r10]
 * mov     al, [r10]
 * add     r10, r11
 * cmp     cl, al
 * jnz     loc_140C1BB6D
 * add     edi, r8d
 * jnz     short loc_140C1BC1F
 * jmp     loc_140C1BB65
 * test    r14d, r14d
 * jz      short loc_140C1BC89
 * cmp     dword ptr [r12], 54494E49h
 * jnz     short loc_140C1BC89
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140C1BC89
 * lea     r10, [rbx+9DCh]
 * mov     dword ptr [rsp+2568h+var_2510], r14d
 * test    dword ptr [r10], 2000h
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+NtHeaders], rdx
 * jz      short loc_140C1BC89
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    dword ptr [r10], 4000h
 * mov     rdx, r13
 * mov     r8, [rsp+2568h+var_2470]
 * jz      short loc_140C1BCBD
 * bt      edi, 1Dh
 * jnb     short loc_140C1BCBD
 * cmp     r8, [rbx+5E0h]
 * jz      short loc_140C1BCB5
 * cmp     r8, [rbx+5E8h]
 * jnz     short loc_140C1BCBD
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * mov     r13d, [r12+10h]
 * mov     eax, [r12+8]
 * cmp     r13d, eax
 * mov     edi, [r12+0Ch]
 * mov     r11, [rsp+2568h+var_24D0]
 * cmovbe  r13d, eax
 * mov     rcx, [rsp+2568h+var_24C0]
 * add     r13d, edi
 * mov     dword ptr [rsp+2568h+var_2508], edi
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * cmp     rcx, r11
 * jz      loc_140C1BED9
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     r12d, ecx
 * mov     dword ptr [rsp+2568h+var_24E0], edi
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, edi
 * jbe     loc_140C1BEEB
 * mov     dword ptr [rsp+2568h+var_24E0], edi
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     ecx, r13d
 * ja      loc_140C1BEF7
 * mov     dword ptr [rsp+2568h+var_24E0], edi
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    r14d, r14d
 * jnz     loc_140C1BF62
 * lea     r11, [r8+rdi]
 * mov     [r15], edi
 * mov     r8d, eax
 * mov     [r15+4], eax
 * sub     r8d, [r15]
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     r10d, r8d
 * add     r10, r11
 * mov     [rsp+2568h+NtHeaders], rdx
 * xor     eax, eax
 * mov     edi, eax
 * mov     rax, rdx
 * mov     r14, rax
 * mov     eax, edi
 * mov     r9, [rsp+rax*8+2568h+var_1018]
 * mov     ecx, [rsp+rax*4+2568h+var_1280]
 * add     rcx, r9
 * cmp     r11, rcx
 * jnb     short loc_140C1BD9C
 * cmp     r10, r9
 * ja      loc_140C1BEC0
 * inc     edi
 * mov     rax, rdx
 * cmp     edi, 6
 * jb      short loc_140C1BD77
 * add     [rbx+848h], r8d
 * mov     r9, r11
 * mov     r10d, [rbx+834h]
 * mov     rax, r11
 * mov     r13, [rbx+838h]
 * mov     ecx, r8d
 * add     rcx, r11
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     r11, rcx
 * jnb     short loc_140C1BDE8
 * mov     [rsp+2568h+NtHeaders], r14
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1BDDC
 * mov     r14d, r8d
 * mov     rdi, r13
 * shr     r14d, 7
 * mov     r15d, 1
 * test    r14d, r14d
 * jz      short loc_140C1BE5A
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r15
 * jnz     short loc_140C1BE0C
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rsp+2568h+var_1750], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C1BE07
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1BE81
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C1BE6B
 * test    r8d, r8d
 * jz      short loc_140C1BE9C
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r9, r15
 * rol     rdi, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1BE86
 * mov     rax, rdi
 * jmp     short loc_140C1BEA3
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1BEA1
 * mov     rcx, [rsp+2568h+var_2518]
 * btr     edi, 1Fh
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     [rcx+8], edi
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+var_24D0]
 * jmp     short loc_140C1BEF9
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     r12d, ecx
 * mov     ecx, edi
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * jmp     short loc_140C1BEED
 * mov     ecx, edi
 * cmp     eax, edi
 * jb      loc_140C1C2D3
 * jmp     short loc_140C1BEF9
 * mov     ecx, edi
 * cmp     r12d, r13d
 * ja      loc_140C1C2D3
 * mov     rdi, [rsp+2568h+var_24C0]
 * cmp     rdi, r11
 * jz      loc_140C1C2D3
 * mov     r14d, dword ptr [rsp+2568h+var_2510]
 * mov     r15, [rsp+2568h+var_24C8]
 * cmp     r15, r11
 * jz      loc_140C1C2D3
 * mov     r12d, [r15+4]
 * cmp     r12d, r13d
 * ja      loc_140C1C2D3
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     rcx, [rsp+2568h+NtHeaders]
 * mov     r9, rcx
 * mov     rdx, rbx
 * cmp     r15, r11
 * jz      loc_140C1C2CC
 * test    r14d, r14d
 * jz      short loc_140C1BF6E
 * mov     dil, 80h
 * jmp     loc_140C1C279
 * mov     ecx, edi
 * mov     rdi, [rsp+2568h+var_24C0]
 * jmp     short loc_140C1BF18
 * mov     r13d, [r15]
 * xor     eax, eax
 * mov     r14d, [rdi+4]
 * mov     dword ptr [rsp+2568h+var_24E0], r13d
 * cmp     r13d, r14d
 * jnb     loc_140C1C0E0
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C21962
 * cmp     [rbx+918h], eax
 * jnz     loc_140C1C241
 * mov     r11, [rsp+2568h+var_2470]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rdx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r11
 * lea     edi, [rax+1]
 * mov     [rbx+918h], edi
 * bt      ecx, 1Dh
 * jb      loc_140C1C239
 * test    dword ptr [r10], 200000h
 * jz      loc_140C1C239
 * test    dil, cl
 * jz      loc_140C1C239
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdi, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdi+rcx*8]
 * mov     rcx, r9
 * mov     [rsp+2568h+NtHeaders], rcx
 * cmp     rdi, r10
 * jz      short loc_140C1C06F
 * mov     [rsp+2568h+NtHeaders], r9
 * xor     [rdi], r8
 * mov     rax, [rdi]
 * add     rdi, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdi, r10
 * jnz     short loc_140C1C046
 * mov     rcx, r9
 * mov     rax, [rsp+2568h+var_24B0]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C1C0DE
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C1C0C6
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BF1384
 * mov     rcx, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     r8d, r13d
 * mov     r11, r14
 * add     r11, [rsp+2568h+var_2470]
 * sub     r8d, r14d
 * mov     edi, r8d
 * mov     edx, eax
 * add     rdi, r11
 * mov     r13d, 1
 * mov     eax, edx
 * mov     r10, rcx
 * mov     r9, [rsp+rax*8+2568h+var_1018]
 * mov     ecx, [rsp+rax*4+2568h+var_1280]
 * add     rcx, r9
 * cmp     r11, rcx
 * jnb     short loc_140C1C124
 * cmp     rdi, r9
 * ja      loc_140C1C24E
 * add     edx, r13d
 * mov     rcx, r10
 * cmp     edx, 6
 * jb      short loc_140C1C0FF
 * mov     [rsp+2568h+NtHeaders], rcx
 * cmp     r8d, 4
 * jb      loc_140C1C251
 * add     [rbx+848h], r8d
 * mov     r9, r11
 * mov     r10d, [rbx+834h]
 * mov     rax, r11
 * mov     r15, [rbx+838h]
 * mov     ecx, r8d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140C1C183
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1C177
 * mov     r14d, r8d
 * mov     rdi, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C1C1EF
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C1C1A1
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rsp+2568h+var_1748], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C1C19C
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1C216
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C1C200
 * test    r8d, r8d
 * jz      short loc_140C1C231
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r9, r13
 * rol     rdi, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1C21B
 * mov     rax, rdi
 * jmp     loc_140C1C44A
 * mov     rcx, r9
 * jmp     loc_140C1C0E0
 * mov     rcx, [rsp+2568h+NtHeaders]
 * jmp     loc_140C1C0E0
 * mov     rcx, r10
 * mov     [rsp+2568h+NtHeaders], rcx
 * mov     dil, 80h
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     r11, [rsp+2568h+var_24D0]
 * mov     r14d, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     [rax], dil
 * mov     edx, 0Ch
 * mov     rdi, [rsp+2568h+var_24C0]
 * add     r15, rdx
 * mov     rax, [rsp+2568h+var_23F8]
 * add     rdi, rdx
 * inc     rax
 * mov     [rsp+2568h+var_24C0], rdi
 * mov     [rsp+2568h+var_23F8], rax
 * mov     [rsp+2568h+var_24C8], r15
 * cmp     r15, r11
 * jz      short loc_140C1C2BB
 * mov     r12d, [r15+4]
 * mov     r10, [rsp+2568h+var_24B0]
 * cmp     r12d, r13d
 * jbe     loc_140C1BF46
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * mov     r15, [rsp+2568h+var_2518]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_2510], eax
 * jnz     loc_140C1C484
 * cmp     ecx, r13d
 * jz      loc_140C1C484
 * mov     [r15+0Ch], ecx
 * mov     r8d, r13d
 * mov     [r15+10h], r13d
 * mov     eax, [r15+0Ch]
 * mov     r11d, eax
 * sub     r8d, eax
 * add     r11, [rsp+2568h+var_2470]
 * mov     edi, r8d
 * add     rdi, r11
 * xor     eax, eax
 * mov     edx, eax
 * lea     r12d, [rax+1]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     eax, edx
 * mov     r9, [rsp+rax*8+2568h+var_1018]
 * mov     ecx, [rsp+rax*4+2568h+var_1280]
 * add     rcx, r9
 * cmp     r11, rcx
 * jnb     short loc_140C1C342
 * cmp     rdi, r9
 * ja      loc_140C1C484
 * add     edx, r12d
 * cmp     edx, 6
 * jb      short loc_140C1C318
 * add     [rbx+848h], r8d
 * mov     r9, r11
 * mov     r10d, [rbx+834h]
 * mov     rcx, r11
 * mov     r15, [rbx+838h]
 * mov     edx, r8d
 * add     rdx, r11
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     r11, rdx
 * jnb     short loc_140C1C38C
 * mov     [rsp+2568h+NtHeaders], r14
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C1C380
 * mov     r14d, r8d
 * mov     rdi, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C1C400
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r12
 * jnz     short loc_140C1C3AA
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r10d, eax
 * mov     [rsp+2568h+var_1740], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C1C3A5
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1C427
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C1C411
 * test    r8d, r8d
 * jz      short loc_140C1C442
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r9, r12
 * rol     rdi, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1C42C
 * mov     rax, rdi
 * jmp     short loc_140C1C46E
 * xor     dil, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C1C447
 * mov     r15, [rsp+2568h+var_24C8]
 * and     dil, 7Fh
 * mov     rcx, [rsp+2568h+NtHeaders]
 * jmp     loc_140C1C25C
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1C46C
 * mov     r15, [rsp+2568h+var_2518]
 * btr     edi, 1Fh
 * mov     [r15+14h], edi
 * mov     rdx, [rsp+2568h+var_24D0]
 * mov     rdi, [rsp+2568h+var_24C0]
 * cmp     rdi, rdx
 * jz      short loc_140C1C4E4
 * mov     eax, [rdi]
 * mov     ecx, [rdi+4]
 * cmp     eax, dword ptr [rsp+2568h+var_2508]
 * jb      short loc_140C1C4E4
 * cmp     ecx, r13d
 * ja      short loc_140C1C4E4
 * mov     r9, [rsp+2568h+var_24C8]
 * cmp     r9, rdx
 * jz      short loc_140C1C4D8
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * add     r9, 0Ch
 * mov     [rsp+2568h+var_23F8], rax
 * mov     [rsp+2568h+var_24C8], r9
 * add     rdi, 0Ch
 * mov     [rsp+2568h+var_24C0], rdi
 * mov     r12, [rsp+2568h+var_24F0]
 * add     r15, 18h
 * add     r12, 28h ; '('
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+var_24F0], r12
 * cmp     r15, [rsp+2568h+var_24D8]
 * jz      short loc_140C1C520
 * mov     r10, [rsp+2568h+var_24B0]
 * xor     eax, eax
 * mov     r13, [rsp+2568h+NtHeaders]
 * lea     r11d, [rax+1]
 * jmp     loc_140C1BA94
 * mov     r14, [rsp+2568h+var_1F30]
 * mov     [rsp+2568h+var_1790], r14
 * mov     rdi, r14
 * mov     r15, [rsp+2568h+var_2478]
 * mov     rax, [rdi+208h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jnb     short loc_140C1C55F
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     short loc_140C1C5CF
 * mov     eax, [rax+90h]
 * lea     rdi, [rax+rcx]
 * add     rdi, r15
 * lea     rbx, [rax+r15]
 * jmp     short loc_140C1C5BF
 * xor     eax, eax
 * cmp     [rbx+0Ch], eax
 * jz      short loc_140C1C5C4
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      short loc_140C1C5C4
 * mov     rdx, [rax+r15]
 * test    rdx, rdx
 * jz      short loc_140C1C5BB
 * mov     r8d, 8000000Fh
 * lea     rcx, [rsp+2568h+var_1790]
 * call    sub_140BECA04
 * mov     r14, [rsp+2568h+var_1790]
 * mov     edx, 80000000h
 * lea     ecx, [rax+rdx]
 * test    edx, ecx
 * jnz     short loc_140C1C5BB
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C1C786
 * add     rbx, 14h
 * cmp     rbx, rdi
 * jnz     short loc_140C1C572
 * mov     rdi, r14
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rax, [r14+568h]
 * lea     rdx, [rsp+2568h+var_1268]
 * mov     rcx, [rax+20h]
 * mov     rax, [r14+210h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+2568h+var_1260]
 * test    rax, rax
 * jz      short loc_140C1C627
 * mov     [r14+9C8h], rax
 * mov     rax, [r14+208h]
 * mov     rcx, [rsp+2568h+var_1260]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C1C7A3
 * xor     eax, eax
 * mov     r10d, 0C000007Bh
 * mov     rbx, r12
 * lea     r13d, [rax+1]
 * cmp     [r14+918h], eax
 * jnz     loc_140C10CB0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], rbx
 * add     rax, r14
 * mov     [r14+920h], rax
 * xor     eax, eax
 * mov     [r14+928h], rax
 * mov     qword ptr [r14+930h], 105h
 * movsxd  rax, r10d
 * mov     [r14+938h], rax
 * mov     [r14+918h], r13d
 * mov     ecx, [r14+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C1C79C
 * test    dword ptr [r14+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rbx
 * jz      loc_140C1C79C
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r13b, cl
 * jz      loc_140C1C79C
 * mov     ecx, [r14+0A74h]
 * mov     eax, [r14+804h]
 * mov     r9, [r14+838h]
 * sub     eax, ecx
 * mov     r8, [r14+0A78h]
 * lea     rdx, [r14+rcx]
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * cmp     rdx, rdi
 * jz      short loc_140C1C726
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, rdi
 * jnz     short loc_140C1C700
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C1C79C
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C1C774
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140BF1384
 * jmp     short loc_140C1C79C
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     r13d, 1
 * xor     eax, eax
 * jmp     loc_140C10CB0
 * mov     eax, [rax+50h]
 * mov     [r14+9C0h], eax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C1C7BF
 * mov     r12, [rsp+2568h+NtHeaders]
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140C1CA76
 * mov     eax, [rdi+9DCh]
 * test    al, al
 * jns     loc_140C1CA76
 * mov     r15d, [rdi+804h]
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * sub     dword ptr [rsp+2568h+var_24F8], r9d
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C1C8EB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C10CA2
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C1C8DD
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C1C867
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C1C857
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1C877
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1C86D
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1C8C7
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C1C8BE
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C1C8BE
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C1C8D6
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C1C8CE
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C1C8F4
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r13d, 1
 * lea     r10, [rbx+r15]
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C10CA8
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r10
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C1C91E
 * test    ecx, ecx
 * jz      short loc_140C1C93B
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1C931
 * xor     eax, eax
 * mov     dword ptr [r10], 2Ah ; '*'
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C1C95A
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1C958
 * mov     edx, dword ptr [rsp+2568h+var_24F8]
 * btr     ecx, 1Fh
 * mov     [r10+14h], ecx
 * mov     [r10+20h], r9d
 * mov     [r10+24h], edx
 * add     [rdi+848h], edx
 * mov     r8d, [rdi+834h]
 * mov     r15, [rdi+838h]
 * mov     r11d, r9d
 * add     r11, rdi
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     r9, r11
 * mov     rax, r11
 * lea     rcx, [r11+rdx]
 * cmp     r11, rcx
 * jnb     short loc_140C1C9BC
 * mov     [rsp+2568h+NtHeaders], r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1C9B0
 * mov     r14d, edx
 * mov     rbx, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C1CA2C
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C1C9DA
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_1FB0], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C1C9D5
 * mov     edx, dword ptr [rsp+2568h+var_24F8]
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C1CA4F
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C1CA3A
 * test    edx, edx
 * jz      short loc_140C1CA68
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1CA53
 * mov     [r10+18h], rbx
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     short loc_140C1CA7C
 * mov     r13d, 1
 * cmp     [rsp+2568h+arg_10], r13d
 * jbe     loc_140C019BA
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mov     ecx, [rdi+82Ch]
 * mul     rdx
 * mov     [rsp+2568h+var_1730], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     [rdi+840h], edx
 * jmp     loc_140C019BA
 * mov     eax, [rsp+2568h+arg_0]
 * cmp     eax, 6
 * jbe     loc_140C1D422
 * lea     r9, KiTimerDispatch
 * mov     rbx, r12
 * sub     eax, 7
 * jz      loc_140C1D673
 * sub     eax, 1
 * jz      loc_140C1D665
 * sub     eax, 1
 * jz      loc_140C1D657
 * rdtsc
 * shl     rdx, 20h
 * mov     r12, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1720], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, [rdi+858h]
 * cmp     rcx, 8
 * jnb     loc_140C1D243
 * cmp     eax, 3
 * jz      loc_140C1D232
 * cmp     eax, 4
 * jz      loc_140C1D232
 * cmp     eax, 7
 * jz      loc_140C1D232
 * xor     eax, eax
 * lea     r8, [rsp+2568h+var_2030]
 * lea     rdx, [rsp+2568h+var_E90]
 * mov     rcx, r9
 * mov     r15d, eax
 * or      r12, 0FFFFFFFFFFFFFFFFh
 * call    RtlLookupFunctionTable
 * mov     [rsp+2568h+var_EA0], rax
 * mov     r13, rbx
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    rax, rax
 * jz      loc_140C1CD20
 * mov     r14, [rsp+2568h+var_1368]
 * xor     eax, eax
 * mov     [rsp+2568h+var_E78], rax
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r14, r14
 * jz      loc_140C1CCB6
 * mov     rax, [rsp+2568h+var_E90]
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140C1CCB6
 * xor     eax, eax
 * mov     [rsp+2568h+var_E78], r14
 * mov     [rsp+2568h+var_E70], rax
 * lea     rdx, [rsp+2568h+var_E90]; ImageBase
 * mov     eax, [rsp+2568h+var_1360]
 * lea     rcx, KiTimerDispatch; ControlPc
 * mov     [rsp+2568h+var_E68], eax
 * xor     r8d, r8d; HistoryTable
 * xor     eax, eax
 * mov     [rsp+2568h+var_E64], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+2568h+var_E98], rax
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    rdx, rdx
 * jz      short loc_140C1CCB6
 * sub     edx, dword ptr [rsp+2568h+var_E90]
 * mov     r9d, eax
 * mov     r8d, [r14]
 * sub     r8d, 1
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * js      short loc_140C1CCA2
 * mov     [rsp+2568h+NtHeaders], rbx
 * lea     ecx, [r8+r9]
 * mov     ebx, edx
 * sar     ecx, 1
 * sub     ebx, [r14+rcx*8+8]
 * jns     short loc_140C1CC93
 * test    ecx, ecx
 * jz      short loc_140C1CCB6
 * lea     r8d, [rcx-1]
 * jmp     short loc_140C1CC9B
 * test    ebx, ebx
 * jle     short loc_140C1CCA2
 * lea     r9d, [rcx+1]
 * cmp     r8d, r9d
 * jge     short loc_140C1CC7A
 * jmp     short loc_140C1CCB6
 * cmp     r8d, r9d
 * jl      short loc_140C1CCB6
 * inc     rcx
 * lea     rcx, [r14+rcx*8]
 * mov     [rsp+2568h+var_E70], rcx
 * mov     ecx, [rsp+2568h+var_2030]
 * lea     r8, [rsp+2568h+var_1718]
 * mov     r14, [rsp+2568h+var_E90]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rsp+2568h+var_E80], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2568h+var_2030], eax
 * mov     [rsp+2568h+var_24C0], r14
 * lea     rcx, [rax+rax*2]
 * mov     rax, [rsp+2568h+var_EA0]
 * lea     rcx, [rax+rcx*4]
 * lea     rax, KiTimerDispatch
 * mov     [rsp+2568h+var_E88], rcx
 * mov     [rsp+2568h+var_EA8], rax
 * jmp     short loc_140C1CD30
 * mov     r14, [rsp+2568h+var_24C0]
 * mov     r8, [rsp+2568h+var_E80]
 * mov     rbx, [rsp+2568h+var_EA0]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C1CE80
 * cmp     rbx, [rsp+2568h+var_E88]
 * jz      loc_140C1CE80
 * cmp     [rsp+2568h+var_E78], rax
 * jz      loc_140C1CE2D
 * mov     rdx, [rsp+2568h+var_E98]
 * test    rdx, rdx
 * jz      loc_140C1CE80
 * cmp     [rsp+2568h+var_E70], rax
 * jnz     short loc_140C1CD8A
 * mov     [r8], rdx
 * mov     [rsp+2568h+var_E98], rax
 * jmp     loc_140C1CE9E
 * mov     rax, [rsp+2568h+var_E70]
 * mov     r10d, 1
 * mov     ecx, [rax+4]
 * test    r10b, cl
 * jz      short loc_140C1CDBF
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+var_E90]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_E70], rax
 * jmp     loc_140C1CE9E
 * mov     r9d, [rsp+2568h+var_E64]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C21994
 * mov     eax, [rsp+2568h+var_E68]
 * cmp     rcx, rax
 * ja      loc_140C21994
 * mov     rax, [rsp+2568h+var_E78]
 * add     r9d, 4
 * mov     ebx, [rdx+rax]
 * mov     edx, ebx
 * and     edx, r10d
 * mov     [rsp+2568h+var_E64], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2568h+var_E70], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2568h+var_E90]
 * mov     [r8], rax
 * jmp     short loc_140C1CE9E
 * mov     rbx, [rsp+2568h+var_EA0]
 * mov     rdx, [rsp+2568h+var_E90]
 * mov     rcx, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2568h+var_EA8]
 * mov     rcx, rax
 * mov     rdx, [rsp+2568h+var_E90]
 * call    RtlpSameFunction
 * mov     rcx, [rsp+2568h+var_EA0]
 * add     rcx, 0Ch
 * mov     [rsp+2568h+var_EA0], rcx
 * test    rax, rax
 * jnz     short loc_140C1CE93
 * cmp     rcx, [rsp+2568h+var_E88]
 * jnz     short loc_140C1CE2D
 * test    r15, r15
 * jnz     short loc_140C1CEC9
 * mov     rdx, rax
 * mov     r13d, 1
 * jmp     loc_140C1D62B
 * mov     rax, [rsp+2568h+var_E80]
 * mov     [rax], rbx
 * mov     rax, [rsp+2568h+var_1718]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * add     rcx, r14
 * add     rdx, r14
 * cmp     r12, rcx
 * cmova   r12, rcx
 * cmp     r15, rdx
 * jnb     loc_140C1CD28
 * mov     r15, rdx
 * jmp     loc_140C1CD28
 * sub     r15, r12
 * cmp     r15, 1000h
 * ja      short loc_140C1CE85
 * test    dword ptr [rdi+9D8h], 8000000h
 * mov     r8d, eax
 * jz      short loc_140C1CEEB
 * xor     eax, eax
 * mov     r9b, al
 * jmp     short loc_140C1CEFD
 * mov     r8d, [rdi+944h]
 * mov     r9b, 1
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     r10d, [rdi+830h]
 * rdtsc
 * shl     rdx, 20h
 * mov     r11, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rax
 * mov     [rsp+2568h+var_1710], rdx
 * xor     r14d, edx
 * and     r14d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * lea     ecx, [r14+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1708], rdx
 * xor     edx, edx
 * div     rcx
 * mov     r13, rdx
 * test    r8d, r8d
 * jz      loc_140C1D03A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * mul     rbx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1700], rdx
 * and     eax, 1
 * or      edx, 0FFFFFFFFh
 * shl     eax, 0Ch
 * add     eax, 1000h
 * add     r14d, eax
 * lea     eax, [r15+r14]
 * lea     rcx, [rax+8]
 * mov     [rsp+2568h+var_2470], rax
 * mov     rax, [rdi+230h]
 * mov     [rsp+2568h+var_2478], rcx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C1D062
 * mov     rdx, [rsp+2568h+var_2470]
 * mov     r8d, 40h ; '@'
 * mov     rax, [rdi+240h]
 * add     rdx, 0FFFh
 * and     edx, 0FFFFF000h
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     short loc_140C1D029
 * mov     rax, [rdi+238h]
 * mov     rcx, rbx
 * mov     rdx, [rsp+2568h+var_2470]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C1D062
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rbx], rax
 * add     rbx, 8
 * jmp     short loc_140C1D05D
 * mov     rax, [rdi+100h]
 * lea     edx, [r15+r14]
 * neg     r9b
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     ecx, 40h
 * add     rcx, 42h ; 'B'
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rbx, rbx
 * jnz     short loc_140C1D06F
 * inc     dword ptr [rdi+0A60h]
 * xor     eax, eax
 * jmp     loc_140C1D1C0
 * mov     r9d, r13d
 * mov     r8, rbx
 * mov     r11d, 1
 * cmp     r13d, 8
 * jb      short loc_140C1D0C9
 * mov     r10d, r13d
 * mov     rsi, 7010008004002001h
 * shr     r10, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16F8], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r11
 * jnz     short loc_140C1D092
 * test    r9d, r9d
 * jz      short loc_140C1D111
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16F0], rdx
 * xor     rdx, rax
 * or      r10d, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r11
 * shr     rdx, 8
 * add     r9d, r10d
 * jnz     short loc_140C1D100
 * jmp     short loc_140C1D115
 * or      r10d, 0FFFFFFFFh
 * mov     eax, r15d
 * sub     r14d, r13d
 * add     rax, rbx
 * mov     r8d, r13d
 * add     r8, rax
 * cmp     r14d, 8
 * jb      short loc_140C1D172
 * mov     r9d, r14d
 * mov     rsi, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r14d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16E8], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r11
 * jnz     short loc_140C1D13B
 * xor     eax, eax
 * test    r14d, r14d
 * jz      short loc_140C1D1B8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16E0], rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * add     r8, r11
 * shr     rdx, 8
 * add     r14d, r10d
 * jnz     short loc_140C1D1A7
 * xor     eax, eax
 * mov     edx, r13d
 * add     rdx, rbx
 * jnz     short loc_140C1D1CA
 * mov     rdx, rax
 * xor     eax, eax
 * jmp     loc_140C1CE88
 * mov     rcx, rdx
 * cmp     r15d, 8
 * jb      short loc_140C1D1F2
 * mov     ebx, r15d
 * shr     rbx, 3
 * mov     rax, [r12]
 * add     r15d, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r12, 8
 * add     rcx, 8
 * sub     rbx, r11
 * jnz     short loc_140C1D1DA
 * test    r15d, r15d
 * jz      short loc_140C1D20A
 * sub     rcx, r12
 * mov     al, [r12]
 * mov     [rcx+r12], al
 * add     r12, r11
 * add     r15d, r10d
 * jnz     short loc_140C1D1FA
 * mov     rax, [rsp+2568h+var_24C0]
 * mov     [rsp+2568h+var_24C0], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      loc_140C1CE88
 * bts     dword ptr [rdi+9D8h], 8
 * jmp     loc_140C1D64D
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     edx, eax
 * jmp     loc_140C1D62B
 * cmp     eax, 3
 * jz      loc_140C1D635
 * cmp     eax, 4
 * jz      loc_140C1D635
 * cmp     eax, 7
 * jz      loc_140C1D635
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    dword ptr [rdi+9D8h], 8000000h
 * mov     r8d, eax
 * jz      short loc_140C1D284
 * mov     r9b, al
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1D28E
 * mov     r8d, [rdi+944h]
 * mov     r9b, r13b
 * mov     r10d, [rdi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rax
 * mov     [rsp+2568h+var_16D8], rdx
 * xor     r14d, edx
 * and     r14d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * lea     ecx, [r14+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_16D0], rdx
 * xor     edx, edx
 * div     rcx
 * mov     r15, rdx
 * test    r8d, r8d
 * jz      loc_140C1D460
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rbx, rcx
 * mul     rbx
 * xor     eax, edx
 * mov     [rsp+2568h+var_16C8], rdx
 * and     eax, r13d
 * or      edx, 0FFFFFFFFh
 * shl     eax, 0Ch
 * add     eax, 1000h
 * add     r14d, eax
 * lea     eax, [r14+110h]
 * lea     r12, [rax+8]
 * mov     r13d, eax
 * mov     rax, [rdi+230h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140C1D3A0
 * mov     rax, [rdi+240h]
 * lea     rdx, [r13+0FFFh]
 * and     rdx, 0FFFFFFFFFFFFF000h
 * mov     r8d, 40h ; '@'
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     short loc_140C1D399
 * mov     rax, [rdi+238h]
 * mov     edx, r13d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * jmp     short loc_140C1D3B3
 * mov     [rbx], r12
 * add     rbx, 8
 * mov     r12, 7010008004002001h
 * test    rbx, rbx
 * jnz     loc_140C1D48B
 * mov     r13d, 1
 * add     [rdi+0A60h], r13d
 * mov     r12, [rsp+2568h+NtHeaders]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_16A0], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, ecx
 * cmp     ecx, 6
 * ja      loc_140C1CADE
 * cmp     eax, 6
 * jz      loc_140C1D6C7
 * test    eax, eax
 * jz      loc_140C1D6B9
 * sub     eax, 1
 * jz      loc_140C1D6AB
 * sub     eax, 1
 * jz      loc_140C1D69D
 * sub     eax, 1
 * jz      loc_140C1D68F
 * cmp     eax, 1
 * jz      loc_140C1D681
 * lea     rdx, ExpTimerDpcRoutine
 * jmp     loc_140C1D6CE
 * mov     rax, [rdi+100h]
 * lea     edx, [r14+110h]
 * neg     r9b
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     ecx, 40h
 * add     rcx, 42h ; 'B'
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * jmp     loc_140C1D3AA
 * mov     r9d, r15d
 * mov     r8, rbx
 * mov     r13d, 1
 * mov     r11d, 0FFFFFFF8h
 * cmp     r15d, 8
 * jb      short loc_140C1D4E0
 * mov     r10d, r15d
 * shr     r10, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16C0], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r13
 * jnz     short loc_140C1D4AA
 * test    r9d, r9d
 * jz      short loc_140C1D521
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16B8], rdx
 * xor     rdx, rax
 * or      r10d, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r13
 * shr     rdx, 8
 * add     r9d, r10d
 * jnz     short loc_140C1D510
 * jmp     short loc_140C1D525
 * or      r10d, 0FFFFFFFFh
 * mov     r8d, r15d
 * sub     r14d, r15d
 * add     r8, 110h
 * add     r8, rbx
 * cmp     r14d, 8
 * jb      short loc_140C1D578
 * mov     r9d, r14d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r14d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16B0], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r13
 * jnz     short loc_140C1D542
 * test    r14d, r14d
 * jz      short loc_140C1D5B3
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_16A8], rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * add     r8, r13
 * shr     rdx, 8
 * add     r14d, r10d
 * jnz     short loc_140C1D5A4
 * mov     edx, r15d
 * add     rdx, rbx
 * jz      loc_140C1D3C0
 * mov     r8d, 0C8h
 * lea     rcx, KiDpcDispatch
 * lea     rbx, [rdx+48h]
 * mov     r9d, 19h
 * mov     rax, [rcx]
 * add     r8d, r11d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r13
 * jnz     short loc_140C1D5D6
 * xor     eax, eax
 * test    r8d, r8d
 * jz      short loc_140C1D604
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rbx], al
 * add     rbx, r13
 * add     r8d, r10d
 * jnz     short loc_140C1D5F3
 * xor     eax, eax
 * mov     byte ptr [rdx], 13h
 * mov     [rdx+1], r13b
 * mov     [rdx+2], ax
 * lea     rax, [rdx+48h]
 * mov     [rdx+18h], rax
 * xor     eax, eax
 * mov     [rdx+20h], rax
 * mov     [rdx+38h], rax
 * mov     [rdx+10h], rax
 * add     rdx, 48h ; 'H'
 * jnz     short loc_140C1D645
 * test    rdx, rdx
 * jnz     short loc_140C1D64D
 * jmp     loc_140C1D3C0
 * mov     r12, rbx
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C1D3C8
 * bts     dword ptr [rdi+9D8h], 7
 * mov     r12, [rsp+2568h+NtHeaders]
 * jmp     short loc_140C1D6D3
 * lea     rdx, PopThermalZoneDpc
 * mov     eax, 7053h
 * jmp     short loc_140C1D6D3
 * lea     rdx, KiBalanceSetManagerDeferredRoutine
 * mov     eax, 58006A79h
 * jmp     short loc_140C1D6D3
 * lea     rdx, IopIrpStackProfilerDpcRoutine
 * mov     eax, 80007411h
 * jmp     short loc_140C1D6D3
 * lea     rdx, ExpCenturyDpcRoutine
 * mov     eax, 0E2006920h
 * jmp     short loc_140C1D6D3
 * lea     rdx, ExpTimeZoneDpcRoutine
 * mov     eax, 0CA00695Ch
 * jmp     short loc_140C1D6D3
 * lea     rdx, ExpTimeRefreshDpcRoutine
 * mov     eax, 0A00069C5h
 * jmp     short loc_140C1D6D3
 * lea     rdx, CmpLazyFlushDpcRoutine
 * mov     eax, 0E0006BA4h
 * jmp     short loc_140C1D6D3
 * lea     rdx, CmpEnableLazyFlushDpcRoutine
 * mov     eax, 20006D84h
 * jmp     short loc_140C1D6D3
 * lea     rdx, IopTimerDispatch
 * mov     eax, 77D0h
 * xor     ecx, ecx
 * cmp     [rdi+97Ch], ecx
 * jnz     short loc_140C1D6E3
 * mov     [rdi+97Ch], eax
 * mov     rbx, 7010008004002001h
 * mov     rax, rdi
 * mov     [rax+7F8h], rdx
 * or      dword ptr [rdi+9BCh], 0FFFFFFFFh
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C1D70B
 * jmp     short loc_140C1D709
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1698], rdx
 * cmp     [rsp+2568h+arg_8], 3
 * mov     [rdi+980h], eax
 * jnz     short loc_140C1D76A
 * mov     rdx, [rsp+2568h+arg_18]
 * mov     rcx, rdi
 * call    sub_140C21C14
 * mov     rbx, rax
 * mov     [rsp+2568h+var_24C0], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C219C9
 * jmp     short loc_140C1D774
 * xor     eax, eax
 * mov     [rsp+2568h+var_24C0], rax
 * mov     r8d, [rdi+944h]
 * mov     [rdi+0A64h], eax
 * mov     ecx, [rdi+804h]
 * cmp     dword ptr [rdi+858h], 7
 * lea     edx, [rcx+0FFFh]
 * cmovnz  edx, ecx
 * mov     rcx, rdi
 * call    sub_140BF0AF8
 * mov     r14, rax
 * mov     [rsp+2568h+var_2470], rax
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C1D7C1
 * mov     r14d, eax
 * mov     [rsp+2568h+var_2470], rax
 * jmp     loc_140C1D88D
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C1D885
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C1D80A
 * mov     edx, eax
 * shr     rdx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rdx, 1
 * jnz     short loc_140C1D7FA
 * xor     edx, edx
 * test    eax, eax
 * jz      short loc_140C1D81A
 * mov     [rdi], dl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1D810
 * mov     edi, [r14+944h]
 * mov     rbx, r12
 * mov     [r14+944h], ecx
 * cmp     ecx, 3
 * jz      short loc_140C1D86F
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C1D866
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    ecx, ecx
 * jz      short loc_140C1D866
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1D87E
 * mov     rax, [r14+108h]
 * jmp     short loc_140C1D876
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * test    r14, r14
 * jz      loc_140BFFFEE
 * mov     rax, [r14+0AD0h]
 * mov     [rsp+2568h+var_2478], rax
 * xor     eax, eax
 * mov     [r14+0AD0h], rax
 * mov     eax, [r14+0A70h]
 * test    eax, eax
 * jz      loc_140C1E462
 * lea     r13, [r14+rax]
 * mov     r10, [r13+8]
 * mov     [rsp+2568h+var_23F8], r13
 * test    r10, r10
 * jz      loc_140C1DC9A
 * mov     r8d, [r13+10h]
 * mov     rdi, r10
 * add     [r14+848h], r8d
 * mov     rax, r10
 * mov     r9d, [r14+834h]
 * mov     r15, [r14+838h]
 * lea     rcx, [r10+r8]
 * cmp     r10, rcx
 * jnb     short loc_140C1D90A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1D8FE
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C1D988
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C1D92D
 * mov     rcx, rdi
 * sub     rcx, r10
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2568h+var_1690], rdx
 * xor     r9d, edx
 * mov     edx, 1
 * and     r9d, 3Fh
 * cmovz   r9d, edx
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C1D928
 * mov     r14, [rsp+2568h+var_2470]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1D9AF
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C1D999
 * test    r8d, r8d
 * jz      short loc_140C1D9C9
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1D9B4
 * mov     rax, rbx
 * jmp     short loc_140C1D9D0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1D9CE
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140C1DC53
 * cmp     [r13+0], eax
 * jnz     short loc_140C1D9F8
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C1DAC1
 * mov     eax, [r14+9DCh]
 * test    al, 40h
 * jz      loc_140C1DAC1
 * mov     r15, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rdi, rdx
 * lea     rax, [rcx-1]
 * and     rdi, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+2568h+arg_18], rax
 * lea     rax, [rdi-1]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [r14+468h]
 * xor     edx, edx
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C1DA89
 * test    r12d, r12d
 * jnz     short loc_140C1DAB9
 * cmp     r15b, 1
 * ja      short loc_140C1DA8D
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [rdi]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140C1DA4D
 * test    eax, eax
 * js      short loc_140C1DAB9
 * mov     rax, [rsp+2568h+var_2518]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     rdi, rcx
 * mov     [rsp+2568h+var_2518], rax
 * cmp     rax, [rsp+2568h+arg_18]
 * jnz     short loc_140C1DA4D
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140C1DC53
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     eax, [r13+14h]
 * xor     edi, edi
 * mov     r15, [rsp+2568h+NtHeaders]
 * cmp     [r14+918h], edi
 * jnz     short loc_140C1DAF0
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     rax, [r14+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * xor     eax, eax
 * mov     rbx, r15
 * cmp     [r14+918h], eax
 * jnz     loc_140C1DC53
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], rbx
 * add     rax, r14
 * mov     edx, 1
 * mov     [r14+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [r14+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [r14+930h], rax
 * mov     [r14+938h], rcx
 * mov     [r14+918h], edx
 * mov     ecx, [r14+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C1DC53
 * test    dword ptr [r14+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rbx
 * jz      loc_140C1DC53
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    dl, cl
 * jz      loc_140C1DC53
 * mov     ecx, [r14+0A74h]
 * mov     eax, [r14+804h]
 * mov     r9, [r14+838h]
 * sub     eax, ecx
 * mov     r8, [r14+0A78h]
 * lea     rdx, [r14+rcx]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * cmp     rdx, rdi
 * jz      short loc_140C1DBF5
 * mov     [rsp+2568h+NtHeaders], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, rdi
 * jnz     short loc_140C1DBCF
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C1DC53
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C1DC43
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140BF1384
 * mov     rcx, [r13+18h]
 * mov     rax, [r14+108h]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     [r13+8], rax
 * mov     [r13+10h], eax
 * mov     eax, [r14+848h]
 * mov     [r14+848h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C1DC89
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1DC87
 * btr     ecx, 1Fh
 * mov     [r13+14h], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     r11, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1688], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140C1E46C
 * mov     r8d, [r14+830h]
 * lea     r12, [r13+18h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2568h+var_1680], rdx
 * xor     edi, edx
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_1678], rdx
 * xor     edx, edx
 * div     rcx
 * mov     eax, [r14+9D8h]
 * and     eax, 8000000h
 * mov     r15, rdx
 * neg     eax
 * lea     edx, [rdi+0AE8h]
 * mov     rax, [r14+100h]
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * mov     r11, 7010008004002001h
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C1DDA9
 * lea     r12d, [rax+1]
 * add     [r14+0A60h], r12d
 * jmp     loc_140C1E474
 * mov     r8d, r15d
 * mov     rbx, r10
 * cmp     r15d, 8
 * jb      short loc_140C1DDFC
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1670], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C1DDBC
 * mov     r14, [rsp+2568h+var_2470]
 * mov     r9d, 1
 * test    r8d, r8d
 * jz      short loc_140C1DE3D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1668], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r9
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1DE2E
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 0AE8h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C1DE8F
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1660], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, r9
 * jnz     short loc_140C1DE59
 * test    edi, edi
 * jz      short loc_140C1DEC8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1658], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r9
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1DEBA
 * test    r12, r12
 * jz      short loc_140C1DED1
 * mov     [r12], r10
 * mov     edi, r15d
 * add     rdi, r10
 * jz      loc_140C1E46C
 * mov     r11d, 0AE8h
 * mov     [r13+8], rdi
 * mov     [r13+10h], r11d
 * mov     ebx, r11d
 * mov     rcx, r14
 * mov     rdx, rdi
 * mov     r8d, 15Dh
 * mov     r10d, 0FFFFFFF8h
 * mov     rax, [rcx]
 * add     ebx, r10d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r8, r9
 * jnz     short loc_140C1DF00
 * or      r12d, 0FFFFFFFFh
 * test    ebx, ebx
 * jz      short loc_140C1DF2D
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rdx], al
 * add     rdx, r9
 * add     ebx, r12d
 * jnz     short loc_140C1DF1E
 * mov     eax, [rdi+9D8h]
 * mov     r13, 7010008004002001h
 * bts     eax, 12h
 * mov     [rdi+9D8h], eax
 * and     eax, 0FFFFFFFEh
 * mov     [rdi+804h], r11d
 * mov     [rdi+828h], r11d
 * mov     [rdi+9D8h], eax
 * mov     [rdi+0A74h], r11d
 * mov     dword ptr [rsp+2568h+arg_18], eax
 * mov     eax, [rdi+97Ch]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     rax, [rdi+4E0h]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rdi+5B8h]
 * mov     [rsp+2568h+var_24D8], rax
 * mov     dword ptr [rdi+0C4h], 144h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     r11, rdx
 * mov     [rsp+2568h+var_1650], rdx
 * xor     r11, rax
 * jz      short loc_140C1DF9B
 * mov     rax, [rdi+7D8h]
 * lea     rcx, [rdi+7B8h]
 * mov     r13, [rsp+2568h+var_23F8]
 * lea     rbx, [rsp+2568h+var_1150]
 * mov     edx, 20h ; ' '
 * mov     [rsp+2568h+var_24D0], rax
 * mov     eax, [rdi+848h]
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * lea     r15d, [rdx-1Ch]
 * mov     r8d, r15d
 * mov     rax, [rcx]
 * add     edx, r10d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, r9
 * jnz     short loc_140C1E003
 * xor     eax, eax
 * test    edx, edx
 * jz      short loc_140C1E030
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rbx], al
 * add     rbx, r9
 * add     edx, r12d
 * jnz     short loc_140C1E01F
 * xor     eax, eax
 * mov     [rdi+7D8h], rax
 * mov     ecx, 20h ; ' '
 * mov     [rdi+848h], eax
 * mov     rdx, r15
 * lea     rax, [rdi+7B8h]
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140C1E04E
 * test    ecx, ecx
 * jz      short loc_140C1E06B
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, r12d
 * jnz     short loc_140C1E061
 * mov     r10d, [rdi+804h]
 * mov     r9, rdi
 * add     [rdi+848h], r10d
 * mov     rax, rdi
 * mov     r8d, [rdi+834h]
 * mov     r12, [rdi+838h]
 * lea     rcx, [rdi+r10]
 * cmp     rdi, rcx
 * jnb     short loc_140C1E0A2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1E096
 * mov     r15d, r10d
 * mov     rbx, r12
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140C1E124
 * mov     r14d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C1E0C6
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_1648], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r14d
 * add     r15d, 0FFFFFFFFh
 * jnz     short loc_140C1E0C1
 * mov     r14, [rsp+2568h+var_2470]
 * mov     r13, [rsp+2568h+var_23F8]
 * and     r10d, 7Fh
 * mov     r12d, 1
 * cmp     r10d, 8
 * jb      short loc_140C1E151
 * mov     eax, r10d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C1E13B
 * test    r10d, r10d
 * jz      short loc_140C1E16C
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1E156
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * lea     rdx, [rdi+7B8h]
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     r8d, 20h ; ' '
 * mov     [rdi+7D8h], rax
 * add     [rdi+848h], ecx
 * lea     rcx, [rsp+2568h+var_1150]
 * lea     r9d, [r8-1Ch]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140C1E19E
 * test    r8d, r8d
 * jz      short loc_140C1E1CA
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1E1BA
 * mov     [rdi+7D8h], rbx
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140C1E356
 * xor     r9d, r9d
 * mov     rax, rdi
 * mov     ecx, r9d
 * xor     [rax], r11
 * add     ecx, r12d
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140C1E1EA
 * mov     rdx, [rsp+2568h+NtHeaders]
 * add     rax, 0A18h
 * mov     ecx, 144h
 * xor     [rax], r11
 * lea     r8, [rsp+2568h+var_1640]
 * ror     r11, cl
 * lea     rax, [rax-8]
 * mov     [rsp+2568h+var_1640], r11
 * mov     rbx, rdx
 * and     r11d, 3Fh
 * btc     [r8], r11
 * sub     ecx, r12d
 * jz      short loc_140C1E240
 * mov     r11, [rsp+2568h+var_1640]
 * jmp     short loc_140C1E20C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1638], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140C1E29F
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C1E356
 * mov     r11d, dword ptr [rsp+2568h+var_2500]
 * mov     ecx, edi
 * mov     r12d, dword ptr [rsp+2568h+arg_18]
 * mov     r8, rdi
 * mov     r14, [rsp+2568h+var_24D8]
 * mov     r10, rdi
 * mov     rsi, [rsp+2568h+var_2518]
 * mov     r15, rdi
 * ror     r8, cl
 * xor     eax, eax
 * lea     r13d, [rax+19h]
 * mov     eax, r9d
 * add     rax, r10
 * sub     [rdi], rax
 * mov     rcx, [rdi]
 * bt      r12d, 8
 * jb      short loc_140C1E2F7
 * mov     rax, rsi
 * xor     rax, rcx
 * mov     ecx, r14d
 * bswap   rax
 * xor     rax, r8
 * ror     rax, cl
 * xor     rax, r14
 * jmp     short loc_140C1E2FD
 * mov     rax, r8
 * xor     rax, rcx
 * mov     rcx, rdi
 * mov     edx, 0C8h
 * sub     edx, r9d
 * mov     [rcx], rax
 * mov     ecx, [rdi]
 * mov     ebx, ecx
 * mov     eax, r9d
 * not     ecx
 * xor     rdx, rax
 * xor     ebx, 0EFAh
 * ror     rdx, cl
 * lea     eax, [r9+1]
 * xor     r8, rdx
 * mov     cl, bl
 * rol     r8, cl
 * add     rdi, 8
 * add     r8, r15
 * mov     r9d, eax
 * xor     r8, r11
 * cmp     eax, r13d
 * jz      short loc_140C1E340
 * jb      short loc_140C1E2CD
 * mov     r14, [rsp+2568h+var_2470]
 * mov     r12d, 1
 * mov     r13, [rsp+2568h+var_23F8]
 * mov     r11, [r13+8]
 * mov     r9d, [r13+10h]
 * mov     r8, r11
 * add     [r14+848h], r9d
 * mov     rax, r11
 * mov     edi, [r14+834h]
 * mov     r15, [r14+838h]
 * lea     rcx, [r11+r9]
 * cmp     r11, rcx
 * jnb     short loc_140C1E38E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1E382
 * mov     r10d, r9d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C1E3FE
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, edi
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C1E3AC
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edi, eax
 * mov     [rsp+2568h+var_1630], rdx
 * xor     edi, edx
 * and     edi, 3Fh
 * cmovz   edi, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1E3A7
 * mov     r13, [rsp+2568h+var_23F8]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140C1E424
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, edi
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C1E40F
 * test    r9d, r9d
 * jz      short loc_140C1E43E
 * movzx   eax, byte ptr [r8]
 * mov     ecx, edi
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1E429
 * mov     rax, rbx
 * jmp     short loc_140C1E445
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1E443
 * btr     ebx, 1Fh
 * mov     r11, 7010008004002001h
 * mov     [r13+14h], ebx
 * jmp     short loc_140C1E472
 * mov     r11, 7010008004002001h
 * mov     r12d, 1
 * xor     eax, eax
 * bts     dword ptr [r14+9D8h], 14h
 * lea     rcx, [r14+630h]
 * mov     r10d, [r14+0C4h]
 * mov     rdi, r14
 * mov     [r14+0C4h], eax
 * mov     rax, r14
 * add     dword ptr [r14+848h], 630h
 * mov     r8d, [r14+834h]
 * mov     r9, [r14+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C1E4C2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1E4B6
 * mov     rbx, r9
 * mov     esi, 0Ch
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C1E4CF
 * mov     rcx, rdi
 * sub     rcx, r14
 * xor     rcx, r9
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2568h+var_1628], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r12d
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140C1E4CA
 * lea     edx, [rsi+30h]
 * mov     r15d, 0FFFFFFF8h
 * lea     eax, [rsi+6]
 * mov     rsi, 0FFFFFFFFB8797400h
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, r15d
 * sub     rax, r12
 * jnz     short loc_140C1E52F
 * xor     r9d, r9d
 * test    edx, edx
 * jz      short loc_140C1E55F
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1E54B
 * mov     [r14+0C4h], r10d
 * lea     rcx, [rsp+2568h+var_B28]; void *
 * mov     [r14+0A68h], rbx
 * mov     rdx, r14; Src
 * mov     [r14+848h], r9d
 * mov     r8d, 0AE8h; Size
 * mov     [r14+0A60h], r9d
 * mov     rax, [r14+7E8h]
 * mov     [rsp+2568h+var_23F8], rax
 * call    memmove
 * mov     ecx, [r14+9D8h]
 * mov     r10, 7010008004002001h
 * bt      ecx, 1Dh
 * jb      loc_140C1E665
 * mov     r11d, 200000h
 * test    [r14+9DCh], r11d
 * jnz     loc_140C1E665
 * test    r12b, cl
 * jz      loc_140C1E665
 * mov     ecx, [r14+0A74h]
 * mov     eax, [r14+804h]
 * mov     r9, [r14+838h]
 * sub     eax, ecx
 * lea     rdi, [r14+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r8, [rdi+rcx*8]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_1620], rdx
 * xor     rdx, rax
 * mov     [r14+0A78h], rdx
 * jmp     short loc_140C1E652
 * mov     rbx, [rdi]
 * movzx   ecx, dl
 * mov     rax, rbx
 * xor     rax, rdx
 * and     ecx, 3Fh
 * ror     rdx, cl
 * xor     rbx, r9
 * add     rdx, rbx
 * mov     [rdi], rax
 * xor     rdx, 0EFAh
 * add     rdi, 8
 * cmp     rdi, r8
 * jnz     short loc_140C1E62C
 * or      [r14+9DCh], r11d
 * mov     [r14+0A80h], rdx
 * mov     ecx, [r14+97Ch]
 * mov     r12d, [r14+0A74h]
 * mov     dword ptr [rsp+2568h+arg_18], ecx
 * add     r12d, 0FFFFFF38h
 * mov     ecx, [r14+9D8h]
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * mov     rcx, [r14+4E0h]
 * mov     [rsp+2568h+var_2518], rcx
 * mov     rcx, [r14+5B8h]
 * shr     r12d, 3
 * mov     [rsp+2568h+var_24D8], rcx
 * mov     [r14+0C4h], r12d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     r9, rdx
 * mov     [rsp+2568h+var_1618], rdx
 * xor     r9, rax
 * jz      short loc_140C1E6B2
 * mov     eax, [r14+848h]
 * lea     rcx, [r14+7B8h]
 * mov     r13, [r14+7D8h]
 * lea     rdx, [rsp+2568h+var_1130]
 * mov     ebx, 20h ; ' '
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * lea     r10d, [rbx-1Ch]
 * mov     edi, r10d
 * lea     r8d, [rbx-1Fh]
 * mov     rax, [rcx]
 * add     ebx, r15d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r8
 * jnz     short loc_140C1E70F
 * test    ebx, ebx
 * jz      short loc_140C1E738
 * mov     al, [rcx]
 * add     rcx, r8
 * mov     [rdx], al
 * add     rdx, r8
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1E729
 * mov     [r14+7D8h], rdi
 * lea     rax, [r14+7B8h]
 * mov     [r14+848h], edi
 * mov     ecx, 20h ; ' '
 * mov     rdx, r10
 * mov     [rax], rdi
 * add     ecx, r15d
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C1E755
 * test    ecx, ecx
 * jz      short loc_140C1E773
 * mov     [rax], dil
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1E768
 * mov     r8d, [r14+804h]
 * mov     rdi, r14
 * add     [r14+848h], r8d
 * mov     rax, r14
 * mov     r10d, [r14+834h]
 * mov     r15, [r14+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C1E7AA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1E79E
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C1E826
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C1E7CD
 * mov     rcx, rdi
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_1610], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C1E7C8
 * mov     rsi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1E84D
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C1E837
 * xor     r11d, r11d
 * test    r8d, r8d
 * jz      short loc_140C1E86A
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     rdi, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1E855
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * lea     rdx, [r14+7B8h]
 * mov     edi, 20h ; ' '
 * mov     [r14+7D8h], r13
 * add     [r14+848h], ecx
 * lea     rcx, [rsp+2568h+var_1130]
 * lea     r8d, [rdi-1Ch]
 * lea     r13d, [rdi-1Fh]
 * mov     rax, [rcx]
 * add     edi, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r8, r13
 * jnz     short loc_140C1E898
 * test    edi, edi
 * jz      short loc_140C1E8C1
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1E8B2
 * mov     [r14+7D8h], rbx
 * test    dword ptr [r14+9D8h], 20000000h
 * jnz     loc_140C1EA5B
 * mov     rcx, r14
 * mov     eax, r11d
 * mov     r10d, 19h
 * xor     [rcx], r9
 * add     eax, r13d
 * lea     rcx, [rcx+8]
 * cmp     eax, r10d
 * jb      short loc_140C1E8E5
 * mov     [rsp+2568h+var_1608], r9
 * mov     ebx, r12d
 * test    r12d, r12d
 * jz      short loc_140C1E941
 * mov     edx, r12d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], r9
 * lea     rax, [rsp+2568h+var_1608]
 * mov     ecx, ebx
 * lea     rdx, [rdx-8]
 * ror     r9, cl
 * mov     [rsp+2568h+var_1608], r9
 * and     r9d, 3Fh
 * btc     [rax], r9
 * sub     ebx, r13d
 * jz      short loc_140C1E941
 * mov     r9, [rsp+2568h+var_1608]
 * jmp     short loc_140C1E90E
 * mov     r15d, dword ptr [rsp+2568h+var_2500]
 * bt      r15d, 12h
 * jnb     short loc_140C1E99C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1600], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140C1E9A5
 * jmp     loc_140C1EA5B
 * test    r15b, r15b
 * js      loc_140C1EA5B
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     ecx, r14d
 * mov     rsi, [rsp+2568h+var_2518]
 * mov     rdi, r14
 * mov     r9d, r11d
 * ror     rdi, cl
 * mov     r11d, dword ptr [rsp+2568h+arg_18]
 * mov     r8, r14
 * mov     eax, r9d
 * add     rax, r14
 * sub     [r8], rax
 * mov     rax, [r8]
 * bt      r15d, 8
 * jb      short loc_140C1E9F0
 * xor     rax, rsi
 * mov     ecx, r13d
 * bswap   rax
 * xor     rax, rdi
 * ror     rax, cl
 * xor     rax, r13
 * jmp     short loc_140C1E9F3
 * xor     rax, rdi
 * mov     rcx, r8
 * mov     edx, 0C8h
 * sub     edx, r9d
 * mov     [rcx], rax
 * mov     ecx, [r8]
 * mov     ebx, ecx
 * mov     eax, r9d
 * not     ecx
 * xor     rdx, rax
 * xor     ebx, 0EFAh
 * ror     rdx, cl
 * lea     eax, [r9+1]
 * xor     rdi, rdx
 * mov     cl, bl
 * rol     rdi, cl
 * add     r8, 8
 * add     rdi, r14
 * mov     r9d, eax
 * xor     rdi, r11
 * cmp     eax, 19h
 * jnz     short loc_140C1EA45
 * bt      r15d, 12h
 * lea     eax, [r9-19h]
 * cmovnb  eax, r12d
 * add     r10d, eax
 * cmp     r9d, r10d
 * jb      loc_140C1E9C9
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r13d, 1
 * mov     rcx, [rsp+2568h+NtHeaders]; Timer
 * call    KeInitializeTimer
 * cli
 * xor     r10d, r10d
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140C1EA77
 * jmp     short loc_140C1EA75
 * sti
 * cmp     [rsp+2568h+arg_8], 7
 * jnz     loc_140C1F829
 * test    dword ptr [r14+9D8h], 8000000h
 * mov     edi, 20h ; ' '
 * lea     eax, [rdi-1Eh]
 * cmovnz  edi, eax
 * cmp     [r14+944h], r10d
 * jz      short loc_140C1EABD
 * mov     rax, [r14+7E8h]
 * mov     r8d, edi
 * mov     rdx, [rax]
 * lea     rcx, [rax-8]
 * call    MmSetPageProtection
 * jmp     short loc_140C1EAE2
 * mov     rbx, [r14+7E8h]
 * lea     rdx, [rsp+2568h+QuotaCharged]; QuotaCharged
 * mov     rcx, rbx; PoolBlock
 * call    ExQueryPoolBlockSize
 * mov     r8d, edi
 * mov     rdx, rax
 * mov     rcx, rbx
 * call    CmpProtectPool
 * xor     esi, esi
 * mov     r12, 7010008004002001h
 * mov     r8d, esi
 * lea     r14d, [rsi+6]
 * lea     r15d, [rsi+5]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_15F8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140C1EBFA
 * jz      loc_140C1EBE0
 * test    ecx, ecx
 * jz      short loc_140C1EBC6
 * sub     ecx, 1
 * jz      short loc_140C1EBAD
 * sub     ecx, 1
 * jz      short loc_140C1EB93
 * cmp     ecx, 1
 * jz      short loc_140C1EB76
 * mov     [rsp+2568h+var_2024], 67076494h
 * mov     edi, [rsp+2568h+var_2024]
 * rol     edi, 4
 * jmp     loc_140C1ED0D
 * mov     [rsp+2568h+var_2020], 0A8223938h
 * mov     edi, [rsp+2568h+var_2020]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140C1ED0D
 * mov     [rsp+2568h+var_201C], 85B5910Dh
 * mov     edi, [rsp+2568h+var_201C]
 * ror     edi, 2
 * jmp     loc_140C1ED0D
 * mov     [rsp+2568h+var_2018], 0B2AD31A1h
 * mov     edi, [rsp+2568h+var_2018]
 * rol     edi, 1
 * jmp     loc_140C1ED0D
 * mov     [rsp+2568h+var_2014], 0D098D0D8h
 * mov     edi, [rsp+2568h+var_2014]
 * ror     edi, 6
 * jmp     loc_140C1ED0D
 * mov     [rsp+2568h+var_2010], 288C49EDh
 * mov     edi, [rsp+2568h+var_2010]
 * ror     edi, 5
 * jmp     loc_140C1ED0D
 * sub     ecx, r14d
 * jz      loc_140C1ECF5
 * sub     ecx, 1
 * jz      loc_140C1ECDE
 * sub     ecx, 1
 * jz      loc_140C1ECC7
 * cmp     ecx, 1
 * jz      loc_140C1ECAD
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2568h+var_15F0], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140C1ED0D
 * mov     [rsp+2568h+var_200C], 0B0869E85h
 * mov     edi, [rsp+2568h+var_200C]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140C1ED0D
 * mov     [rsp+2568h+var_2008], 64664142h
 * mov     edi, [rsp+2568h+var_2008]
 * ror     edi, 8
 * jmp     short loc_140C1ED0D
 * mov     [rsp+2568h+var_2004], 82C6A6D8h
 * mov     edi, [rsp+2568h+var_2004]
 * rol     edi, 7
 * jmp     short loc_140C1ED0D
 * mov     [rsp+2568h+var_2000], 4E574672h
 * mov     edi, [rsp+2568h+var_2000]
 * xor     edi, r14d
 * ror     edi, 18h
 * mov     eax, r8d
 * lea     rcx, cs:140000000h
 * add     r8d, r13d
 * mov     rva dword_140E0F310[rcx+rax*4], edi
 * cmp     r8d, 10h
 * jb      loc_140C1EAF9
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     rdi, r14
 * mov     rax, r14
 * mov     r8d, [r14+804h]
 * mov     r9d, [r14+834h]
 * mov     r11, [r14+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C1ED6A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1ED5E
 * mov     r10d, r8d
 * xor     edx, edx
 * shr     r10d, 7
 * mov     rbx, r11
 * test    r10d, r10d
 * jz      short loc_140C1EDCF
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C1ED80
 * mov     rcx, rdi
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     eax, edx
 * mov     [rsp+2568h+var_15E8], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1ED7B
 * xor     edx, edx
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1EDF6
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C1EDE0
 * test    r8d, r8d
 * jz      short loc_140C1EE10
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1EDFB
 * mov     r12d, 4
 * mov     cs:qword_140FC7A50, rbx
 * mov     dword ptr [rsp+2568h+arg_18], r12d
 * lea     rax, [rsp+2568h+var_14B8]
 * mov     ecx, r12d
 * mov     [rsp+2568h+var_14C0], rdx
 * mov     [rax], dl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1EE38
 * mov     edi, edx
 * mov     [rsp+2568h+arg_8], edx
 * cmp     [r14+82Ch], edx
 * jbe     loc_140C1F098
 * mov     r9d, [rsp+2568h+var_14B8]
 * mov     r11d, dword ptr [rsp+2568h+var_14C0+4]
 * mov     r15d, dword ptr [rsp+2568h+var_14C0]
 * jmp     short loc_140C1EE74
 * xor     edx, edx
 * mov     rax, [r14+0AC0h]
 * mov     r8, r14
 * test    rax, rax
 * mov     r10d, edx
 * cmovnz  r8, rax
 * mov     [rsp+2568h+arg_18], r8
 * mov     ebx, [r8+828h]
 * add     rbx, r8
 * test    r15d, r15d
 * jz      short loc_140C1EEAD
 * cmp     r11d, edi
 * ja      short loc_140C1EEAD
 * mov     ebx, r9d
 * mov     r10d, r11d
 * add     rbx, r8
 * cmp     r10d, edi
 * jz      loc_140C1EFC6
 * mov     r9d, edi
 * mov     r14d, 2
 * sub     r9d, r10d
 * mov     r10d, edi
 * mov     rdi, 0AAAAAAAAAAAAAAABh
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C1EF8F
 * sub     ecx, 6
 * jz      loc_140C1EF81
 * sub     ecx, 1
 * jz      loc_140C1EF75
 * sub     ecx, r14d
 * jz      short loc_140C1EF6A
 * sub     ecx, 12h
 * jz      short loc_140C1EF64
 * sub     ecx, r14d
 * jz      short loc_140C1EF39
 * sub     ecx, 3
 * jz      short loc_140C1EF13
 * cmp     ecx, 0Ah
 * jz      loc_140C1EF8F
 * mov     eax, 30h ; '0'
 * jmp     loc_140C1EFA3
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C1EFA3
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rdi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C1EFA3
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C1EF79
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C1EFA3
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C1EFA3
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C1EFA3
 * mov     ecx, [rbx+10h]
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r9, r13
 * jnz     loc_140C1EECF
 * mov     r14, [rsp+2568h+var_2470]
 * mov     edi, [rsp+2568h+arg_8]
 * mov     r8, [rsp+2568h+arg_18]
 * mov     r9d, ebx
 * mov     dword ptr [rsp+2568h+var_14C0], r13d
 * sub     r9d, r8d
 * mov     dword ptr [rsp+2568h+var_14C0+4], r10d
 * mov     [rsp+2568h+var_14B8], r9d
 * mov     r15d, r13d
 * movsxd  rcx, dword ptr [rbx]
 * mov     r11d, r10d
 * cmp     ecx, 3
 * jz      short loc_140C1F068
 * cmp     ecx, 26h ; '&'
 * ja      short loc_140C1F007
 * mov     rdx, 4000200204h
 * bt      rdx, rcx
 * jb      short loc_140C1F068
 * cmp     ecx, 20h ; ' '
 * jnz     short loc_140C1F016
 * mov     eax, [rbx+28h]
 * test    r13b, al
 * jz      short loc_140C1F073
 * jmp     short loc_140C1F070
 * cmp     ecx, 7
 * jnz     short loc_140C1F021
 * add     r12d, [rbx+18h]
 * jmp     short loc_140C1F073
 * cmp     ecx, 21h ; '!'
 * jnz     short loc_140C1F073
 * mov     rcx, [rbx+20h]
 * lea     rdx, [rbx+30h]
 * mov     eax, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rax, 0FFFh
 * add     rcx, rax
 * shr     rcx, 0Ch
 * lea     rax, [rcx+rcx*4]
 * lea     rbx, [rdx+rax*4]
 * jmp     short loc_140C1F061
 * mov     al, [rdx+0Fh]
 * mov     ecx, r12d
 * inc     r12d
 * test    al, al
 * cmovs   r12d, ecx
 * add     rdx, 14h
 * cmp     rdx, rbx
 * jnz     short loc_140C1F04E
 * jmp     short loc_140C1F073
 * add     r12d, r13d
 * cmp     ecx, 2
 * jnz     short loc_140C1F073
 * add     r12d, r13d
 * add     edi, r13d
 * mov     [rsp+2568h+arg_8], edi
 * cmp     edi, [r14+82Ch]
 * jb      loc_140C1EE72
 * mov     dword ptr [rsp+2568h+arg_18], r12d
 * mov     r15d, 5
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_15E0], rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rbx, rax
 * cmp     ebx, r15d
 * ja      loc_140C1F1C5
 * jz      loc_140C1F1A8
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C1F185
 * sub     eax, 1
 * jz      short loc_140C1F165
 * sub     eax, 1
 * jz      short loc_140C1F148
 * cmp     eax, 1
 * jz      short loc_140C1F125
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FFC], eax
 * mov     r8d, [rsp+2568h+var_1FFC]
 * jmp     short loc_140C1F17D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FF8], eax
 * mov     r8d, [rsp+2568h+var_1FF8]
 * jmp     loc_140C1F307
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1FF4], eax
 * mov     r8d, [rsp+2568h+var_1FF4]
 * jmp     loc_140C1F30A
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FF0], eax
 * mov     r8d, [rsp+2568h+var_1FF0]
 * rol     r8d, cl
 * jmp     loc_140C1F30D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FEC], eax
 * mov     r8d, [rsp+2568h+var_1FEC]
 * jmp     loc_140C1F307
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_1FE8], eax
 * mov     r8d, [rsp+2568h+var_1FE8]
 * jmp     loc_140C1F30A
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C1F2E9
 * sub     eax, 1
 * jz      loc_140C1F2CC
 * sub     eax, 1
 * jz      loc_140C1F2B2
 * cmp     eax, 1
 * jz      loc_140C1F292
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rdi
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     [rsp+2568h+var_15D8], rdx
 * xor     r8d, edx
 * mov     eax, r9d
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     edi, r8d
 * add     ebx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ebx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     edi, eax
 * mov     eax, r9d
 * mul     r8d
 * add     edi, 41h ; 'A'
 * mov     eax, r9d
 * or      edi, ebx
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * shl     edi, 8
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, edi
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * mov     rdi, 7010008004002001h
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     short loc_140C1F30D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FE4], eax
 * mov     r8d, [rsp+2568h+var_1FE4]
 * jmp     short loc_140C1F307
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1FE0], eax
 * mov     r8d, [rsp+2568h+var_1FE0]
 * jmp     short loc_140C1F30A
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FDC], eax
 * mov     r8d, [rsp+2568h+var_1FDC]
 * jmp     loc_140C1F17D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FD8], eax
 * mov     r8d, [rsp+2568h+var_1FD8]
 * xor     r8d, ebx
 * ror     r8d, cl
 * mov     rax, [r14+100h]
 * mov     ecx, 40h ; '@'
 * mov     edx, r12d
 * shl     rdx, 6
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2518], rax
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140C21A1B
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * xor     ecx, ecx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_15D0], rdx
 * xor     rbx, rax
 * call    ExGenRandom
 * mov     eax, eax
 * xor     rax, rbx
 * mov     [rsp+2568h+var_15C8], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * xor     ecx, ecx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2568h+var_15C0], rdx
 * xor     rbx, rax
 * call    ExGenRandom
 * mov     ecx, eax
 * mov     rax, 410410410410411h
 * xor     rcx, rbx
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 5
 * imul    rax, 3Fh ; '?'
 * sub     rcx, rax
 * add     ecx, r13d
 * mov     [rsp+2568h+var_1FD4], ecx
 * xor     ecx, ecx
 * mov     [r15+8], rcx
 * mov     [r15+10h], rcx
 * mov     word ptr [r15+18h], 1000h
 * mov     rax, [rsp+2568h+var_15C8]
 * mov     [r15+20h], rax
 * mov     eax, [rsp+2568h+var_1FD4]
 * mov     [r15+28h], eax
 * mov     [r15+2Ch], ecx
 * call    MmStrongCodeGuaranteesEnforced
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140C1F420
 * call    sub_140C222D4
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140C1F420
 * or      [r15+2Ch], r13d
 * test    byte ptr [rsp+2568h+var_21C8], 10h
 * jz      short loc_140C1F42F
 * or      dword ptr [r15+2Ch], 4
 * mov     edi, r13d
 * mov     [rsp+2568h+var_14C0], r9
 * lea     rax, [rsp+2568h+var_14B8]
 * mov     ecx, 4
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1F447
 * mov     [rsp+2568h+var_1FD0], r9d
 * mov     ecx, r9d
 * mov     r13, r9
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * mov     r11, r9
 * mov     [rsp+2568h+var_24D8], r9
 * mov     edx, 1001h
 * mov     dword ptr [rsp+2568h+var_2500], r9d
 * cmp     [r14+82Ch], r9d
 * jbe     loc_140C1F692
 * mov     r12d, 1
 * mov     rax, [r14+0AC0h]
 * mov     r8, r14
 * test    rax, rax
 * cmovnz  r8, rax
 * xor     eax, eax
 * mov     ebx, [r8+828h]
 * add     rbx, r8
 * cmp     dword ptr [rsp+2568h+var_14C0], eax
 * jz      short loc_140C1F4CD
 * cmp     dword ptr [rsp+2568h+var_14C0+4], ecx
 * ja      short loc_140C1F4CD
 * mov     ebx, [rsp+2568h+var_14B8]
 * mov     r9d, dword ptr [rsp+2568h+var_14C0+4]
 * add     rbx, r8
 * cmp     r9d, ecx
 * jz      loc_140C1F5EC
 * mov     r10d, ecx
 * mov     r14d, 2
 * sub     r10d, r9d
 * mov     r15, 0AAAAAAAAAAAAAAABh
 * mov     r9d, ecx
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C1F5AF
 * sub     ecx, 6
 * jz      loc_140C1F5A1
 * sub     ecx, 1
 * jz      loc_140C1F595
 * sub     ecx, r14d
 * jz      short loc_140C1F58A
 * sub     ecx, 12h
 * jz      short loc_140C1F584
 * sub     ecx, r14d
 * jz      short loc_140C1F559
 * sub     ecx, 3
 * jz      short loc_140C1F533
 * cmp     ecx, 0Ah
 * jz      loc_140C1F5AF
 * mov     eax, 30h ; '0'
 * jmp     loc_140C1F5C3
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C1F5C3
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r15
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C1F5C3
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C1F599
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C1F5C3
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C1F5C3
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C1F5C3
 * mov     ecx, [rbx+10h]
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r10, r12
 * jnz     loc_140C1F4EF
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r15, [rsp+2568h+var_2518]
 * mov     edx, 1001h
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     eax, ebx
 * mov     dword ptr [rsp+2568h+var_14C0], r12d
 * sub     eax, r8d
 * mov     dword ptr [rsp+2568h+var_14C0+4], r9d
 * mov     [rsp+2568h+var_14B8], eax
 * mov     eax, [rbx]
 * cmp     eax, 3
 * jz      loc_140C20125
 * mov     r10d, 2
 * cmp     eax, r10d
 * jz      loc_140C20125
 * cmp     eax, 9
 * jnz     loc_140C1FB18
 * mov     rdx, [rbx+8]
 * mov     rcx, r14
 * mov     r8d, edi
 * shl     r8, 6
 * mov     [r8+r15+8], rdx
 * lea     r9, [r8+20h]
 * mov     eax, [rbx+10h]
 * add     r9, r15
 * mov     [r8+r15+10h], rax
 * mov     word ptr [r8+r15+18h], 1001h
 * mov     r8d, [r8+r15+10h]
 * call    sub_14051C5AC
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * add     edi, r12d
 * mov     r11, [rsp+2568h+var_24D8]
 * xor     r9d, r9d
 * add     ecx, r12d
 * mov     edx, 1001h
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, [r14+82Ch]
 * jb      loc_140C1F48C
 * mov     r12d, dword ptr [rsp+2568h+arg_18]
 * lock or [rsp+2568h+var_2568], r9d
 * mov     cs:MaxDataSize, r14
 * lea     rcx, MaxDataSize
 * mov     ebx, 8
 * mov     eax, edi
 * shl     rax, 6
 * mov     r8d, ebx
 * mov     [rax+r15+8], rcx
 * lea     r9, [rax+20h]
 * mov     [rax+r15+10h], rbx
 * add     r9, r15
 * mov     [rax+r15+18h], dx
 * mov     rdx, rcx
 * mov     rcx, r14
 * call    sub_14051C5AC
 * mov     rax, cs:MaxDataSize
 * lea     r13d, [rbx-7]
 * mov     ecx, 0FFFFF000h
 * lea     r9, [r15+20h]
 * add     edi, r13d
 * mov     r8d, edi
 * shl     r8, 6
 * add     r9, r8
 * mov     [r8+r15+8], rax
 * mov     eax, [r14+804h]
 * mov     rdx, cs:MaxDataSize
 * and     rax, rcx
 * mov     [r8+r15+10h], rax
 * mov     rcx, r14
 * mov     word ptr [r8+r15+18h], 1001h
 * mov     r8d, [r8+r15+10h]
 * call    sub_14051C5AC
 * lea     rdx, qword_140FC7A50
 * mov     r8d, ebx
 * lea     eax, [rdi+r13]
 * mov     rcx, r14
 * shl     rax, 6
 * mov     [rax+r15+8], rdx
 * lea     r9, [rax+20h]
 * mov     [rax+r15+10h], rbx
 * add     r9, r15
 * mov     word ptr [rax+r15+18h], 1001h
 * call    sub_14051C5AC
 * test    r12d, r12d
 * jz      loc_140C1F811
 * lea     r9, [r15+8]
 * mov     r10d, r12d
 * mov     rdi, [r9]
 * mov     r8d, [r9+8]
 * mov     rax, rdi
 * lea     rcx, [rdi+r8]
 * cmp     rdi, rcx
 * jnb     short loc_140C1F788
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1F77C
 * mov     rbx, [rsp+2568h+var_15C8]
 * mov     rdx, rdi
 * and     rdx, 0FFFFFFFFFFFFF000h
 * add     rdx, 1000h
 * sub     edx, edi
 * cmp     r8d, edx
 * cmovb   edx, r8d
 * sub     r8d, edx
 * cmp     edx, 8
 * jb      short loc_140C1F7D2
 * movzx   ecx, byte ptr [rsp+2568h+var_1FD4]
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * add     edx, 0FFFFFFF8h
 * ror     rbx, cl
 * add     rdi, 8
 * sub     rax, r13
 * jnz     short loc_140C1F7C0
 * test    edx, edx
 * jz      short loc_140C1F7EF
 * movzx   ecx, byte ptr [rsp+2568h+var_1FD4]
 * movzx   eax, byte ptr [rdi]
 * add     rdi, r13
 * xor     rbx, rax
 * ror     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1F7DE
 * test    r8d, r8d
 * jnz     short loc_140C1F790
 * mov     [r9-8], rbx
 * add     r9, 40h ; '@'
 * sub     r10, r13
 * jnz     loc_140C1F769
 * mov     r14, [rsp+2568h+var_2470]
 * lea     ebx, [r8+8]
 * mov     rcx, r15; P
 * test    byte ptr [rsp+2568h+var_21C8], bl
 * jz      loc_140C201B3
 * call    ExFreePool
 * xor     r10d, r10d
 * mov     rax, [rsp+2568h+var_2478]
 * test    rax, rax
 * jz      short loc_140C1F849
 * mov     rcx, rax
 * mov     rax, [rsp+2568h+var_A20]
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * rdtsc
 * mov     r15, [rsp+2568h+var_330]
 * mov     rbx, 7010008004002001h
 * shl     rdx, 20h
 * mov     r11d, 0Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r12, rax
 * mov     [rsp+2568h+var_21C8], rdx
 * xor     r12, rdx
 * test    [rsp+2568h+var_150], 8000000h
 * jz      short loc_140C1F8D1
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rdx
 * mov     [rsp+2568h+var_15B0], rdx
 * xor     r15, rax
 * and     r15, r11
 * shl     r15, 4
 * add     r15, [rsp+2568h+var_560]
 * mov     ebx, 28h ; '('
 * lea     rcx, [rsp+2568h+var_210]
 * lea     rdx, [rsp+2568h+var_10D0]
 * lea     edi, [rbx-23h]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r13
 * jnz     short loc_140C1F8E9
 * test    ebx, ebx
 * jz      short loc_140C1F912
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1F903
 * test    [rsp+2568h+var_150], 4000h
 * jnz     short loc_140C1F92D
 * cmp     [rsp+2568h+var_210], r10d
 * jnz     loc_140C20891
 * test    [rsp+2568h+var_150], 20000000h
 * jnz     loc_140C20E23
 * mov     al, [rsp+2568h+var_1E8]
 * mov     r8, r12
 * sub     al, r13b
 * xor     r8, r14
 * movzx   r9d, al
 * mov     r10d, 3Fh ; '?'
 * sub     r10d, r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2568h+var_15A8], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r10
 * lea     edi, [r9+rdx]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rbx, rcx
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2568h+var_15A0], rdx
 * xor     edx, edx
 * div     r10
 * add     edx, r9d
 * cmp     edx, edi
 * jz      short loc_140C1F995
 * mov     r14, [rsp+2568h+var_380]
 * xor     r10d, r10d
 * mov     eax, edi
 * mov     rdi, [rsp+2568h+var_378]
 * bts     r8, rax
 * mov     eax, edx
 * btr     r8, rax
 * mov     [rsp+2568h+arg_18], rdi
 * cmp     [rsp+2568h+var_1E4], 3
 * jnz     loc_140C20203
 * mov     r13, [rsp+2568h+var_23F8]
 * test    r13, r13
 * jz      loc_140C201FD
 * mov     rax, [rsp+2568h+var_7B8]
 * mov     byte ptr [rdi], 13h
 * mov     byte ptr [rdi+1], 1
 * mov     [rdi+2], r10w
 * mov     [rdi+18h], rax
 * mov     [rdi+20h], r13
 * mov     [rdi+38h], r10
 * mov     [rdi+10h], r10
 * mov     [rdi+28h], r8
 * mov     r8, [r13+0]
 * mov     edx, [r13+10h]
 * mov     rcx, [r13+8]
 * mov     rax, [rsp+2568h+var_7C8]
 * call    KeGuardDispatchICall
 * mov     r8, [r13+0]
 * mov     rcx, r13
 * rol     rcx, 11h
 * mov     r9, 7010008004002001h
 * xor     rcx, r13
 * mov     rax, r9
 * mul     rcx
 * mov     ecx, 4
 * mov     [rsp+2568h+var_1598], rdx
 * xor     rdx, rax
 * lea     rax, [r13+18h]
 * mov     rbx, rdx
 * xor     r10d, r10d
 * lea     r13d, [rcx-3]
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * rol     rbx, cl
 * sub     ecx, r13d
 * jnz     short loc_140C1FA8B
 * lea     r11d, [rcx+0Fh]
 * and     dl, r11b
 * cmp     dl, 7
 * jnb     loc_140C2021F
 * mov     rax, r9
 * mov     rcx, r8
 * rol     rcx, 11h
 * lea     r9d, [r11-9]
 * xor     rcx, r8
 * mul     rcx
 * mov     [rsp+2568h+var_1590], rdx
 * xor     rdx, rax
 * add     rbx, rdx
 * lea     rax, [r8+28h]
 * movsx   edx, word ptr [r8+8]
 * xor     [rax], rbx
 * mov     ecx, r9d
 * rol     rbx, cl
 * lea     rax, [rax-8]
 * sub     r9d, r13d
 * jnz     short loc_140C1FAD5
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * test    edx, edx
 * jz      loc_140C2021F
 * movsxd  r9, edx
 * add     r9, 5
 * lea     r9, [r8+r9*8]
 * xor     [r9], rbx
 * mov     ecx, edx
 * rol     rbx, cl
 * lea     r9, [r9-8]
 * sub     edx, r13d
 * jnz     short loc_140C1FB02
 * jmp     loc_140C2021F
 * cmp     eax, 20h ; ' '
 * jnz     loc_140C1FD08
 * mov     eax, [rbx+28h]
 * test    r12b, al
 * jz      loc_140C1F66E
 * mov     rax, [rbx+8]
 * mov     r9d, 10h
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+8], rax
 * lea     r8, [rcx+20h]
 * mov     eax, [rbx+10h]
 * add     r8, r15
 * mov     [rcx+r15+10h], rax
 * mov     [rcx+r15+18h], dx
 * lea     rdx, [rbx+18h]
 * mov     rcx, r10
 * mov     rax, [rdx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     rcx, r12
 * jnz     short loc_140C1FB5E
 * xor     r10d, r10d
 * test    r9d, r9d
 * jz      short loc_140C1FB8E
 * mov     al, [rdx]
 * add     rdx, r12
 * mov     [r8], al
 * add     r8, r12
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1FB7D
 * mov     rcx, [rbx+8]
 * test    rcx, rcx
 * jz      short loc_140C1FBC7
 * cmp     rcx, r13
 * jb      short loc_140C1FBA6
 * cmp     rcx, r11
 * jnb     short loc_140C1FBA6
 * mov     r12, r13
 * jmp     short loc_140C1FBCA
 * mov     rax, [r14+218h]
 * lea     rdx, [rsp+2568h+var_15B8]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_24D8]
 * mov     r12, rax
 * jmp     short loc_140C1FBCA
 * mov     r12, r10
 * mov     eax, [rbx+28h]
 * test    al, 4
 * jz      short loc_140C1FC11
 * mov     eax, edi
 * shl     rax, 6
 * mov     word ptr [rax+r15+18h], 100Ah
 * mov     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     r11, [rsp+2568h+var_24D8]
 * shr     rax, 0Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+30h], rax
 * mov     r12d, 1
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * add     edi, r12d
 * jmp     loc_140C1F66E
 * test    r12, r12
 * jz      short loc_140C1FC75
 * mov     rax, [r14+208h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r8d, [rbx+8]
 * mov     rdx, r12; BaseOfImage
 * sub     r8d, r12d; VirtualAddress
 * mov     [rsp+2568h+var_24D8], rax
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      short loc_140C1FC59
 * test    dword ptr [rax+24h], 20000000h
 * jz      short loc_140C1FC59
 * mov     eax, edi
 * shl     rax, 6
 * or      byte ptr [rax+r15+2Fh], 80h
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     r13, r12
 * mov     r11d, [rax+50h]
 * add     r11, r12
 * mov     [rsp+2568h+var_24D8], r11
 * jmp     short loc_140C1FBFF
 * mov     r9, [rbx+8]; BugCheckParameter3
 * mov     rax, 0FFFFF78000000000h
 * cmp     r9, rax
 * jb      short loc_140C1FC9B
 * mov     rax, 0FFFFF78000001000h
 * cmp     r9, rax
 * jb      loc_140C1FBFF
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      loc_140C1FBFF
 * cmp     eax, 1000h
 * ja      loc_140C219F3
 * mov     eax, edi
 * shl     rax, 6
 * mov     word ptr [rax+r15+18h], 1009h
 * mov     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * shr     rax, 0Ch
 * mov     r12d, 1
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+30h], rax
 * mov     ecx, [rbx+10h]
 * sub     ecx, r12d
 * add     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     r11, [rsp+2568h+var_24D8]
 * shr     rax, 0Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+38h], rax
 * jmp     loc_140C1FC05
 * cmp     eax, 7
 * jnz     short loc_140C1FD6F
 * xor     r9d, r9d
 * lea     rdx, [rbx+30h]
 * mov     r8d, r9d
 * cmp     [rbx+18h], r9d
 * jbe     loc_140C1F671
 * mov     ecx, edi
 * add     r8d, r12d
 * shl     rcx, 6
 * add     edi, r12d
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * mov     word ptr [rcx+r15+18h], 1003h
 * mov     eax, [rbx+1Ch]
 * mov     [rcx+r15+34h], eax
 * mov     rax, [rdx]
 * lea     rdx, [rdx+18h]
 * mov     [rcx+r15+20h], rax
 * mov     rax, [rdx-10h]
 * mov     [rcx+r15+28h], rax
 * mov     eax, [rdx-8]
 * mov     [rcx+r15+30h], eax
 * cmp     r8d, [rbx+18h]
 * jb      short loc_140C1FD21
 * jmp     loc_140C2011C
 * cmp     eax, 15h
 * jz      loc_140C200CF
 * cmp     eax, 26h ; '&'
 * jz      loc_140C200CF
 * cmp     eax, 21h ; '!'
 * jnz     loc_140C1F66E
 * mov     r13, [rbx+20h]
 * mov     eax, [rbx+28h]
 * mov     rcx, r13
 * and     ecx, 0FFFh
 * add     rcx, 0FFFh
 * add     rax, rcx
 * mov     rcx, r13
 * shr     rax, 0Ch
 * mov     [rsp+2568h+var_24F0], rax
 * mov     rax, [r14+208h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * mov     [rsp+2568h+var_24C8], rax
 * mov     eax, [rbx+28h]
 * mov     r12d, ecx
 * add     rax, r13
 * mov     byte ptr [rsp+2568h+arg_8], cl
 * mov     [rsp+2568h+var_24D8], rax
 * cli
 * mov     rdx, gs:20h
 * mov     rcx, [r14+658h]
 * mov     rcx, [rdx+rcx]
 * sti
 * mov     rax, [r14+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     dl, 1
 * mov     rax, [r14+0F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, qword ptr cs:PsLoadedModuleList
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jz      loc_140C1FEE3
 * mov     r9, [r14+758h]
 * mov     r10, [r14+768h]
 * mov     r11, [r14+760h]
 * mov     r8, rcx
 * sub     r8, r9
 * mov     rax, [r11+r8]
 * mov     edx, [r10+r8]
 * add     rdx, rax
 * cmp     r13, rax
 * jb      short loc_140C1FE5C
 * cmp     r13, rdx
 * jb      short loc_140C1FE6D
 * mov     rcx, [rcx]
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jnz     short loc_140C1FE41
 * jmp     short loc_140C1FEE3
 * mov     r11d, 1
 * lea     rax, [rsp+2568h+var_1FCC]
 * mov     byte ptr [rsp+2568h+arg_8], r11b
 * xor     edx, edx
 * lea     ecx, [r11+3]
 * mov     [rax], dl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1FE89
 * mov     r10, [r14+770h]
 * mov     r9d, edx
 * movzx   eax, word ptr [r8+r10]
 * shr     eax, 1
 * cmp     r9d, eax
 * jnb     short loc_140C1FEC4
 * mov     rax, [r8+r10+8]
 * mov     edx, r9d
 * add     r9d, r11d
 * mov     cl, [rax+rdx*2]
 * mov     [rsp+rdx+2568h+var_1FCC], cl
 * cmp     r9d, 4
 * jb      short loc_140C1FE9D
 * xor     eax, eax
 * mov     edx, 4
 * mov     ecx, eax
 * mov     al, [rsp+rcx+2568h+var_1FCC]
 * mov     byte ptr [rsp+rcx+2568h+var_1FD0], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1FECD
 * mov     rcx, [r14+530h]
 * mov     rax, [r14+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+180h]
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * cmp     byte ptr [rsp+2568h+arg_8], r9b
 * jnz     short loc_140C1FF17
 * mov     [rsp+2568h+var_1FD0], r9d
 * mov     rax, [rsp+2568h+var_24F0]
 * add     rbx, 30h ; '0'
 * lea     rax, [rax+rax*4]
 * lea     r10, [rbx+rax*4]
 * mov     [rsp+2568h+var_24F0], r10
 * cmp     rbx, r10
 * jz      loc_140C200B8
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     rsi, r13
 * cmp     [rbx+0Fh], r9b
 * jl      loc_140C20095
 * mov     r11d, 1
 * cmp     [rbx+10h], r9d
 * jge     short loc_140C1FF63
 * mov     eax, edi
 * shl     rax, 6
 * or      [rax+r15+1Ah], r11w
 * mov     eax, edi
 * mov     r9d, 10h
 * mov     ecx, eax
 * mov     rax, rsi
 * shl     rcx, 6
 * sub     rax, r13
 * cqo
 * and     edx, 0FFFh
 * add     rax, rdx
 * mov     rdx, rbx
 * mov     [rcx+r15+8], rsi
 * lea     r8, [rcx+20h]
 * mov     qword ptr [rcx+r15+10h], 1000h
 * mov     word ptr [rcx+r15+18h], 1002h
 * sar     rax, 0Ch
 * mov     [rcx+r15+30h], r13
 * add     r8, r15
 * mov     [rcx+r15+38h], eax
 * lea     ecx, [r9-0Eh]
 * mov     rax, [rdx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     rcx, r11
 * jnz     short loc_140C1FFB4
 * test    r9d, r9d
 * jz      short loc_140C1FFE1
 * mov     al, [rdx]
 * add     rdx, r11
 * mov     [r8], al
 * add     r8, r11
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1FFD0
 * lea     r8, [rsp+2568h+var_1FD0]
 * mov     eax, edi
 * shl     rax, 6
 * lea     rcx, [rsp+2568h+var_1FD0]
 * sub     rax, r8
 * mov     edx, 4
 * lea     r8, [rax+r15]
 * mov     al, [rcx]
 * mov     [r8+rcx+3Ch], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C20003
 * mov     eax, edi
 * xor     r9d, r9d
 * shl     rax, 6
 * mov     r8d, [rax+r15+38h]
 * shl     r8d, 0Ch; VirtualAddress
 * test    r12, r12
 * jz      short loc_140C20030
 * cmp     r8d, dword ptr [rsp+2568h+var_2500]
 * jb      short loc_140C20067
 * mov     rdx, r13; BaseOfImage
 * mov     rcx, r14; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * mov     r10, [rsp+2568h+var_24F0]
 * xor     r9d, r9d
 * mov     r12, rax
 * lea     r11d, [r9+1]
 * test    rax, rax
 * jz      short loc_140C20059
 * mov     eax, [rax+0Ch]
 * add     eax, [r12+8]
 * jmp     short loc_140C20063
 * movzx   eax, word ptr [r14+14h]
 * mov     eax, [rax+r14+24h]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     edx, edi
 * shl     rdx, 6
 * mov     cl, [rdx+r15+2Fh]
 * and     cl, 7Fh
 * mov     [rdx+r15+2Fh], cl
 * test    r12, r12
 * jz      short loc_140C20092
 * test    dword ptr [r12+24h], 20000000h
 * jz      short loc_140C20092
 * or      cl, 80h
 * mov     [rdx+r15+2Fh], cl
 * add     edi, r11d
 * add     rbx, 14h
 * add     rsi, 1000h
 * cmp     rbx, r10
 * jnz     loc_140C1FF41
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     r12d, 1
 * mov     r11, [rsp+2568h+var_24D8]
 * jmp     loc_140C1F671
 * mov     eax, 100Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * xor     r9d, r9d
 * lea     edx, [rax-6]
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * cmp     dword ptr [rbx], 26h ; '&'
 * cmovnz  ax, dx
 * mov     [rcx+r15+18h], ax
 * mov     eax, [rbx+2Ch]
 * mov     [rcx+r15+34h], eax
 * mov     rax, [rbx+18h]
 * mov     [rcx+r15+20h], rax
 * mov     rax, [rbx+20h]
 * mov     [rcx+r15+28h], rax
 * mov     eax, [rbx+28h]
 * mov     [rcx+r15+30h], eax
 * add     edi, r12d
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * jmp     loc_140C1F671
 * mov     rax, [rbx+8]
 * mov     rcx, r14
 * mov     edx, edi
 * shl     rdx, 6
 * mov     [rdx+r15+8], rax
 * lea     r9, [rdx+20h]
 * mov     eax, [rbx+10h]
 * mov     [rdx+r15+10h], rax
 * mov     eax, [rbx]
 * sub     eax, 3
 * neg     eax
 * sbb     ax, ax
 * add     r9, r15
 * add     ax, 1005h
 * mov     [rdx+r15+18h], ax
 * mov     eax, [rbx+28h]
 * mov     [rdx+r15+30h], eax
 * movzx   eax, word ptr [rbx+2Ch]
 * mov     [rdx+r15+34h], ax
 * mov     r8d, [rdx+r15+10h]
 * mov     rdx, [rdx+r15+8]
 * call    sub_14051C5AC
 * mov     r11, [rsp+2568h+var_24D8]
 * xor     r9d, r9d
 * add     edi, r12d
 * cmp     dword ptr [rbx], 2
 * jnz     short loc_140C2011C
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * mov     word ptr [rcx+r15+18h], 100Bh
 * mov     eax, [rbx+28h]
 * mov     [rcx+r15+20h], eax
 * jmp     loc_140C20119
 * mov     edx, r12d
 * call    KiConnectSwInterrupt
 * mov     ebx, eax
 * mov     ecx, r12d
 * shl     rcx, 6
 * xor     eax, eax
 * mov     rdi, r15
 * rep stosb
 * lea     ecx, [rax+8]
 * lea     rdi, [rsp+2568h+var_15C8]
 * rep stosb
 * lea     ecx, [rax+4]
 * lea     rdi, [rsp+2568h+var_1FD4]
 * rep stosb
 * mov     rcx, r15; P
 * call    ExFreePool
 * xor     r10d, r10d
 * test    ebx, ebx
 * js      loc_140C21A1B
 * jmp     loc_140C1F829
 * mov     r13d, 1
 * mov     byte ptr [rdi], 13h
 * mov     [rdi+1], r13b
 * mov     [rdi+2], r10w
 * mov     [rdi+18h], r15
 * mov     [rdi+20h], r8
 * mov     [rdi+38h], r10
 * mov     [rdi+10h], r10
 * mov     [rdi+40h], r12
 * test    byte ptr [rsp+2568h+var_150], 80h
 * jz      short loc_140C20289
 * lea     r8, [r15-48h]
 * mov     [r8+40h], rdi
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mov     ecx, 19h
 * mul     rdx
 * mov     [rsp+2568h+var_1588], rdx
 * xor     rdx, rax
 * lea     rax, [r8+48h]
 * xor     [rax], rdx
 * lea     rax, [rax+8]
 * sub     rcx, r13
 * jnz     short loc_140C2026F
 * mov     dword ptr [r8+48h], 48513148h
 * mov     [r8+20h], rdx
 * jmp     short loc_140C20296
 * mov     r8, rdi
 * mov     r15, 7010008004002001h
 * mov     rdx, [rsp+2568h+var_48]
 * test    rdx, rdx
 * jz      short loc_140C20314
 * mov     rdx, [rdx+20h]
 * mov     eax, 0E04C2400h
 * mov     rcx, rdx
 * xor     rcx, rax
 * shr     rcx, 4
 * xor     rcx, rdx
 * shr     rcx, 4
 * xor     rcx, [rsp+2568h+var_5A0]
 * mov     r9b, cl
 * mov     r10, rcx
 * and     r9b, r11b
 * jnz     short loc_140C202D3
 * mov     r9b, r13b
 * mov     rbx, rcx
 * and     rbx, r11
 * add     rbx, rdx
 * mov     rdx, [rbx]
 * mov     rax, rdx
 * xor     rax, 1DF400h
 * shr     rax, 4
 * xor     rax, rdx
 * shr     rax, 4
 * xor     rcx, rax
 * add     r9b, 0FFh
 * jnz     short loc_140C202D3
 * bt      r10, 0Ch
 * jnb     short loc_140C20306
 * xor     r8, r10
 * mov     [rbx], r8
 * xor     r10d, r10d
 * mov     r8, [rsp+2568h+var_48]
 * lock or [rsp+2568h+var_2568], r10d
 * mov     ecx, [rsp+2568h+var_2D0]
 * test    ecx, ecx
 * jz      loc_140C207E6
 * sub     ecx, 1
 * jz      loc_140C207CD
 * sub     ecx, 1
 * jz      loc_140C207B9
 * sub     ecx, 1
 * jz      loc_140C205E1
 * cmp     ecx, 1
 * jz      loc_140C203CE
 * mov     rbx, [rsp+2568h+var_148]
 * mov     [rbx+48h], r8
 * lock or [rsp+2568h+var_2568], r10d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1580], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * mov     rax, 0D6BF94D5E57A42BDh
 * add     rcx, 47868C00h
 * imul    rcx
 * add     rdx, rcx
 * sar     rdx, 17h
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [rbx], edx
 * jmp     loc_140C20891
 * mov     rcx, [rsp+2568h+var_F0]
 * xor     r9d, r9d
 * mov     rax, [rsp+2568h+var_F8]
 * xor     r8d, r8d
 * mov     rbx, [rsp+2568h+var_100]
 * mov     rdx, rdi
 * mov     rsi, [rsp+2568h+var_148]
 * mov     byte ptr [rbx], 12h
 * mov     byte ptr [rbx+2], 58h ; 'X'
 * mov     [rbx+50h], r10b
 * mov     [rbx+8], rsi
 * mov     [rbx+20h], rax
 * mov     [rbx+28h], r10
 * mov     [rbx+30h], rcx
 * mov     [rbx+51h], r10b
 * mov     [rbx+38h], r10
 * mov     [rbx+52h], r10b
 * mov     rcx, [rsp+2568h+var_100]
 * mov     rax, [rsp+2568h+var_868]
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * test    al, al
 * jnz     loc_140C20891
 * cmp     [rsp+2568h+var_210], r10d
 * jnz     loc_140C20595
 * lea     rax, [rsp+2568h+var_B28]
 * mov     [rsp+2568h+var_200], r10
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_1F8], 104h
 * add     rax, rdx
 * mov     [rsp+2568h+var_1F0], rsi
 * test    [rsp+2568h+var_150], 20000000h
 * mov     [rsp+2568h+var_208], rax
 * mov     [rsp+2568h+var_210], r13d
 * jnz     loc_140C20595
 * mov     ebx, [rsp+2568h+var_14C]
 * bt      ebx, 15h
 * jnb     loc_140C20595
 * test    byte ptr [rsp+2568h+var_150], r13b
 * jz      loc_140C20595
 * mov     edi, [rsp+2568h+var_324]
 * lea     rdx, [rsp+2568h+var_B28]
 * mov     eax, [rsp+2568h+var_B4]
 * mov     ecx, edi
 * sub     ecx, [rsp+2568h+var_B4]
 * add     rdx, rax
 * mov     r10, [rsp+2568h+var_2F0]
 * mov     r8, [rsp+2568h+var_B0]
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C20530
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r9
 * jnz     short loc_140C204FC
 * mov     ebx, [rsp+2568h+var_14C]
 * mov     edi, [rsp+2568h+var_324]
 * btr     ebx, 15h
 * mov     [rsp+2568h+var_14C], ebx
 * cmp     r8, [rsp+2568h+var_A8]
 * jz      short loc_140C20592
 * mov     rax, [rsp+2568h+var_5A0]
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     [rax], rcx
 * mov     [rax+10h], edi
 * xor     eax, eax
 * cmp     [rsp+2568h+var_210], eax
 * jnz     short loc_140C2057D
 * mov     rax, [rsp+2568h+var_5A0]
 * mov     rcx, r8
 * xor     rcx, [rsp+2568h+var_A8]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     r9d, 100h
 * call    sub_140BF1384
 * xor     r10d, r10d
 * lea     rcx, [rsp+2568h+var_210]
 * mov     ebx, 28h ; '('
 * lea     rdx, [rsp+2568h+var_10D0]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     [rsp+2568h+var_1C40], r13
 * jnz     short loc_140C205AA
 * test    ebx, ebx
 * jz      loc_140C20891
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C205CD
 * jmp     loc_140C20891
 * mov     rsi, [rsp+2568h+var_148]
 * mov     rax, [rsp+2568h+var_480]
 * cmp     [rax+rsi], r10
 * jz      loc_140C207A3
 * mov     rcx, [rax+rsi]
 * cmp     [rsp+2568h+var_210], r10d
 * jnz     loc_140C2075A
 * lea     rax, [rsp+2568h+var_B28]
 * mov     [rsp+2568h+var_200], r10
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_1F8], 104h
 * add     rax, rdx
 * mov     [rsp+2568h+var_1F0], rcx
 * test    [rsp+2568h+var_150], 20000000h
 * mov     [rsp+2568h+var_208], rax
 * mov     [rsp+2568h+var_210], r13d
 * jnz     loc_140C2075A
 * mov     ebx, [rsp+2568h+var_14C]
 * bt      ebx, 15h
 * jnb     loc_140C2075A
 * test    byte ptr [rsp+2568h+var_150], r13b
 * jz      loc_140C2075A
 * mov     r9d, [rsp+2568h+var_324]
 * lea     rdx, [rsp+2568h+var_B28]
 * mov     eax, [rsp+2568h+var_B4]
 * mov     ecx, r9d
 * sub     ecx, [rsp+2568h+var_B4]
 * add     rdx, rax
 * mov     r11, [rsp+2568h+var_2F0]
 * mov     r8, [rsp+2568h+var_B0]
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      short loc_140C206F4
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0EFAh
 * cmp     rdx, r10
 * jnz     short loc_140C206BF
 * mov     ebx, [rsp+2568h+var_14C]
 * mov     r9d, [rsp+2568h+var_324]
 * btr     ebx, 15h
 * mov     [rsp+2568h+var_14C], ebx
 * cmp     r8, [rsp+2568h+var_A8]
 * jz      short loc_140C20757
 * mov     rax, [rsp+2568h+var_5A0]
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     [rax], rcx
 * mov     [rax+10h], r9d
 * xor     eax, eax
 * cmp     [rsp+2568h+var_210], eax
 * jnz     short loc_140C20742
 * mov     rcx, [rsp+2568h+var_A8]
 * mov     rax, [rsp+2568h+var_5A0]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     r9d, 100h
 * call    sub_140BF1384
 * xor     r10d, r10d
 * mov     ebx, 28h ; '('
 * lea     rcx, [rsp+2568h+var_210]
 * lea     rdx, [rsp+2568h+var_10D0]
 * lea     edi, [rbx-23h]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r13
 * jnz     short loc_140C20772
 * mov     rdi, [rsp+2568h+arg_18]
 * test    ebx, ebx
 * jz      short loc_140C207A3
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C20794
 * lock or [rsp+2568h+var_2568], r10d
 * mov     rax, [rsp+2568h+var_480]
 * mov     [rax+rsi], rdi
 * jmp     loc_140C20891
 * mov     rax, [rsp+2568h+var_348]
 * mov     [rax+80h], r8
 * jmp     loc_140C20891
 * mov     rcx, [rsp+2568h+var_4F0]
 * mov     rax, [rsp+2568h+var_348]
 * mov     [rcx+rax], r8
 * jmp     loc_140C20891
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2568h+var_1578], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     rsi, rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+2568h+ResourceBuffer], r8
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * xor     r8d, r8d
 * mul     rdx
 * mov     rcx, r14
 * mov     r9, rdx
 * mov     [rsp+2568h+var_1570], rdx
 * xor     r9, rax
 * mov     rax, 346DC5D63886594Bh
 * mul     r9
 * shr     rdx, 0Bh
 * imul    rax, rdx, 2710h
 * mov     rdx, rsi
 * sub     r9, rax
 * mov     rax, [rsp+2568h+var_940]
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * cmp     [rsp+2568h+var_10D0], r10d
 * jz      loc_140C20E23
 * test    [rsp+2568h+var_150], 4000h
 * jnz     loc_140C20E23
 * mov     rsi, [rsp+2568h+var_10B8]
 * lea     r11, [rsp+2568h+var_B28]
 * mov     r14, [rsp+2568h+var_10B0]
 * mov     r15, [rsp+2568h+var_10C0]
 * mov     r12, [rsp+2568h+var_10C8]
 * mov     [rsp+2568h+arg_18], rsi
 * mov     [rsp+2568h+var_24C0], r14
 * mov     [rsp+2568h+var_2470], r15
 * mov     [rsp+2568h+var_2478], r12
 * mov     rax, cr8
 * mov     r9d, 2
 * cmp     al, r9b
 * jnb     short loc_140C2090F
 * mov     rax, cr8
 * mov     cr8, r9
 * mov     rbx, gs:20h
 * mov     rax, [rsp+2568h+var_4E8]
 * mov     rcx, gs:20h
 * mov     rdx, [rsp+2568h+var_3A0]
 * mov     r13, [rbx+rax]
 * mov     rax, [rsp+2568h+var_4E0]
 * mov     [rsp+2568h+var_23F8], r13
 * add     rdx, [rbx+rax]
 * mov     rax, [rsp+2568h+var_4D0]
 * mov     rdi, [rcx+rax]
 * lea     rax, [rsp+2568h+var_1568]
 * mov     [rsp+2568h+var_2518], rdi
 * cmp     rax, r13
 * ja      short loc_140C20981
 * mov     eax, [rsp+2568h+var_52C]
 * mov     rcx, r13
 * sub     rcx, rax
 * lea     rax, [rsp+2568h+var_1568]
 * cmp     rax, rcx
 * jnb     short loc_140C209D7
 * mov     rax, [rsp+2568h+var_4D8]
 * cmp     [rbx+rax], r10b
 * jz      short loc_140C209C3
 * lea     rax, [rsp+2568h+var_1568]
 * cmp     rax, rdx
 * ja      short loc_140C209C3
 * mov     eax, [rsp+2568h+var_530]
 * mov     rcx, rdx
 * sub     rcx, rax
 * lea     rax, [rsp+2568h+var_1568]
 * cmp     rax, rcx
 * jb      short loc_140C209C3
 * mov     r13, rdx
 * mov     [rsp+2568h+var_23F8], rdx
 * jmp     short loc_140C209D7
 * mov     rax, [rsp+2568h+var_4A0]
 * mov     r13, [rax+rdi]
 * mov     [rsp+2568h+var_23F8], r13
 * test    [rsp+2568h+var_150], 4000000h
 * jnz     loc_140C21A83
 * test    [rsp+2568h+var_14C], 400000h
 * mov     [rsp+2568h+var_24D8], r10
 * jnz     short loc_140C20A13
 * mov     rcx, cr0
 * mov     rax, rcx
 * mov     [rsp+2568h+var_24D8], rcx
 * btr     rax, 10h
 * mov     cr0, rax
 * mov     r10d, [r11+0AE8h]
 * lea     r9, [r11+0AF0h]
 * xor     r8d, r8d
 * shl     r10, 4
 * add     r10, r9
 * mov     [rsp+2568h+var_24D0], r9
 * cmp     [r11+0AECh], r8d
 * mov     rdi, r10
 * mov     [rsp+2568h+var_24F0], r10
 * mov     edx, r8d
 * lea     r11d, [r8+1]
 * mov     [rsp+2568h+var_24C8], r10
 * jbe     short loc_140C20A9E
 * lea     rbx, [rsp+2568h+var_B28]
 * mov     rcx, [rdi]
 * mov     rax, [rdi+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140C20A81
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C20A87
 * mov     rax, cr3
 * mov     cr3, rax
 * add     rdi, 10h
 * add     edx, r11d
 * cmp     edx, [rbx+0AECh]
 * jb      short loc_140C20A5B
 * mov     [rsp+2568h+var_24C8], rdi
 * cmp     r9, r10
 * jnb     loc_140C20CEF
 * mov     r13d, 4
 * test    [rsp+2568h+var_14C], 400000h
 * mov     esi, [r9+8]
 * mov     rbx, [r9]
 * mov     [rsp+2568h+arg_8], esi
 * jnz     short loc_140C20B0C
 * mov     edx, esi
 * mov     rcx, rdi
 * cmp     esi, 8
 * jb      short loc_140C20AEF
 * mov     r8d, esi
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, r11
 * jnz     short loc_140C20AD9
 * test    edx, edx
 * jz      loc_140C20CA5
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rbx+rcx], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C20AFA
 * jmp     loc_140C20CA5
 * mov     rcx, rbx
 * lea     rdx, [rsi+0FFFh]
 * and     ecx, 0FFFh
 * mov     r12d, esi
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * test    edx, edx
 * jz      loc_140C20CA5
 * mov     eax, edx
 * mov     r10, rdi
 * mov     [rsp+2568h+var_2490], rax
 * mov     r9d, 20080h
 * or      esi, 0FFFFFFFFh
 * mov     rax, rbx
 * lea     rcx, [rsp+2568h+var_1110]
 * shr     rax, 9
 * mov     r14, 7FFFFFFFF8h
 * and     rax, r14
 * mov     rdx, r13
 * add     rax, [rsp+2568h+var_550]
 * mov     r8d, r13d
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, r14
 * add     rax, [rsp+2568h+var_550]
 * sub     rdx, r11
 * jnz     short loc_140C20B6E
 * add     r8d, esi
 * jz      short loc_140C20BA0
 * mov     rax, [rsp+r8*8+2568h+var_1110]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r11b, cl
 * jz      short loc_140C20B89
 * mov     r15, [rsp+r8*8+2568h+var_1110]
 * mov     [rsp+2568h+var_24B0], r15
 * mov     rax, [r15]
 * or      rax, 62h
 * mov     [r15], rax
 * mov     rdx, cr4
 * test    r9, rdx
 * jz      short loc_140C20BD2
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140C20BD8
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     edx, 1000h
 * mov     ecx, ebx
 * and     ecx, 0FFFh
 * mov     r8d, r12d
 * sub     edx, ecx
 * mov     r11, rbx
 * cmp     edx, r12d
 * cmovb   r8d, edx
 * mov     rdx, r10
 * mov     r14d, r8d
 * cmp     r8d, 8
 * jb      short loc_140C20C27
 * mov     r15d, r8d
 * shr     r15, 3
 * mov     rcx, [rdx]
 * add     r14d, 0FFFFFFF8h
 * mov     [r11], rcx
 * add     rdx, 8
 * add     r11, 8
 * sub     r15, 1
 * jnz     short loc_140C20C07
 * mov     r15, [rsp+2568h+var_24B0]
 * test    r14d, r14d
 * jz      short loc_140C20C45
 * sub     r11, rdx
 * mov     cl, [rdx]
 * mov     [r11+rdx], cl
 * inc     rdx
 * add     r14d, esi
 * jnz     short loc_140C20C2F
 * mov     r15, [rsp+2568h+var_24B0]
 * mov     ecx, r8d
 * add     rbx, rcx
 * mov     [r15], rax
 * add     r10, rcx
 * sub     r12d, r8d
 * mov     rcx, cr4
 * test    r9, rcx
 * jz      short loc_140C20C6C
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C20C72
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     r11d, 1
 * sub     [rsp+2568h+var_2490], r11
 * jnz     loc_140C20B44
 * mov     rdi, [rsp+2568h+var_24C8]
 * xor     r8d, r8d
 * mov     r9, [rsp+2568h+var_24D0]
 * mov     r10, [rsp+2568h+var_24F0]
 * mov     esi, [rsp+2568h+arg_8]
 * add     r9, 10h
 * mov     eax, esi
 * add     rdi, rax
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+var_24C8], rdi
 * cmp     r9, r10
 * jb      loc_140C20AAD
 * mov     r13, [rsp+2568h+var_23F8]
 * mov     rsi, [rsp+2568h+arg_18]
 * mov     r14, [rsp+2568h+var_24C0]
 * mov     r15, [rsp+2568h+var_2470]
 * mov     r12, [rsp+2568h+var_2478]
 * test    [rsp+2568h+var_14C], 400000h
 * jnz     short loc_140C20D1A
 * mov     rax, [rsp+2568h+var_900]
 * mov     byte ptr [rax], 0C3h
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     cr0, rax
 * xor     r10d, r10d
 * jmp     loc_140C21A78
 * mov     rdi, [rsp+2568h+var_900]
 * lea     rbx, [rsp+2568h+var_23F0]
 * mov     rax, rdi
 * mov     [rsp+2568h+var_23F0], 0C3h
 * shr     rax, 9
 * lea     rcx, [rsp+2568h+var_10F0]
 * mov     r9, 7FFFFFFFF8h
 * mov     edx, 4
 * and     rax, r9
 * mov     r8d, edx
 * add     rax, [rsp+2568h+var_550]
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, r9
 * add     rax, [rsp+2568h+var_550]
 * sub     rdx, r11
 * jnz     short loc_140C20D5E
 * add     r8d, 0FFFFFFFFh
 * jz      short loc_140C20D91
 * mov     rax, [rsp+r8*8+2568h+var_10F0]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r11b, cl
 * jz      short loc_140C20D79
 * mov     r9, [rsp+r8*8+2568h+var_10F0]
 * mov     rax, [r9]
 * or      rax, 62h
 * mov     [r9], rax
 * mov     rdx, cr4
 * test    rdx, 20080h
 * jz      short loc_140C20DBF
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140C20DC5
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     ecx, edi
 * mov     r8d, 1000h
 * and     ecx, 0FFFh
 * mov     edx, r11d
 * sub     r8d, ecx
 * cmp     r8d, r11d
 * cmovb   edx, r8d
 * cmp     edx, 8
 * jb      short loc_140C20E02
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rcx, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rdi], rcx
 * add     rbx, 8
 * add     rdi, 8
 * sub     r8, r11
 * jnz     short loc_140C20DEC
 * xor     r10d, r10d
 * test    edx, edx
 * jz      loc_140C21A53
 * sub     rdi, rbx
 * mov     cl, [rbx]
 * mov     [rdi+rbx], cl
 * add     rbx, r11
 * add     edx, 0FFFFFFFFh
 * jz      loc_140C21A53
 * jmp     short loc_140C20E10
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140C20E2F
 * jmp     short loc_140C20E2D
 * sti
 * mov     rax, [rsp+2568h+var_24C0]
 * test    rax, rax
 * jz      short loc_140C20E60
 * mov     rcx, [rsp+2568h+var_23C8]
 * mov     [rax+10h], rcx
 * lock or [rsp+2568h+var_2568], r10d
 * lea     rcx, [rax+18h]; Event
 * xor     r8d, r8d; Wait
 * mov     edx, r13d; Increment
 * call    KeSetEvent
 * xor     r10d, r10d
 * lea     rax, [rsp+2568h+var_B28]
 * mov     ecx, 15Dh
 * mov     edx, 0AE8h
 * mov     [rax], r10
 * add     edx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rcx, r13
 * jnz     short loc_140C20E72
 * test    edx, edx
 * jz      short loc_140C20E90
 * mov     [rax], r10b
 * add     rax, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C20E85
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140C20E9C
 * jmp     short loc_140C20E9A
 * sti
 * mov     al, r13b
 * jmp     loc_140C21BC7
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_1FC0], 0E8000009h
 * mov     ecx, [rsp+2568h+var_1FC0]
 * xor     r8d, r8d; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rbx; BugCheckParameter4
 * lea     edx, [r9+1Ch]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r8d, r8d; BugCheckParameter2
 * mov     [rsp+2568h+var_21BC], 0E8000009h
 * mov     ecx, [rsp+2568h+var_21BC]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rdi; BugCheckParameter4
 * lea     edx, [r8+2]; BugCheckParameter1
 * call    KeBugCheckEx
 * movsxd  r9, edx; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+2568h+var_21B8], 0E8000009h
 * mov     rdx, rdi; BugCheckParameter1
 * mov     ecx, [rsp+2568h+var_21B8]
 * rol     ecx, 65h; BugCheckCode
 * movsxd  r8, ebx; BugCheckParameter2
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     eax, [rsp+2568h+FinalUncompressedSize]
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     [rsp+2568h+var_1FB8], 0E8000009h
 * mov     edx, 0Eh; BugCheckParameter1
 * mov     ecx, [rsp+2568h+var_1FB8]
 * mov     r8, [rsp+2568h+var_1BC0]; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * cdqe
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     [rsp+2568h+var_1F54], 0E8000009h
 * mov     edx, 0Fh; BugCheckParameter1
 * mov     ecx, [rsp+2568h+var_1F54]
 * mov     r8, [rsp+2568h+var_1BC0]; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     edx, ecx
 * mov     r8, rbx; BugCheckParameter2
 * xor     rdx, rax
 * mov     [rsp+2568h+var_23AC], 0E8000009h
 * mov     ecx, [rsp+2568h+var_23AC]
 * mov     [rsp+2568h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 10h; BugCheckParameter1
 * rol     ecx, 65h; BugCheckCode
 * call    KeBugCheckEx
 * mov     [rsp+2568h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     r8, rbx; BugCheckParameter2
 * mov     [rsp+2568h+var_23A8], 0E8000009h
 * mov     edx, 11h; BugCheckParameter1
 * mov     ecx, [rsp+2568h+var_23A8]
 * rol     ecx, 65h; BugCheckCode
 * call    KeBugCheckEx
 * mov     eax, esi
 * mov     r9, r13; BugCheckParameter3
 * mov     r8d, edx; BugCheckParameter2
 * mov     edx, 9; BugCheckParameter1
 * mov     [rsp+2568h+var_23A4], 0E8000009h
 * mov     ecx, [rsp+2568h+var_23A4]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2568h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2568h+var_2374], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2374]
 * mov     r9, [rsp+2568h+ImageBase]; BugCheckParameter3
 * mov     r8, [rsp+2568h+BugCheckParameter2]; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_2348], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2348]
 * xor     r8d, r8d; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Bh]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2568h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2568h+var_22F0], 0E8000009h
 * mov     ecx, [rsp+2568h+var_22F0]
 * mov     r9, [rsp+2568h+BugCheckParameter3]; BugCheckParameter3
 * mov     r8, [rsp+2568h+var_F68]; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * call    KeBugCheckEx
 * mov     [rsp+2568h+var_22C4], 0E8000009h
 * lea     r9, [r14+0AE8h]; BugCheckParameter3
 * mov     ecx, [rsp+2568h+var_22C4]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     edx, 1Bh; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], 1; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     r8d, r8d; BugCheckParameter2
 * mov     [rsp+2568h+var_22BC], 0E8000009h
 * mov     ecx, [rsp+2568h+var_22BC]
 * mov     r9, rbx; BugCheckParameter3
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r8+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2240], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2240]
 * xor     r9d, r9d; BugCheckParameter3
 * rol     ecx, 65h; BugCheckCode
 * xor     r8d, r8d; BugCheckParameter2
 * xor     edx, edx; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_2238], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2238]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2568h+var_21E4], 0E8000009h
 * mov     ecx, [rsp+2568h+var_21E4]
 * xor     r9d, r9d; BugCheckParameter3
 * rol     ecx, 65h; BugCheckCode
 * mov     r8, r14; BugCheckParameter2
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+19h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_21E0], 0E8000009h
 * mov     ecx, [rsp+2568h+var_21E0]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+16h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2568h+var_21DC], 0E8000009h
 * mov     ecx, [rsp+2568h+var_21DC]
 * xor     r9d, r9d; BugCheckParameter3
 * rol     ecx, 65h; BugCheckCode
 * mov     r8, r14; BugCheckParameter2
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+18h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_21D8], 0E8000009h
 * mov     ecx, [rsp+2568h+var_21D8]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+17h]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2568h+var_21D0], 0E8000009h
 * mov     r9, r14; BugCheckParameter3
 * mov     ecx, [rsp+2568h+var_21D0]
 * mov     edx, 1; BugCheckParameter1
 * mov     rax, [rsp+2568h+var_1C38]
 * rol     ecx, 65h; BugCheckCode
 * mov     r8d, r15d; BugCheckParameter2
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2568h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2568h+var_21CC], 0E8000009h
 * mov     ecx, [rsp+2568h+var_21CC]
 * mov     r9, [rsp+2568h+var_EE0]; BugCheckParameter3
 * mov     r8, [rsp+2568h+var_EC8]; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * call    KeBugCheckEx
 * mov     r9, [rbx]; BugCheckParameter3
 * mov     edx, 13h; BugCheckParameter1
 * mov     [rsp+2568h+var_2190], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2190]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9, [rbx]; BugCheckParameter3
 * mov     edx, 14h; BugCheckParameter1
 * mov     [rsp+2568h+var_218C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_218C]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2188], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2188]
 * mov     r8, r15; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rsp+2568h+var_2184], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2184]
 * mov     r8, r13; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_2180], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2180]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+2568h+var_217C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_217C]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2568h+var_2178], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2178]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+2568h+var_2174], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2174]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2568h+var_2170], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2170]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2568h+var_216C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_216C]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2568h+var_2168], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2168]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2164], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2164]
 * mov     r8, r15; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_2160], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2160]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+2568h+var_215C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_215C]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2568h+var_2158], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2158]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+2568h+var_2154], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2154]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2568h+var_2150], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2150]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2568h+var_214C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_214C]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2568h+var_2148], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2148]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rsp+2568h+var_2144], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2144]
 * mov     r8, r12; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+2568h+var_2140], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2140]
 * mov     r8, rbx; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_2130], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2130]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+2568h+var_212C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_212C]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2568h+var_2128], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2128]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+2568h+var_2124], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2124]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2568h+var_2120], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2120]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2568h+var_211C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_211C]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2568h+var_2118], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2118]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2568h+var_2114], 0E8000009h
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rsp+2568h+var_2114]
 * mov     r8, r15; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     rdx, r13; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+2568h+var_2110], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2110]
 * mov     r8, rbx; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+2568h+var_2068], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2068]
 * mov     r8, r15; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+2568h+var_2060], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2060]
 * mov     r8, r15; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rsp+2568h+var_2058], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2058]
 * mov     r8, r12; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_204C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_204C]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+2568h+var_2048], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2048]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+9]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2568h+var_2044], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2044]
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+2568h+var_2040], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2040]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2568h+var_203C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_203C]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+8]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2568h+var_2038], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2038]
 * mov     r8, r14; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2568h+var_2470]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2568h+var_2034], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2034]
 * rol     ecx, 65h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2568h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2568h+var_202C], 0E8000009h
 * mov     ecx, [rsp+2568h+var_202C]
 * mov     r9, [rsp+2568h+var_E90]; BugCheckParameter3
 * mov     r8, [rsp+2568h+var_E78]; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2568h+var_2028], 0E8000009h
 * mov     ecx, [rsp+2568h+var_2028]
 * mov     r8, rdi; BugCheckParameter2
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Eh]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2568h+var_1FC8], 0E8000009h
 * mov     r8, r14; BugCheckParameter2
 * mov     ecx, [rsp+2568h+var_1FC8]
 * mov     edx, 0Dh; BugCheckParameter1
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     rax, [rsp+2568h+var_2478]
 * mov     r8, r14; BugCheckParameter2
 * mov     [rsp+2568h+var_1FC4], 0E8000009h
 * mov     edx, 15h; BugCheckParameter1
 * mov     ecx, [rsp+2568h+var_1FC4]
 * mov     r9d, dword ptr [rsp+2568h+var_21C8]; BugCheckParameter3
 * rol     ecx, 65h; BugCheckCode
 * mov     [rsp+2568h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [r9], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140C21A72
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C21A78
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     rdi, [rsp+2568h+var_2518]
 * mov     r9d, 2
 * mov     ecx, [rsp+2568h+var_1E0]
 * test    ecx, ecx
 * jz      loc_140C21B73
 * mov     rax, cr8
 * cmp     al, r9b
 * jnb     short loc_140C21AAA
 * mov     rax, cr8
 * mov     cr8, r9
 * mov     ecx, [rsp+2568h+var_1E0]
 * test    ecx, ecx
 * jz      loc_140C21B73
 * sub     ecx, 1
 * jz      loc_140C21B65
 * sub     ecx, 1
 * jz      loc_140C21B5B
 * sub     ecx, 1
 * jz      loc_140C21B51
 * sub     ecx, 1
 * jz      short loc_140C21B15
 * cmp     ecx, 1
 * jz      short loc_140C21AED
 * mov     rax, [rsp+2568h+var_578]
 * lock or qword ptr [rax+340h], 1
 * jmp     loc_140C21B73
 * mov     rcx, gs:20h
 * mov     rax, [rsp+2568h+var_4D0]
 * mov     edx, [rsp+2568h+var_150]
 * shr     edx, 9
 * and     edx, 1Fh
 * mov     rcx, [rcx+rax]
 * lock bts [rcx], edx
 * jmp     short loc_140C21B73
 * mov     rcx, gs:20h
 * mov     rax, [rsp+2568h+var_4D0]
 * mov     ebx, [rsp+2568h+var_150]
 * shr     ebx, 9
 * and     ebx, 1Fh
 * mov     rcx, [rcx+rax]
 * add     rcx, [rsp+2568h+var_490]
 * mov     rax, [rsp+2568h+var_470]
 * mov     rdx, [rcx+rax]
 * lock bts [rdx], ebx
 * jmp     short loc_140C21B73
 * mov     rax, [rsp+2568h+var_5D0]
 * jmp     short loc_140C21B6D
 * mov     rax, [rsp+2568h+var_5D8]
 * jmp     short loc_140C21B6D
 * mov     rax, [rsp+2568h+var_5E8]
 * lock bts qword ptr [rax], 0
 * mov     rax, [rsp+2568h+var_488]
 * mov     [rax+rdi], r10
 * mov     rax, [rsp+2568h+var_478]
 * mov     [rdi+rax], r10
 * mov     rcx, [rsp+2568h+var_9C0]
 * call    KeGuardCheckICall
 * lea     rax, [r13-8]
 * mov     r9, r14
 * mov     [rsp+2568h+CultureName], rax
 * mov     r8, r15
 * mov     rax, [rsp+2568h+var_9C0]
 * mov     rdx, r12
 * mov     [rsp+2568h+ResourceLength], rax
 * mov     ecx, 109h
 * mov     [rsp+2568h+ResourceBuffer], rsi
 * call    SdbpCheckDll
 * int     3; Trap to Debugger
 * add     rsp, 2530h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbx
 * retn
 */
