/*
 * XREFs of sub_140BF6610
 * Callers:
 *     sub_140C1DBE0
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
 *     sub_14051A56C
 *     sub_140BE8A04
 *     sub_140BEB0B0
 *     sub_140BECAF8
 *     sub_140BED384
 *     sub_140BEDD30
 *     sub_140BF4ECC
 *     sub_140C1DC14
 *     sub_140C1E2D4
 *     sub_140C1E37C
 *     sub_140C1E3A4
 */

/*
 * Hex-Rays decompilation failed for sub_140BF6610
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
 * jnz     short loc_140BF6643
 * jmp     short loc_140BF6641
 * sti
 * mov     r14d, 5
 * mov     [rsp+2568h+var_1C40], r14
 * lea     edx, [r14+24h]
 * lea     r13d, [r14-1]
 * test    rax, rax
 * jnz     short loc_140BF6678
 * lea     eax, [r15-3]
 * test    eax, 0FFFFFFFDh
 * jnz     short loc_140BF666F
 * xor     eax, eax
 * mov     r15d, eax
 * mov     eax, dword ptr [rsp+2568h+arg_20]
 * jmp     short loc_140BF6692
 * cmp     r15d, r14d
 * ja      short loc_140BF6683
 * bt      edx, r15d
 * jb      short loc_140BF6688
 * xor     eax, eax
 * mov     r15d, eax
 * mov     eax, dword ptr [rsp+2568h+arg_20]
 * or      eax, r13d
 * mov     dword ptr [rsp+2568h+var_21C8], eax
 * cmp     r15d, 7
 * jz      short loc_140BF66F2
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140BF66F2
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140BF66F2
 * call    sub_140C1E37C
 * test    eax, eax
 * jz      short loc_140BF66F2
 * call    KiGetLoadOptions
 * lea     rdx, aDisableIntegri; "DISABLE_INTEGRITY_CHECKS"
 * mov     rcx, rax; Str
 * mov     rbx, rax
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140BF66F2
 * lea     rdx, aTestsigning; "TESTSIGNING"
 * mov     rcx, rbx; Str
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140BF66F2
 * mov     al, 1
 * jmp     loc_140C1DBC7
 * mov     eax, cs:$$26
 * bt      eax, r15d
 * mov     eax, 0
 * cmovb   r15d, eax
 * mov     [rsp+2568h+arg_8], r15d
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF6718
 * jmp     short loc_140BF6716
 * sti
 * mov     r9, cs:KiInitData; BugCheckParameter3
 * mov     edi, 0Ch
 * cmp     r9, rdi
 * jnz     loc_140C1CECF
 * mov     ebx, eax
 * lea     rcx, __ts_z
 * lea     rax, __ts_81
 * lea     r8, __ps_z
 * cmp     rax, rcx
 * jz      short loc_140BF6761
 * add     ebx, [rax]
 * add     rax, r13
 * cmp     rax, rcx
 * jnz     short loc_140BF674A
 * xor     eax, eax
 * mov     edx, eax
 * lea     rax, __ps_0
 * jmp     short loc_140BF6773
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     edx, eax
 * lea     rax, __ps_0
 * cmp     rax, r8
 * jz      short loc_140BF6785
 * add     edx, [rax]
 * add     rax, r13
 * cmp     rax, r8
 * jnz     short loc_140BF6773
 * cmp     ebx, edx
 * jnz     loc_140C1CEF6
 * xor     eax, eax
 * lea     rsi, cs:140000000h
 * cmp     cs:$$25, rax
 * lea     r12d, [rax+6]
 * jnz     loc_140BF71BF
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
 * js      loc_140BF716A
 * mov     rcx, [rsp+2568h+var_1BD0]
 * mov     edx, 0FFFFFFF7h
 * lea     rax, [rcx-8]
 * cmp     rax, rdx
 * ja      loc_140BF716A
 * mov     [rsp+2568h+FinalUncompressedSize], ecx
 * mov     rcx, rsi; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140BF716A
 * lea     r8d, [r12-3]; DirectoryEntry
 * mov     dl, bl; MappedAsImage
 * lea     r9, [rsp+2568h+Size]; Size
 * mov     rcx, rsi; BaseOfImage
 * call    RtlImageDirectoryEntryToData
 * mov     r15, rax
 * xor     eax, eax
 * mov     ebx, eax
 * test    r15, r15
 * jnz     short loc_140BF685F
 * mov     r15d, [rsp+2568h+arg_8]
 * jmp     loc_140BF716F
 * mov     rcx, [rsp+2568h+var_1BC0]
 * mov     esi, 0C0000001h
 * mov     edx, [rcx]
 * sub     edx, 45585443h
 * jz      short loc_140BF6881
 * cmp     edx, 9
 * jz      loc_140BF6E19
 * jmp     short loc_140BF6852
 * mov     ecx, r13d; CompressionFormatAndEngine
 * lea     r8, [rsp+2568h+CompressFragmentWorkSpaceSize]; CompressFragmentWorkSpaceSize
 * lea     rdx, [rsp+2568h+CompressBufferWorkSpaceSize]; CompressBufferWorkSpaceSize
 * call    RtlGetCompressionWorkSpaceSize
 * test    eax, eax
 * jns     short loc_140BF68A1
 * xor     eax, eax
 * jmp     short loc_140BF6852
 * mov     rax, [rsp+2568h+var_1BC0]
 * mov     r14d, [rax+4]
 * cmp     r14d, 8
 * jb      loc_140C1CF21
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
 * ja      loc_140BF69E8
 * jz      loc_140BF69CB
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BF69A8
 * sub     eax, 1
 * jz      short loc_140BF6988
 * sub     eax, 1
 * jz      short loc_140BF696B
 * cmp     eax, 1
 * jz      short loc_140BF6948
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FB4], eax
 * mov     r8d, [rsp+2568h+var_1FB4]
 * jmp     short loc_140BF69A0
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FA0], eax
 * mov     r8d, [rsp+2568h+var_1FA0]
 * jmp     loc_140BF6B1B
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F9C], eax
 * mov     r8d, [rsp+2568h+var_1F9C]
 * jmp     loc_140BF6B1E
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F98], eax
 * mov     r8d, [rsp+2568h+var_1F98]
 * rol     r8d, cl
 * jmp     loc_140BF6B21
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F94], eax
 * mov     r8d, [rsp+2568h+var_1F94]
 * jmp     loc_140BF6B1B
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F90], eax
 * mov     r8d, [rsp+2568h+var_1F90]
 * jmp     loc_140BF6B1E
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140BF6AFD
 * sub     eax, 1
 * jz      loc_140BF6AE0
 * sub     eax, 1
 * jz      loc_140BF6AC6
 * cmp     eax, 1
 * jz      loc_140BF6AA6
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
 * jmp     short loc_140BF6B21
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F8C], eax
 * mov     r8d, [rsp+2568h+var_1F8C]
 * jmp     short loc_140BF6B1B
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F88], eax
 * mov     r8d, [rsp+2568h+var_1F88]
 * jmp     short loc_140BF6B1E
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F84], eax
 * mov     r8d, [rsp+2568h+var_1F84]
 * jmp     loc_140BF69A0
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
 * jnz     short loc_140BF6B49
 * mov     r15d, [rsp+2568h+arg_8]
 * jmp     loc_140BF716C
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
 * ja      loc_140BF6C7A
 * jz      loc_140BF6C5D
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BF6C3A
 * sub     eax, 1
 * jz      short loc_140BF6C1A
 * sub     eax, 1
 * jz      short loc_140BF6BFD
 * cmp     eax, 1
 * jz      short loc_140BF6BDA
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F7C], eax
 * mov     r8d, [rsp+2568h+var_1F7C]
 * jmp     short loc_140BF6C32
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F78], eax
 * mov     r8d, [rsp+2568h+var_1F78]
 * jmp     loc_140BF6DB2
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F74], eax
 * mov     r8d, [rsp+2568h+var_1F74]
 * jmp     loc_140BF6DB5
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F70], eax
 * mov     r8d, [rsp+2568h+var_1F70]
 * rol     r8d, cl
 * jmp     loc_140BF6DB8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F6C], eax
 * mov     r8d, [rsp+2568h+var_1F6C]
 * jmp     loc_140BF6DB2
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F68], eax
 * mov     r8d, [rsp+2568h+var_1F68]
 * jmp     loc_140BF6DB5
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140BF6D94
 * sub     eax, 1
 * jz      loc_140BF6D77
 * sub     eax, 1
 * jz      loc_140BF6D5D
 * cmp     eax, 1
 * jz      loc_140BF6D3D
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
 * jmp     short loc_140BF6DB8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F64], eax
 * mov     r8d, [rsp+2568h+var_1F64]
 * jmp     short loc_140BF6DB2
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F60], eax
 * mov     r8d, [rsp+2568h+var_1F60]
 * jmp     short loc_140BF6DB5
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F5C], eax
 * mov     r8d, [rsp+2568h+var_1F5C]
 * jmp     loc_140BF6C32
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
 * jz      loc_140BF7140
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
 * js      loc_140C1CF5C
 * mov     r14d, 5
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140BF70CF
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
 * ja      loc_140BF6F51
 * jz      loc_140BF6F34
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BF6F11
 * sub     eax, 1
 * jz      short loc_140BF6EF1
 * sub     eax, 1
 * jz      short loc_140BF6ED4
 * cmp     eax, 1
 * jz      short loc_140BF6EB1
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F40], eax
 * mov     r8d, [rsp+2568h+var_1F40]
 * jmp     short loc_140BF6F09
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1F3C], eax
 * mov     r8d, [rsp+2568h+var_1F3C]
 * jmp     loc_140BF7089
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1F38], eax
 * mov     r8d, [rsp+2568h+var_1F38]
 * jmp     loc_140BF708C
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1F34], eax
 * mov     r8d, [rsp+2568h+var_1F34]
 * rol     r8d, cl
 * jmp     loc_140BF708F
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_23C0], eax
 * mov     r8d, [rsp+2568h+var_23C0]
 * jmp     loc_140BF7089
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_23BC], eax
 * mov     r8d, [rsp+2568h+var_23BC]
 * jmp     loc_140BF708C
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140BF706B
 * sub     eax, 1
 * jz      loc_140BF704E
 * sub     eax, 1
 * jz      loc_140BF7034
 * cmp     eax, 1
 * jz      loc_140BF7014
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
 * jmp     short loc_140BF708F
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_23B8], eax
 * mov     r8d, [rsp+2568h+var_23B8]
 * jmp     short loc_140BF7089
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_23B4], eax
 * mov     r8d, [rsp+2568h+var_23B4]
 * jmp     short loc_140BF708C
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_23B0], eax
 * mov     r8d, [rsp+2568h+var_23B0]
 * jmp     loc_140BF6F09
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
 * jz      loc_140BF713B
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
 * jz      short loc_140BF70FD
 * mov     eax, edx
 * add     edx, r13d
 * shr     rax, 2
 * add     ecx, [r15+rax*4]
 * cmp     edx, r8d
 * jb      short loc_140BF70EB
 * mov     eax, [rbx+4]
 * cmp     ecx, eax
 * jnz     loc_140C1CF92
 * mov     edx, [rbx]
 * cmp     edx, 1FFFFFFFh
 * jnb     loc_140C1CFBF
 * mov     r8d, [rsp+2568h+FinalUncompressedSize]
 * lea     rcx, ds:0[rdx*8]
 * cmp     rcx, r8
 * ja      loc_140C1CFBF
 * xor     eax, eax
 * mov     [rsp+2568h+var_1360], r8d
 * mov     esi, eax
 * test    rdi, rdi
 * jz      short loc_140BF7148
 * mov     rcx, rdi; P
 * call    ExFreePool
 * test    rbx, rbx
 * jz      loc_140BF6852
 * test    esi, esi
 * jns     loc_140BF6852
 * mov     rcx, rbx; P
 * call    ExFreePool
 * xor     eax, eax
 * mov     ebx, eax
 * jmp     loc_140BF6852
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
 * jnz     short loc_140BF718E
 * test    ebx, ebx
 * jz      short loc_140BF7211
 * mov     al, [rdx]
 * mov     [rcx], al
 * mov     eax, 1
 * add     rcx, rax
 * add     rdx, rax
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140BF71A9
 * jmp     short loc_140BF7211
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
 * jnz     short loc_140BF71E2
 * test    ebx, ebx
 * jz      short loc_140BF7211
 * mov     al, [rcx]
 * mov     [rdx], al
 * mov     eax, 1
 * add     rdx, rax
 * add     rcx, rax
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140BF71FD
 * lea     rsi, FsRtlUninitializeSmallMcb
 * mov     rcx, rsi; PcValue
 * lea     rdx, [rsp+2568h+BaseOfImage]; BaseOfImage
 * call    RtlPcToFileHeader
 * xor     ebx, ebx
 * test    rax, rax
 * jz      loc_140C1CEA5
 * mov     rcx, [rsp+2568h+BaseOfImage]; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140C1CEA5
 * mov     rdx, [rsp+2568h+BaseOfImage]; BaseOfImage
 * mov     r8d, esi
 * sub     r8d, edx; VirtualAddress
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      loc_140C1CEA5
 * mov     ebx, [rax+0Ch]
 * add     rbx, [rsp+2568h+BaseOfImage]
 * mov     r13d, [rax+8]
 * sub     esi, ebx
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF7286
 * jmp     short loc_140BF7284
 * sti
 * lea     rax, sub_140BEDDF0
 * sub     eax, ebx
 * lea     rdx, RtlLookupFunctionEntryEx
 * mov     [rsp+2568h+var_2500], rax
 * sub     edx, ebx
 * lea     rax, sub_140BEEDF0
 * mov     [rsp+2568h+var_24F8], rdx
 * sub     eax, ebx
 * mov     [rsp+2568h+var_2510], rax
 * cmp     edx, 7FFFFFFFh
 * ja      loc_140C1CFE7
 * xor     eax, eax
 * mov     r14d, eax
 * call    MmStrongCodeGuaranteesEnforced
 * test    eax, eax
 * jz      short loc_140BF72DD
 * call    sub_140C1E2D4
 * test    eax, eax
 * mov     eax, 1
 * cmovnz  r14d, eax
 * jmp     short loc_140BF72E2
 * mov     eax, 1
 * mov     r8, 0CCCCCCCCCCCCCCCDh
 * cmp     r15d, 7
 * jnz     loc_140BF7381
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
 * jnb     loc_140BF73E4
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
 * jmp     short loc_140BF73EA
 * mov     edi, r14d
 * cmp     r15d, 3
 * jnz     loc_140BF72F8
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
 * jnb     loc_140BF72F8
 * mov     dword ptr [rsp+2568h+var_2508], r15d
 * jmp     short loc_140BF737D
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF73F5
 * jmp     short loc_140BF73F3
 * sti
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * mov     r12d, esi
 * mov     r15, rbx
 * test    edi, edi
 * jz      short loc_140BF7439
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     eax, [rsp+2568h+arg_8]
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * cmp     eax, 7
 * jz      short loc_140BF7439
 * add     eax, 0FFFFFFFDh
 * mov     dword ptr [rsp+2568h+var_2450], r13d
 * cmp     eax, 1
 * ja      short loc_140BF7439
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
 * jz      loc_140BF7603
 * mov     r14, [rsp+2568h+var_1368]
 * mov     [rsp+2568h+BugCheckParameter2], rax
 * test    r14, r14
 * jz      loc_140BF7588
 * mov     rax, [rsp+2568h+ImageBase]
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140BF7588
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
 * jz      short loc_140BF7580
 * sub     edx, dword ptr [rsp+2568h+ImageBase]
 * mov     r8d, eax
 * mov     ebx, [r14]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      loc_140BF75E5
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [r14+rcx*8+8]
 * jns     short loc_140BF7572
 * test    ecx, ecx
 * jz      short loc_140BF7580
 * lea     ebx, [rcx-1]
 * jmp     short loc_140BF757B
 * test    r9d, r9d
 * jle     short loc_140BF75E5
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140BF7559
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
 * jmp     short loc_140BF760B
 * cmp     ebx, r8d
 * mov     rbx, [rsp+2568h+var_FE0]
 * jl      short loc_140BF7588
 * inc     rcx
 * lea     rcx, [r14+rcx*8]
 * mov     [rsp+2568h+var_FB0], rcx
 * jmp     short loc_140BF7588
 * mov     r8, [rsp+2568h+var_FC0]
 * mov     r13d, dword ptr [rsp+2568h+var_23E0]
 * test    rbx, rbx
 * jz      loc_140BF7755
 * cmp     rbx, [rsp+2568h+var_FC8]
 * jz      loc_140BF7755
 * cmp     [rsp+2568h+BugCheckParameter2], rax
 * jz      loc_140BF7703
 * mov     rdx, [rsp+2568h+var_FD8]
 * test    rdx, rdx
 * jz      loc_140BF7755
 * cmp     [rsp+2568h+var_FB0], rax
 * jnz     short loc_140BF7663
 * mov     [r8], rdx
 * mov     [rsp+2568h+var_FD8], rax
 * jmp     loc_140BF7990
 * mov     rax, [rsp+2568h+var_FB0]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140BF7692
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+ImageBase]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_FB0], rax
 * jmp     loc_140BF7990
 * mov     r9d, [rsp+2568h+var_FA4]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C1D014
 * mov     eax, [rsp+2568h+var_FA8]
 * cmp     rcx, rax
 * ja      loc_140C1D014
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
 * jmp     loc_140BF7990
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
 * jnz     loc_140BF7985
 * cmp     rbx, [rsp+2568h+var_FC8]
 * jnz     short loc_140BF7703
 * mov     edx, dword ptr [rsp+2568h+var_23E8]
 * inc     edx
 * mov     dword ptr [rsp+2568h+var_23E8], edx
 * cmp     edx, 0Fh
 * jb      loc_140BF7485
 * lea     r14, off_140E00838
 * test    rsi, rsi
 * jz      short loc_140BF778D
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
 * jnz     short loc_140BF77DE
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
 * jnz     short loc_140BF7849
 * test    edx, edx
 * jz      short loc_140BF7859
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_1210]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BF7853
 * dec     edx
 * mov     r8d, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_1210], r12
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140BF7823
 * mov     r12d, dword ptr [rsp+2568h+var_2480]
 * mov     r13d, r10d
 * mov     r14, [rsp+2568h+var_24E8]
 * dec     r13d
 * xor     eax, eax
 * mov     rbx, [rsp+r13*8+2568h+var_1210]
 * mov     [rsp+2568h+var_24E0], rbx
 * test    rbx, rbx
 * jz      loc_140BF8135
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+P+0Ch], eax
 * jbe     short loc_140BF78B8
 * mov     rax, [rsp+2568h+P]
 * mov     ecx, edx
 * cmp     rbx, [rax+rcx*8]
 * jz      short loc_140BF78B0
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+P+0Ch]
 * jb      short loc_140BF7895
 * mov     r14, [rsp+2568h+var_24E8]
 * mov     eax, dword ptr [rsp+2568h+P+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BF812C
 * mov     r9d, dword ptr [rsp+2568h+var_2408]
 * cmp     eax, r9d
 * jnz     loc_140BF810A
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
 * ja      loc_140BF7F31
 * jz      loc_140BF7F15
 * test    ebx, ebx
 * jz      loc_140BF7EF9
 * sub     ebx, 1
 * jz      loc_140BF7EDE
 * sub     ebx, 1
 * jz      loc_140BF7EC2
 * cmp     ebx, 1
 * jz      loc_140BF7EA2
 * mov     [rsp+2568h+var_2370], 67076494h
 * mov     r8d, [rsp+2568h+var_2370]
 * rol     r8d, 4
 * jmp     loc_140BF805F
 * mov     rax, [rsp+2568h+var_FC0]
 * mov     [rax], r14
 * mov     rax, [rsp+2568h+var_1B00]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     rcx, [rsp+2568h+var_24E8]
 * test    rsi, rsi
 * jz      short loc_140BF79BB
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
 * jnz     short loc_140BF7A17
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
 * jnz     short loc_140BF7A82
 * test    edx, edx
 * jz      short loc_140BF7A92
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_1230]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BF7A8C
 * dec     edx
 * mov     r8d, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_1230], r12
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140BF7A5C
 * mov     r12d, dword ptr [rsp+2568h+var_2480]
 * mov     r13d, 4
 * mov     r14, [rsp+2568h+var_24E0]
 * dec     r13d
 * xor     eax, eax
 * mov     rbx, [rsp+r13*8+2568h+var_1230]
 * mov     [rsp+2568h+var_23D0], rbx
 * test    rbx, rbx
 * jz      loc_140BF7E48
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+P+0Ch], eax
 * jbe     short loc_140BF7AF4
 * mov     rax, [rsp+2568h+P]
 * mov     ecx, edx
 * cmp     rbx, [rax+rcx*8]
 * jz      short loc_140BF7AEC
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+P+0Ch]
 * jb      short loc_140BF7AD1
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     eax, dword ptr [rsp+2568h+P+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BF7E3F
 * mov     r9d, dword ptr [rsp+2568h+var_2408]
 * cmp     eax, r9d
 * jnz     loc_140BF7E1D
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
 * ja      loc_140BF7C44
 * jz      loc_140BF7C28
 * test    ecx, ecx
 * jz      loc_140BF7C0C
 * sub     ecx, 1
 * jz      short loc_140BF7BF1
 * sub     ecx, 1
 * jz      short loc_140BF7BD5
 * cmp     ecx, 1
 * jz      short loc_140BF7BB5
 * mov     [rsp+2568h+var_239C], 67076494h
 * mov     r8d, [rsp+2568h+var_239C]
 * rol     r8d, 4
 * jmp     loc_140BF7D72
 * mov     [rsp+2568h+var_2398], 0A8223938h
 * mov     r8d, [rsp+2568h+var_2398]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BF7D72
 * mov     [rsp+2568h+var_2394], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_2394]
 * ror     r8d, 2
 * jmp     loc_140BF7D72
 * mov     [rsp+2568h+var_2390], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2390]
 * rol     r8d, 1
 * jmp     loc_140BF7D72
 * mov     [rsp+2568h+var_238C], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_238C]
 * ror     r8d, 6
 * jmp     loc_140BF7D72
 * mov     [rsp+2568h+var_2388], 288C49EDh
 * mov     r8d, [rsp+2568h+var_2388]
 * ror     r8d, 5
 * jmp     loc_140BF7D72
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140BF7D58
 * sub     ecx, 1
 * jz      loc_140BF7D3F
 * sub     ecx, 1
 * jz      loc_140BF7D26
 * cmp     ecx, 1
 * jz      loc_140BF7D09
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
 * jmp     short loc_140BF7D72
 * mov     [rsp+2568h+var_2384], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_2384]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BF7D72
 * mov     [rsp+2568h+var_2380], 64664142h
 * mov     r8d, [rsp+2568h+var_2380]
 * ror     r8d, 8
 * jmp     short loc_140BF7D72
 * mov     [rsp+2568h+var_237C], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_237C]
 * rol     r8d, 7
 * jmp     short loc_140BF7D72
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
 * jz      loc_140C1D049
 * mov     rdx, [rsp+2568h+P]
 * test    rdx, rdx
 * jz      short loc_140BF7DFF
 * mov     ecx, dword ptr [rsp+2568h+P+0Ch]
 * mov     rbx, rsi
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BF7DD6
 * mov     r8d, ecx
 * shr     r8, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BF7DB7
 * mov     r14, [rsp+2568h+var_24E0]
 * test    ecx, ecx
 * jz      short loc_140BF7DF2
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BF7DDD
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
 * jnz     loc_140BF7AA8
 * add     r14, 1000h
 * mov     [rsp+2568h+var_24E0], r14
 * cmp     r14, [rsp+2568h+var_24A0]
 * jb      loc_140BF79EC
 * mov     eax, dword ptr [rsp+2568h+var_2450]
 * mov     r13d, dword ptr [rsp+2568h+var_23E0]
 * mov     rsi, [rsp+2568h+var_1250]
 * mov     r8, [rsp+2568h+var_FC0]
 * mov     rbx, [rsp+2568h+var_FE0]
 * mov     dword ptr [rsp+2568h+var_2450], eax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_1238], r13d
 * jmp     loc_140BF7613
 * mov     [rsp+2568h+var_236C], 0A8223938h
 * mov     r8d, [rsp+2568h+var_236C]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BF805F
 * mov     [rsp+2568h+var_2368], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_2368]
 * ror     r8d, 2
 * jmp     loc_140BF805F
 * mov     [rsp+2568h+var_2364], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2364]
 * rol     r8d, 1
 * jmp     loc_140BF805F
 * mov     [rsp+2568h+var_2360], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_2360]
 * ror     r8d, 6
 * jmp     loc_140BF805F
 * mov     [rsp+2568h+var_235C], 288C49EDh
 * mov     r8d, [rsp+2568h+var_235C]
 * ror     r8d, 5
 * jmp     loc_140BF805F
 * mov     ecx, 6
 * sub     ebx, ecx
 * jz      loc_140BF8045
 * sub     ebx, 1
 * jz      loc_140BF802C
 * sub     ebx, 1
 * jz      loc_140BF8013
 * cmp     ebx, 1
 * jz      loc_140BF7FF6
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
 * jmp     short loc_140BF805F
 * mov     [rsp+2568h+var_2358], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_2358]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BF805F
 * mov     [rsp+2568h+var_2354], 64664142h
 * mov     r8d, [rsp+2568h+var_2354]
 * ror     r8d, 8
 * jmp     short loc_140BF805F
 * mov     [rsp+2568h+var_2350], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_2350]
 * rol     r8d, 7
 * jmp     short loc_140BF805F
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
 * jz      loc_140C1D049
 * mov     rdx, [rsp+2568h+P]
 * test    rdx, rdx
 * jz      short loc_140BF80EC
 * mov     ecx, dword ptr [rsp+2568h+P+0Ch]
 * mov     rbx, rsi
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BF80C3
 * mov     r8d, ecx
 * shr     r8, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140BF80A4
 * mov     r14, [rsp+2568h+var_24E8]
 * test    ecx, ecx
 * jz      short loc_140BF80DF
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BF80CA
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
 * jnz     loc_140BF786C
 * add     r14, 1000h
 * lea     rax, qword_140E00840
 * mov     [rsp+2568h+var_24E8], r14
 * cmp     r14, rax
 * jb      loc_140BF77AF
 * mov     ecx, dword ptr [rsp+2568h+var_23E0]
 * mov     eax, dword ptr [rsp+2568h+var_1238+4]
 * mov     dword ptr [rsp+2568h+var_1238], ecx
 * add     eax, 8
 * shl     ecx, 4
 * add     ecx, eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF817E
 * jmp     short loc_140BF817C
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
 * ja      loc_140BF8316
 * jz      loc_140BF82F9
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BF82D6
 * sub     eax, 1
 * jz      short loc_140BF82B6
 * sub     eax, 1
 * jz      short loc_140BF8299
 * cmp     eax, 1
 * jz      short loc_140BF8276
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2344], eax
 * mov     r8d, [rsp+2568h+var_2344]
 * jmp     short loc_140BF82CE
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2340], eax
 * mov     r8d, [rsp+2568h+var_2340]
 * jmp     loc_140BF844E
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_233C], eax
 * mov     r8d, [rsp+2568h+var_233C]
 * jmp     loc_140BF8451
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2338], eax
 * mov     r8d, [rsp+2568h+var_2338]
 * rol     r8d, cl
 * jmp     loc_140BF8454
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2334], eax
 * mov     r8d, [rsp+2568h+var_2334]
 * jmp     loc_140BF844E
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_2330], eax
 * mov     r8d, [rsp+2568h+var_2330]
 * jmp     loc_140BF8451
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BF8430
 * sub     eax, 1
 * jz      loc_140BF8413
 * sub     eax, 1
 * jz      loc_140BF83F9
 * cmp     eax, 1
 * jz      loc_140BF83D9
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
 * jmp     short loc_140BF8454
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_232C], eax
 * mov     r8d, [rsp+2568h+var_232C]
 * jmp     short loc_140BF844E
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2328], eax
 * mov     r8d, [rsp+2568h+var_2328]
 * jmp     short loc_140BF8451
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2324], eax
 * mov     r8d, [rsp+2568h+var_2324]
 * jmp     loc_140BF82CE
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
 * jnz     short loc_140BF84EA
 * mov     r14d, eax
 * mov     rax, [rsp+2568h+var_1868]
 * mov     [rsp+2568h+var_24E8], rax
 * jmp     loc_140BF861B
 * mov     r8d, r14d
 * mov     rbx, r9
 * mov     r10, 7010008004002001h
 * cmp     r14d, 8
 * jb      short loc_140BF8547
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
 * jnz     short loc_140BF8507
 * mov     r9, [rsp+2568h+var_24E8]
 * test    r8d, r8d
 * jz      short loc_140BF8582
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
 * jnz     short loc_140BF8573
 * mov     eax, r14d
 * sub     esi, r14d
 * add     rax, r9
 * mov     ebx, r13d
 * add     rbx, rax
 * cmp     esi, 8
 * jb      short loc_140BF85DC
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
 * jnz     short loc_140BF859D
 * mov     r9, [rsp+2568h+var_24E8]
 * test    esi, esi
 * jz      short loc_140BF8615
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
 * jnz     short loc_140BF8607
 * mov     r14d, r14d
 * add     r14, r9
 * mov     [rsp+2568h+var_24E0], r14
 * test    r14, r14
 * jz      loc_140BFBFEE
 * mov     esi, dword ptr [rsp+2568h+var_23E8]
 * xor     edx, edx; Val
 * mov     rcx, r14; void *
 * lea     r8d, [rsi+100000h]; Size
 * call    memset_0
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF8651
 * jmp     short loc_140BF864F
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
 * jz      short loc_140BF868D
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
 * jz      short loc_140BF86BF
 * or      eax, ebx
 * mov     [r14+9DCh], eax
 * xor     eax, eax
 * test    edi, edi
 * jnz     loc_140BF94B9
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
 * jz      loc_140BF889D
 * mov     rdi, [rsp+2568h+var_1368]
 * mov     [rsp+2568h+var_F68], rax
 * test    rdi, rdi
 * jz      loc_140BF8822
 * mov     rax, [rsp+2568h+BugCheckParameter3]
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140BF8822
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
 * jz      short loc_140BF881A
 * sub     edx, dword ptr [rsp+2568h+BugCheckParameter3]
 * mov     r8d, eax
 * mov     ebx, [rdi]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      loc_140BF887F
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [rdi+rcx*8+8]
 * jns     short loc_140BF880C
 * test    ecx, ecx
 * jz      short loc_140BF881A
 * lea     ebx, [rcx-1]
 * jmp     short loc_140BF8815
 * test    r9d, r9d
 * jle     short loc_140BF887F
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140BF87F3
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
 * jmp     short loc_140BF88A5
 * cmp     ebx, r8d
 * mov     rbx, [rsp+2568h+var_F90]
 * jl      short loc_140BF8822
 * inc     rcx
 * lea     rcx, [rdi+rcx*8]
 * mov     [rsp+2568h+var_F60], rcx
 * jmp     short loc_140BF8822
 * mov     rdi, [rsp+2568h+var_F70]
 * mov     r13d, dword ptr [rsp+2568h+var_2450]
 * test    rbx, rbx
 * jz      loc_140BF89EF
 * cmp     rbx, [rsp+2568h+var_F78]
 * jz      loc_140BF89EF
 * cmp     [rsp+2568h+var_F68], rax
 * jz      loc_140BF899D
 * mov     rdx, [rsp+2568h+var_F88]
 * test    rdx, rdx
 * jz      loc_140BF89EF
 * cmp     [rsp+2568h+var_F60], rax
 * jnz     short loc_140BF88FD
 * mov     [rdi], rdx
 * mov     [rsp+2568h+var_F88], rax
 * jmp     loc_140BF8C1B
 * mov     rax, [rsp+2568h+var_F60]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140BF892C
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+BugCheckParameter3]
 * mov     [rdi], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_F60], rax
 * jmp     loc_140BF8C1B
 * mov     r8d, [rsp+2568h+var_F54]
 * add     ecx, r8d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C1D073
 * mov     eax, [rsp+2568h+var_F58]
 * cmp     rcx, rax
 * ja      loc_140C1D073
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
 * jmp     loc_140BF8C1B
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
 * jnz     loc_140BF8C10
 * cmp     rbx, [rsp+2568h+var_F78]
 * jnz     short loc_140BF899D
 * mov     edx, dword ptr [rsp+2568h+var_2480]
 * inc     edx
 * mov     dword ptr [rsp+2568h+var_2480], edx
 * cmp     edx, 0Fh
 * jb      loc_140BF8720
 * lea     rdx, off_140E00838
 * test    rsi, rsi
 * jz      short loc_140BF8A27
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
 * jnz     short loc_140BF8A78
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2480], r12d
 * xor     r12d, r12d
 * lea     edx, [rbx+3]
 * or      esi, 0FFFFFFFFh
 * lea     r14d, [rbx+1]
 * mov     edi, eax
 * mov     ebx, edx
 * test    edi, edi
 * jnz     short loc_140BF8AD4
 * test    edx, edx
 * jz      short loc_140BF8AE4
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_11B0]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BF8ADE
 * dec     edx
 * mov     edi, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_11B0], r12
 * add     edx, esi
 * test    ebx, ebx
 * jnz     short loc_140BF8AAF
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     r13d, r8d
 * mov     r12d, dword ptr [rsp+2568h+var_2480]
 * add     r13d, esi
 * xor     eax, eax
 * mov     rdi, [rsp+r13*8+2568h+var_11B0]
 * mov     [rsp+2568h+var_23C8], rdi
 * test    rdi, rdi
 * jz      loc_140BF939F
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+var_11E8+0Ch], eax
 * jbe     short loc_140BF8B43
 * mov     rax, [rsp+2568h+var_11E8]
 * mov     ecx, edx
 * cmp     rdi, [rax+rcx*8]
 * jz      short loc_140BF8B3B
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * jb      short loc_140BF8B20
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     eax, dword ptr [rsp+2568h+var_11E8+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BF9396
 * mov     r9d, dword ptr [rsp+2568h+var_2468]
 * cmp     eax, r9d
 * jnz     loc_140BF9374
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
 * ja      loc_140BF919B
 * jz      loc_140BF917F
 * test    ecx, ecx
 * jz      loc_140BF9163
 * sub     ecx, 1
 * jz      loc_140BF9148
 * sub     ecx, 1
 * jz      loc_140BF912C
 * cmp     ecx, 1
 * jz      loc_140BF910C
 * mov     [rsp+2568h+var_22EC], 67076494h
 * mov     r8d, [rsp+2568h+var_22EC]
 * rol     r8d, 4
 * jmp     loc_140BF92C9
 * mov     rax, [rsp+2568h+var_F70]
 * mov     [rax], rdi
 * mov     rax, [rsp+2568h+var_1F28]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     rcx, [rsp+2568h+var_2440]
 * test    rsi, rsi
 * jz      short loc_140BF8C46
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
 * jnz     short loc_140BF8CA2
 * xor     r13d, r13d
 * lea     edx, [rbx+3]
 * mov     edi, r13d
 * lea     r14d, [rbx+1]
 * mov     ebx, edx
 * test    edi, edi
 * jnz     short loc_140BF8CF2
 * test    edx, edx
 * jz      short loc_140BF8D02
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2568h+var_11D0]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r14b, al
 * jz      short loc_140BF8CFC
 * dec     edx
 * mov     edi, r14d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+2568h+var_11D0], r13
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140BF8CCD
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     ebx, 4
 * mov     r13, [rsp+2568h+var_23D0]
 * dec     ebx
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_23D0], ebx
 * mov     rdi, [rsp+rbx*8+2568h+var_11D0]
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    rdi, rdi
 * jz      loc_140BF90C0
 * mov     edx, eax
 * cmp     dword ptr [rsp+2568h+var_11E8+0Ch], eax
 * jbe     short loc_140BF8D69
 * mov     rax, [rsp+2568h+var_11E8]
 * mov     ecx, edx
 * cmp     rdi, [rax+rcx*8]
 * jz      short loc_140BF8D61
 * inc     edx
 * cmp     edx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * jb      short loc_140BF8D46
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     eax, dword ptr [rsp+2568h+var_11E8+0Ch]
 * cmp     edx, eax
 * jnz     loc_140BF90B8
 * mov     r9d, dword ptr [rsp+2568h+var_2468]
 * cmp     eax, r9d
 * jnz     loc_140BF9096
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
 * ja      loc_140BF8EB9
 * jz      loc_140BF8E9D
 * test    ecx, ecx
 * jz      loc_140BF8E81
 * sub     ecx, 1
 * jz      short loc_140BF8E66
 * sub     ecx, 1
 * jz      short loc_140BF8E4A
 * cmp     ecx, 1
 * jz      short loc_140BF8E2A
 * mov     [rsp+2568h+var_2314], 67076494h
 * mov     r8d, [rsp+2568h+var_2314]
 * rol     r8d, 4
 * jmp     loc_140BF8FE7
 * mov     [rsp+2568h+var_2310], 0A8223938h
 * mov     r8d, [rsp+2568h+var_2310]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BF8FE7
 * mov     [rsp+2568h+var_230C], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_230C]
 * ror     r8d, 2
 * jmp     loc_140BF8FE7
 * mov     [rsp+2568h+var_2308], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2308]
 * rol     r8d, 1
 * jmp     loc_140BF8FE7
 * mov     [rsp+2568h+var_21A0], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_21A0]
 * ror     r8d, 6
 * jmp     loc_140BF8FE7
 * mov     [rsp+2568h+var_2304], 288C49EDh
 * mov     r8d, [rsp+2568h+var_2304]
 * ror     r8d, 5
 * jmp     loc_140BF8FE7
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140BF8FCD
 * sub     ecx, 1
 * jz      loc_140BF8FB4
 * sub     ecx, 1
 * jz      loc_140BF8F9B
 * cmp     ecx, 1
 * jz      loc_140BF8F7E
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
 * jmp     short loc_140BF8FE7
 * mov     [rsp+2568h+var_2300], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_2300]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BF8FE7
 * mov     [rsp+2568h+var_22FC], 64664142h
 * mov     r8d, [rsp+2568h+var_22FC]
 * ror     r8d, 8
 * jmp     short loc_140BF8FE7
 * mov     [rsp+2568h+var_22F8], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_22F8]
 * rol     r8d, 7
 * jmp     short loc_140BF8FE7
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
 * jz      loc_140C1D0A8
 * mov     rdx, [rsp+2568h+var_11E8]
 * test    rdx, rdx
 * jz      short loc_140BF9079
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * mov     rbx, rax
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BF9050
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140BF9029
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * test    ecx, ecx
 * jz      short loc_140BF906C
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rbx+rdx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BF9057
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
 * jnz     loc_140BF8D17
 * add     r13, 1000h
 * mov     [rsp+2568h+var_23D0], r13
 * cmp     r13, [rsp+2568h+var_23C8]
 * jb      loc_140BF8C77
 * mov     r13d, dword ptr [rsp+2568h+var_2450]
 * xor     eax, eax
 * mov     rsi, [rsp+2568h+var_11F0]
 * mov     rdi, [rsp+2568h+var_F70]
 * mov     rbx, [rsp+2568h+var_F90]
 * mov     dword ptr [rsp+2568h+var_11D8], r13d
 * jmp     loc_140BF88AD
 * mov     [rsp+2568h+var_22E8], 0A8223938h
 * mov     r8d, [rsp+2568h+var_22E8]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BF92C9
 * mov     [rsp+2568h+var_22E4], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_22E4]
 * ror     r8d, 2
 * jmp     loc_140BF92C9
 * mov     [rsp+2568h+var_22E0], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_22E0]
 * rol     r8d, 1
 * jmp     loc_140BF92C9
 * mov     [rsp+2568h+var_22DC], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_22DC]
 * ror     r8d, 6
 * jmp     loc_140BF92C9
 * mov     [rsp+2568h+var_22D8], 288C49EDh
 * mov     r8d, [rsp+2568h+var_22D8]
 * ror     r8d, 5
 * jmp     loc_140BF92C9
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140BF92AF
 * sub     ecx, 1
 * jz      loc_140BF9296
 * sub     ecx, 1
 * jz      loc_140BF927D
 * cmp     ecx, 1
 * jz      loc_140BF9260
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
 * jmp     short loc_140BF92C9
 * mov     [rsp+2568h+var_22D4], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_22D4]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BF92C9
 * mov     [rsp+2568h+var_22D0], 64664142h
 * mov     r8d, [rsp+2568h+var_22D0]
 * ror     r8d, 8
 * jmp     short loc_140BF92C9
 * mov     [rsp+2568h+var_22CC], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_22CC]
 * rol     r8d, 7
 * jmp     short loc_140BF92C9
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
 * jz      loc_140C1D0A8
 * mov     rdx, [rsp+2568h+var_11E8]
 * test    rdx, rdx
 * jz      short loc_140BF935B
 * mov     ecx, dword ptr [rsp+2568h+var_11E8+0Ch]
 * mov     rbx, rax
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140BF9332
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140BF930B
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rdi, [rsp+2568h+var_23C8]
 * test    ecx, ecx
 * jz      short loc_140BF934E
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BF9339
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
 * jnz     loc_140BF8AF7
 * mov     rdx, [rsp+2568h+NtHeaders]
 * lea     rdi, qword_140E00840
 * add     rdx, 1000h
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     rdx, rdi
 * jb      loc_140BF8A49
 * mov     r9d, dword ptr [rsp+2568h+var_23D0]
 * lea     r11, [r14+0AE8h]
 * mov     dword ptr [rsp+2568h+var_11D8], r9d
 * test    r11, r11
 * jz      loc_140BF94B0
 * mov     eax, dword ptr [rsp+2568h+var_11E8+0Ch]
 * lea     rdx, [r11+8]
 * mov     r8d, r9d
 * mov     [r11+4], eax
 * shl     r8, 4
 * add     r8, rdx
 * mov     rdi, r8
 * test    eax, eax
 * jz      short loc_140BF943C
 * mov     r9, [rsp+2568h+var_11E8]
 * mov     r10d, eax
 * mov     rax, [r9]
 * lea     r9, [r9+8]
 * mov     [rdi], rax
 * mov     rax, [rax]
 * mov     [rdi+8], rax
 * add     rdi, 10h
 * sub     r10, 1
 * jnz     short loc_140BF9411
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     r9d, dword ptr [rsp+2568h+var_23D0]
 * cmp     rdx, r8
 * jnb     short loc_140BF94AD
 * mov     r11d, 1
 * mov     ebx, [rdx+8]
 * mov     r9, rdi
 * mov     rcx, [rdx]
 * cmp     ebx, 8
 * jb      short loc_140BF9472
 * mov     r10d, ebx
 * shr     r10, 3
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [r9], rax
 * add     rcx, 8
 * add     r9, 8
 * sub     r10, r11
 * jnz     short loc_140BF945C
 * test    ebx, ebx
 * jz      short loc_140BF9486
 * sub     r9, rcx
 * mov     al, [rcx]
 * mov     [rcx+r9], al
 * add     rcx, r11
 * add     ebx, esi
 * jnz     short loc_140BF9479
 * mov     eax, [rdx+8]
 * add     rdx, 10h
 * add     rdi, rax
 * cmp     rdx, r8
 * jb      short loc_140BF9447
 * mov     r9d, dword ptr [rsp+2568h+var_11D8]
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     r11, [rsp+2568h+var_24A0]
 * mov     [r11], r9d
 * mov     esi, dword ptr [rsp+2568h+var_23E8]
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF94C4
 * jmp     short loc_140BF94C2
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
 * jz      loc_140BF9596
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
 * jnb     short loc_140BF9594
 * mov     edi, 50474900h
 * mov     eax, [rbx+0Ch]
 * cmp     eax, 0Ah
 * jnz     short loc_140BF955A
 * mov     ecx, [rbx+14h]
 * lea     rax, cs:140000000h
 * add     rcx, rax
 * mov     eax, [rbx+10h]
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * jmp     short loc_140BF9553
 * cmp     [rcx], edi
 * jz      short loc_140BF958B
 * add     rcx, 4
 * cmp     rcx, rax
 * jb      short loc_140BF954B
 * jmp     short loc_140BF9580
 * cmp     eax, 0Dh
 * jnz     short loc_140BF9580
 * mov     ecx, [rbx+14h]
 * lea     rax, cs:140000000h
 * add     rcx, rax
 * mov     eax, [rbx+10h]
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * cmp     rcx, rax
 * jz      short loc_140BF9580
 * cmp     [rcx], edi
 * jz      short loc_140BF958B
 * add     rbx, 1Ch
 * cmp     rbx, rdx
 * jb      short loc_140BF9529
 * jmp     short loc_140BF9594
 * bts     dword ptr [r14+9DCh], 10h
 * xor     eax, eax
 * cmp     cs:$$2e, eax
 * jz      short loc_140BF95A9
 * bts     dword ptr [r14+9DCh], 0Eh
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF95B4
 * jmp     short loc_140BF95B2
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
 * jnz     short loc_140BF96B9
 * jmp     short loc_140BF96B7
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
 * lea     rax, sub_140509B80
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
 * lea     rax, sub_14050B4E0
 * mov     [r14+340h], rax
 * lea     rax, MmAllocatePagesForMdlEx
 * mov     [r14+348h], rax
 * lea     rax, MmAllocateMappingAddress
 * mov     [r14+350h], rax
 * lea     rax, MmMapLockedPagesWithReservedMapping
 * mov     [r14+358h], rax
 * lea     rax, MmUnmapReservedMapping
 * mov     [r14+360h], rax
 * lea     rax, sub_14051A3E0
 * mov     [r14+368h], rax
 * lea     rax, sub_14051A450
 * mov     [r14+370h], rax
 * lea     rax, MmAcquireLoadLock
 * mov     [r14+378h], rax
 * lea     rax, MmReleaseLoadLock
 * mov     [r14+380h], rax
 * lea     rax, KeEnumerateQueueApc
 * mov     [r14+388h], rax
 * lea     rax, KeIsApcRunningThread
 * mov     [r14+390h], rax
 * lea     rax, sub_14050B3B0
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
 * lea     rax, sub_14051A230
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
 * jz      short loc_140BF9CD6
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
 * jnz     short loc_140BF9D0D
 * jmp     short loc_140BF9D0B
 * sti
 * mov     [r14+980h], esi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF9D20
 * jmp     short loc_140BF9D1E
 * sti
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF9D2C
 * jmp     short loc_140BF9D2A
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
 * jnb     short loc_140BF9DD8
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
 * jmp     short loc_140BF9DDC
 * xor     eax, eax
 * mov     ecx, eax
 * mov     [r14+948h], ecx
 * mov     rbx, cs:qword_1410095F0
 * cmp     rbx, 1Fh
 * ja      loc_140C1D0DB
 * mov     eax, [r14+9D8h]
 * and     ebx, 1Fh
 * and     eax, 0FFFFC1FFh
 * shl     ebx, 9
 * or      ebx, eax
 * mov     [r14+9D8h], ebx
 * mov     eax, cs:dword_140E0F380
 * mov     [r14+978h], eax
 * xor     eax, eax
 * add     cs:dword_140E0F380, r13d
 * mov     [r14+820h], rax
 * mov     rax, cs:VfExcludeSections
 * mov     [r14+950h], rax
 * mov     rax, cs:off_140E0A150; "PAGESPEC"
 * mov     [r14+958h], rax
 * mov     rax, cs:off_140E0A158; "INIT"
 * mov     [r14+960h], rax
 * mov     rax, cs:off_140E0A160; "PAGEKD"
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
 * jnb     short loc_140BF9EF5
 * bts     dword ptr [r14+9DCh], 17h
 * xor     ecx, ecx
 * call    KeGetPrcb
 * mov     [r14+7E0h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BF9F10
 * jmp     short loc_140BF9F0E
 * sti
 * mov     eax, 140000h
 * xor     edx, edx
 * div     [rsp+2568h+arg_10]
 * mov     [r14+84Ch], eax
 * lea     rax, qword_140E0A7A0
 * mov     [r14+4B8h], rax
 * lea     rax, qword_140E0F3A8
 * mov     [r14+4C0h], rax
 * lea     rax, qword_140E0F3B0
 * mov     [r14+4C8h], rax
 * lea     rax, qword_140E0F3B8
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
 * lea     rax, qword_140E0F388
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
 * mov     rax, qword ptr cs:KeNumberProcessorsGroup0+11h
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
 * lea     rax, qword_140FC7A90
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
 * jnz     short loc_140BFA1B0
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
 * jnz     short loc_140BFA253
 * jmp     short loc_140BFA251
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
 * ja      loc_140BFA387
 * jz      loc_140BFA36B
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFA349
 * sub     eax, r13d
 * jz      short loc_140BFA32B
 * sub     eax, r13d
 * jz      short loc_140BFA30F
 * cmp     eax, r13d
 * jz      short loc_140BFA2ED
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_22B8], eax
 * mov     edi, [rsp+2568h+var_22B8]
 * jmp     short loc_140BFA342
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_22B4], eax
 * mov     edi, [rsp+2568h+var_22B4]
 * jmp     loc_140BFA4AD
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_22B0], eax
 * mov     edi, [rsp+2568h+var_22B0]
 * jmp     loc_140BFA4AF
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_22AC], eax
 * mov     edi, [rsp+2568h+var_22AC]
 * rol     edi, cl
 * jmp     loc_140BFA4B1
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_22A8], eax
 * mov     edi, [rsp+2568h+var_22A8]
 * jmp     loc_140BFA4AD
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_22A4], eax
 * mov     edi, [rsp+2568h+var_22A4]
 * jmp     loc_140BFA4AF
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFA490
 * sub     eax, r13d
 * jz      loc_140BFA474
 * sub     eax, r13d
 * jz      loc_140BFA45B
 * cmp     eax, r13d
 * jz      loc_140BFA43C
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
 * jmp     short loc_140BFA4B1
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_22A0], eax
 * mov     edi, [rsp+2568h+var_22A0]
 * jmp     short loc_140BFA4AD
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_229C], eax
 * mov     edi, [rsp+2568h+var_229C]
 * jmp     short loc_140BFA4AF
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2298], eax
 * mov     edi, [rsp+2568h+var_2298]
 * jmp     loc_140BFA342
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
 * jnb     short loc_140BFA5D0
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
 * jnb     short loc_140BFA61D
 * bts     dword ptr [r14+9D8h], 19h
 * mov     r13d, [rsp+2568h+arg_8]
 * cmp     r13d, 7
 * jz      short loc_140BFA66F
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
 * jnb     short loc_140BFA677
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
 * jnb     short loc_140BFA6C4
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
 * jnb     short loc_140BFA711
 * bts     dword ptr [r14+9D8h], 15h
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFA71E
 * jmp     short loc_140BFA71C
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
 * jnb     short loc_140BFA76C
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
 * jnb     short loc_140BFA7B9
 * bts     dword ptr [r14+9D8h], 16h
 * mov     esi, dword ptr [rsp+2568h+var_21C8]
 * xor     eax, eax
 * cmp     [rsp+2568h+arg_18], rax
 * jz      short loc_140BFA825
 * test    sil, 1
 * jz      short loc_140BFA825
 * cmp     r13d, ebx
 * jz      short loc_140BFA825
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
 * jnb     short loc_140BFA823
 * or      dword ptr [r14+9DCh], 2
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFA830
 * jmp     short loc_140BFA82E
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
 * jnb     short loc_140BFA88E
 * bts     dword ptr [r14+9DCh], 11h
 * mov     rax, [r14+428h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140BFA8A5
 * or      [r14+9DCh], ebx
 * call    HvlIsHypervisorPresent
 * test    eax, eax
 * jz      short loc_140BFA8B7
 * bts     dword ptr [r14+9DCh], 12h
 * call    MiIsRetpolineEnabled
 * test    al, al
 * jz      short loc_140BFA8C9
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
 * jnb     short loc_140BFA927
 * bts     dword ptr [r14+9DCh], 7
 * cmp     r13d, 7
 * jnz     short loc_140BFA954
 * mov     eax, [r14+9D8h]
 * and     eax, 0FFFFFFFBh
 * mov     [r14+9D8h], eax
 * btr     eax, 19h
 * mov     [r14+9D8h], eax
 * bts     eax, 1Dh
 * mov     [r14+9D8h], eax
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140BFA96F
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
 * ja      loc_140BFAAA3
 * jz      loc_140BFAA86
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFAA63
 * sub     eax, 1
 * jz      short loc_140BFAA43
 * sub     eax, 1
 * jz      short loc_140BFAA26
 * cmp     eax, 1
 * jz      short loc_140BFA9FE
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2290], eax
 * mov     r8d, [rsp+2568h+var_2290]
 * jmp     short loc_140BFAA5B
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_228C], eax
 * mov     eax, [rsp+2568h+var_228C]
 * xor     r8d, eax
 * jmp     loc_140BFABE5
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2288], eax
 * mov     r8d, [rsp+2568h+var_2288]
 * jmp     loc_140BFABE5
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2284], eax
 * mov     r8d, [rsp+2568h+var_2284]
 * rol     r8d, cl
 * jmp     loc_140BFABE8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2280], eax
 * mov     r8d, [rsp+2568h+var_2280]
 * jmp     loc_140BFABE2
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_227C], eax
 * mov     r8d, [rsp+2568h+var_227C]
 * jmp     loc_140BFABE5
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFABC4
 * sub     eax, 1
 * jz      loc_140BFABA7
 * sub     eax, 1
 * jz      loc_140BFAB8D
 * cmp     eax, 1
 * jz      loc_140BFAB6D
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
 * jmp     short loc_140BFABE8
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2278], eax
 * mov     r8d, [rsp+2568h+var_2278]
 * jmp     short loc_140BFABE2
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2274], eax
 * mov     r8d, [rsp+2568h+var_2274]
 * jmp     short loc_140BFABE5
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2270], eax
 * mov     r8d, [rsp+2568h+var_2270]
 * jmp     loc_140BFAA5B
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
 * jz      loc_140BFBFEE
 * xor     eax, eax
 * cmp     cs:$$27, rax
 * jnz     loc_140BFAEAE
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
 * ja      loc_140BFAD4C
 * jz      loc_140BFAD2F
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFAD0C
 * sub     eax, 1
 * jz      short loc_140BFACEC
 * sub     eax, 1
 * jz      short loc_140BFACCF
 * cmp     eax, 1
 * jz      short loc_140BFACAC
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2268], eax
 * mov     r8d, [rsp+2568h+var_2268]
 * jmp     short loc_140BFAD04
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2264], eax
 * mov     r8d, [rsp+2568h+var_2264]
 * jmp     loc_140BFAE7F
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2260], eax
 * mov     r8d, [rsp+2568h+var_2260]
 * jmp     loc_140BFAE82
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_225C], eax
 * mov     r8d, [rsp+2568h+var_225C]
 * rol     r8d, cl
 * jmp     loc_140BFAE85
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2258], eax
 * mov     r8d, [rsp+2568h+var_2258]
 * jmp     loc_140BFAE7F
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_2254], eax
 * mov     r8d, [rsp+2568h+var_2254]
 * jmp     loc_140BFAE82
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFAE61
 * sub     eax, 1
 * jz      loc_140BFAE44
 * sub     eax, 1
 * jz      loc_140BFAE2A
 * cmp     eax, 1
 * jz      loc_140BFAE0A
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
 * jmp     short loc_140BFAE85
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2250], eax
 * mov     r8d, [rsp+2568h+var_2250]
 * jmp     short loc_140BFAE7F
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_224C], eax
 * mov     r8d, [rsp+2568h+var_224C]
 * jmp     short loc_140BFAE82
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2248], eax
 * mov     r8d, [rsp+2568h+var_2248]
 * jmp     loc_140BFAD04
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
 * jz      loc_140BFBFEE
 * mov     [rax], rbx
 * mov     rax, cs:$$27
 * mov     [r14+0A48h], rax
 * call    KiIsKernelCfgActive
 * test    eax, eax
 * jz      short loc_140BFAECD
 * or      dword ptr [r14+9DCh], 10h
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140BFAEDE
 * or      dword ptr [r14+9DCh], 40h
 * mov     [r14+858h], r13d
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFAEF2
 * jmp     short loc_140BFAEF0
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
 * jnz     short loc_140BFAF8D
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
 * jnb     short loc_140BFAF8D
 * bts     ebx, 8
 * mov     [r14+9DCh], ebx
 * cmp     dil, 3Fh ; '?'
 * ja      loc_140C1D105
 * test    sil, 1
 * jz      loc_140BFB28C
 * lea     rbx, qword_140E0F3C0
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
 * js      short loc_140BFB016
 * jmp     short loc_140BFB007
 * cmp     dword ptr [rdi], 5043534Bh
 * jnz     short loc_140BFB003
 * xor     eax, eax
 * cmp     [rdi+4], eax
 * jz      short loc_140BFB00E
 * add     rdi, 28h ; '('
 * cmp     rdi, rsi
 * jnz     short loc_140BFAFF4
 * jmp     short loc_140BFB016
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
 * jz      loc_140BFB222
 * cmp     r10, [rsp+2568h+var_F28]
 * jz      loc_140BFB222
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
 * jz      short loc_140BFB127
 * lea     rdx, cs:140000000h; BaseOfImage
 * mov     rcx, r14; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * mov     r10, [rsp+2568h+var_F40]
 * cmp     rax, [rsp+2568h+var_23C8]
 * jz      loc_140BFB216
 * mov     r9d, dword ptr [rsp+2568h+var_23D0]
 * mov     r8, r12
 * mov     ecx, edi
 * mov     rax, r12
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140BFB14B
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFB13F
 * mov     r11d, edi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BFB1C9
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
 * jnz     short loc_140BFB16C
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
 * jnz     short loc_140BFB167
 * mov     r10, [rsp+2568h+var_F40]
 * mov     r14, [rsp+2568h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140BFB1F5
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140BFB1D7
 * mov     r14, [rsp+2568h+NtHeaders]
 * test    edi, edi
 * jz      short loc_140BFB216
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140BFB1F9
 * mov     r14, [rsp+2568h+NtHeaders]
 * lea     rdi, cs:140000000h
 * jmp     loc_140BFB096
 * cmp     rbx, cs:qword_140E0F3C0
 * mov     edx, eax
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rax, rbx
 * mov     r13d, [rsp+2568h+arg_8]
 * setnz   dl
 * sub     rax, cs:qword_140E0F3C0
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
 * jz      short loc_140BFB28C
 * cmp     [r14+918h], eax
 * jnz     short loc_140BFB28C
 * mov     rax, [r14+588h]
 * xor     rbx, cs:qword_140E0F3C0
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
 * jnb     loc_140BFB4D3
 * cmp     r13d, 3
 * jz      loc_140BFB4D3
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
 * jnz     short loc_140BFB384
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140BFB4AF
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140BFB3E0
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
 * jnz     short loc_140BFB3A0
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFB41B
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
 * jnz     short loc_140BFB40C
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 20h ; ' '
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFB471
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
 * jnz     short loc_140BFB432
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFB4AA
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
 * jnz     short loc_140BFB49C
 * mov     eax, esi
 * add     rax, r10
 * mov     [r14+0A50h], rax
 * test    rax, rax
 * jz      loc_140BFBFEE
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
 * jnb     loc_140BFB842
 * test    dword ptr [r14+9D8h], 20000000h
 * jnz     loc_140BFB842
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
 * jnz     short loc_140BFB5C9
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C1D131
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11d, 0FFFFFFF8h
 * cmp     esi, 8
 * jb      short loc_140BFB632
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
 * jnz     short loc_140BFB5EB
 * mov     r14, [rsp+2568h+var_24E0]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r9, 7010008004002001h
 * test    r8d, r8d
 * jz      short loc_140BFB677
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
 * jnz     short loc_140BFB668
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 202h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFB6D0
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
 * jnz     short loc_140BFB691
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFB709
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
 * jnz     short loc_140BFB6FB
 * mov     ebx, esi
 * add     rbx, r10
 * jz      loc_140C1D12F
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
 * jb      short loc_140BFB75C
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
 * jnz     short loc_140BFB77B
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
 * jnz     short loc_140BFB7BF
 * test    r8d, r8d
 * jz      short loc_140BFB831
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
 * jnz     short loc_140BFB822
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
 * jnb     loc_140BFBEF8
 * lea     eax, [r13-3]
 * test    eax, 0FFFFFFFAh
 * jnz     short loc_140BFB89F
 * cmp     r13d, 8
 * jnz     loc_140BFBEF8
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
 * ja      loc_140BFB9B5
 * jz      loc_140BFB999
 * test    ecx, ecx
 * jz      loc_140BFB97D
 * sub     ecx, 1
 * jz      short loc_140BFB962
 * sub     ecx, 1
 * jz      short loc_140BFB946
 * cmp     ecx, 1
 * jz      short loc_140BFB926
 * mov     [rsp+2568h+var_2234], 67076494h
 * mov     r8d, [rsp+2568h+var_2234]
 * rol     r8d, 4
 * jmp     loc_140BFBAE0
 * mov     [rsp+2568h+var_2230], 0A8223938h
 * mov     r8d, [rsp+2568h+var_2230]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140BFBAE0
 * mov     [rsp+2568h+var_222C], 85B5910Dh
 * mov     r8d, [rsp+2568h+var_222C]
 * ror     r8d, 2
 * jmp     loc_140BFBAE0
 * mov     [rsp+2568h+var_2228], 0B2AD31A1h
 * mov     r8d, [rsp+2568h+var_2228]
 * rol     r8d, 1
 * jmp     loc_140BFBAE0
 * mov     [rsp+2568h+var_2224], 0D098D0D8h
 * mov     r8d, [rsp+2568h+var_2224]
 * ror     r8d, 6
 * jmp     loc_140BFBAE0
 * mov     [rsp+2568h+var_2220], 288C49EDh
 * mov     r8d, [rsp+2568h+var_2220]
 * ror     r8d, 5
 * jmp     loc_140BFBAE0
 * sub     ecx, 6
 * jz      loc_140BFBAC5
 * sub     ecx, 1
 * jz      loc_140BFBAAC
 * sub     ecx, 1
 * jz      loc_140BFBA93
 * cmp     ecx, 1
 * jz      loc_140BFBA76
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
 * jmp     short loc_140BFBAE0
 * mov     [rsp+2568h+var_221C], 0B0869E85h
 * mov     r8d, [rsp+2568h+var_221C]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140BFBAE0
 * mov     [rsp+2568h+var_2218], 64664142h
 * mov     r8d, [rsp+2568h+var_2218]
 * ror     r8d, 8
 * jmp     short loc_140BFBAE0
 * mov     [rsp+2568h+var_2214], 82C6A6D8h
 * mov     r8d, [rsp+2568h+var_2214]
 * rol     r8d, 7
 * jmp     short loc_140BFBAE0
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
 * jz      loc_140C1D15B
 * inc     edi
 * cmp     edi, 10h
 * jb      loc_140BFB8A3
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
 * lea     rax, qword_140E0F388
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
 * jnz     loc_140BFBBAB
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
 * ja      loc_140BFBD64
 * jz      loc_140BFBD47
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140BFBD24
 * sub     eax, 1
 * jz      short loc_140BFBD04
 * sub     eax, 1
 * jz      short loc_140BFBCE7
 * cmp     eax, 1
 * jz      short loc_140BFBCC4
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_220C], eax
 * mov     r8d, [rsp+2568h+var_220C]
 * jmp     short loc_140BFBD1C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2208], eax
 * mov     r8d, [rsp+2568h+var_2208]
 * jmp     loc_140BFBE97
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2204], eax
 * mov     r8d, [rsp+2568h+var_2204]
 * jmp     loc_140BFBE9A
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2200], eax
 * mov     r8d, [rsp+2568h+var_2200]
 * rol     r8d, cl
 * jmp     loc_140BFBE9D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_21FC], eax
 * mov     r8d, [rsp+2568h+var_21FC]
 * jmp     loc_140BFBE97
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_21F8], eax
 * mov     r8d, [rsp+2568h+var_21F8]
 * jmp     loc_140BFBE9A
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140BFBE79
 * sub     eax, 1
 * jz      loc_140BFBE5C
 * sub     eax, 1
 * jz      loc_140BFBE42
 * cmp     eax, 1
 * jz      loc_140BFBE22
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
 * jmp     short loc_140BFBE9D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_21F4], eax
 * mov     r8d, [rsp+2568h+var_21F4]
 * jmp     short loc_140BFBE97
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_21F0], eax
 * mov     r8d, [rsp+2568h+var_21F0]
 * jmp     short loc_140BFBE9A
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_21EC], eax
 * mov     r8d, [rsp+2568h+var_21EC]
 * jmp     loc_140BFBD1C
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
 * jz      loc_140C1D15B
 * mov     byte ptr [rax], 13h
 * lea     rcx, sub_14050B400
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
 * jnz     short loc_140BFBF05
 * jmp     short loc_140BFBF03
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
 * jnb     short loc_140BFBF52
 * bts     dword ptr [r14+9D8h], 17h
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFBF5F
 * jmp     short loc_140BFBF5D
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
 * jnz     short loc_140BFBFF5
 * inc     dword ptr [r14+0A60h]
 * xor     al, al
 * jmp     loc_140C1DBC7
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r13d, 0FFFFFFF8h
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140BFC056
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
 * jnz     short loc_140BFC017
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFC096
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
 * jnz     short loc_140BFC086
 * jmp     short loc_140BFC09A
 * or      r12d, 0FFFFFFFFh
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 88h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFC0F3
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
 * jnz     short loc_140BFC0B4
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFC12C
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
 * jnz     short loc_140BFC11E
 * mov     eax, esi
 * add     rax, r10
 * mov     [rsp+2568h+NtHeaders], rax
 * jz      loc_140BFBFEE
 * mov     [r14+7A8h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFC153
 * jmp     short loc_140BFC151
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
 * jnb     loc_140BFC374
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
 * jz      loc_140BFBFE7
 * mov     r8d, esi
 * mov     rbx, rax
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140BFC296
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
 * jnz     short loc_140BFC257
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFC2D0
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
 * jnz     short loc_140BFC2C2
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 48h ; 'H'
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFC326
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
 * jnz     short loc_140BFC2E7
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFC35F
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
 * jnz     short loc_140BFC351
 * mov     ecx, esi
 * add     rcx, r10
 * mov     [rsp+2568h+var_23C8], rcx
 * jz      loc_140BFBFEE
 * jmp     short loc_140BFC390
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * lea     rcx, [rax+40h]
 * mov     [rsp+2568h+var_23C8], rcx
 * mov     eax, [rsp+2568h+arg_8]
 * mov     r12d, 4
 * mov     [r14+7B0h], rcx
 * cmp     eax, r12d
 * jnz     loc_140BFC633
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
 * jnz     short loc_140BFC43F
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C1D188
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140BFC49A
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
 * jnz     short loc_140BFC45B
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFC4D5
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
 * jnz     short loc_140BFC4C6
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 58h ; 'X'
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFC52B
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
 * jnz     short loc_140BFC4EC
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFC564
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
 * jnz     short loc_140BFC556
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     eax, esi
 * add     rax, r10
 * jz      loc_140C1D186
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
 * lea     rdx, sub_140C1E280
 * mov     rax, [rax+rcx]
 * add     rax, [r14+6B8h]
 * mov     rcx, [r14+698h]
 * mov     rcx, [rax+rcx]
 * call    PsEnumProcessThreads
 * cmp     qword ptr [r14+9E0h], 1
 * jb      loc_140C1D186
 * lea     rax, KiDispatchCallout
 * mov     [r14+0A30h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+0A38h], rax
 * mov     dword ptr [r14+97Ch], 770068ECh
 * jmp     loc_140BFC8A8
 * cmp     eax, 5
 * jnz     loc_140BFC89E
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
 * jnz     short loc_140BFC6CE
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140BFC7F8
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140BFC729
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
 * jnz     short loc_140BFC6EA
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFC764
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
 * jnz     short loc_140BFC755
 * mov     ebx, esi
 * sub     edi, esi
 * add     rbx, 50h ; 'P'
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFC7BA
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
 * jnz     short loc_140BFC77B
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFC7F3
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
 * jnz     short loc_140BFC7E5
 * mov     eax, esi
 * add     rax, r10
 * xor     ecx, ecx
 * mov     [r14+9E0h], rax
 * test    rax, rax
 * jz      loc_140C1D1B2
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
 * lea     rdx, sub_14051A2A0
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
 * jnb     short loc_140BFC8FE
 * or      dword ptr [r14+9D8h], 1
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFC90B
 * jmp     short loc_140BFC909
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
 * jnb     short loc_140BFC967
 * mov     eax, [r14+9D8h]
 * bt      eax, 1Dh
 * jb      short loc_140BFC967
 * or      eax, 40h
 * mov     [r14+9D8h], eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFC974
 * jmp     short loc_140BFC972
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
 * jnb     loc_140BFCC7D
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
 * jnb     loc_140BFCBFC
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
 * jnz     short loc_140BFCAA8
 * inc     dword ptr [r14+0A60h]
 * jmp     loc_140C1D1DF
 * mov     r8d, r12d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r12d, 8
 * jb      short loc_140BFCB04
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
 * jnz     short loc_140BFCAC5
 * mov     r14, [rsp+2568h+var_24E0]
 * test    r8d, r8d
 * jz      short loc_140BFCB3F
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
 * jnz     short loc_140BFCB30
 * mov     ebx, r12d
 * sub     edi, r12d
 * add     rbx, 18h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140BFCB97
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
 * jnz     short loc_140BFCB58
 * mov     r14, [rsp+2568h+var_24E0]
 * test    edi, edi
 * jz      short loc_140BFCBD0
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
 * jnz     short loc_140BFCBC2
 * mov     ebx, r12d
 * add     rbx, r10
 * jz      loc_140C1D1DD
 * xor     r8d, r8d; State
 * xor     edx, edx; Type
 * mov     rcx, rbx; Event
 * call    KeInitializeEvent
 * mov     [r14+0A40h], rbx
 * mov     r12, 7010008004002001h
 * jmp     short loc_140BFCC73
 * xor     edx, edx; CallbackContext
 * xor     ecx, ecx; Callback
 * lea     r8d, [rdx+8]; Attributes
 * call    ExAllocateTimer
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C1D1DF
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
 * jnb     short loc_140BFCCDC
 * test    dword ptr [r14+9D8h], 40000000h
 * jnz     short loc_140BFCCDC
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
 * jnz     short loc_140BFCD08
 * jmp     short loc_140BFCD06
 * sti
 * mov     r9d, edi
 * mov     r8, rbx
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_140C1E3A4
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140BFBFEE
 * mov     ecx, cs:KeNumberProcessors_0
 * cmp     ecx, 1
 * jnz     short loc_140BFCD38
 * or      dword ptr [rax+9D8h], 20h
 * mov     eax, [rdi+980h]
 * mov     ecx, 0BC2A27DBh
 * xor     rax, rcx
 * mov     rcx, 88000000000h
 * sub     rax, rcx
 * mov     al, [rax]
 * test    r12b, al
 * jz      short loc_140BFCD64
 * add     dword ptr [rdi+804h], 1000h
 * cmp     dword ptr [rdi+858h], 7
 * mov     [rsp+2568h+var_1FA8], rdi
 * jz      loc_140BFDAEA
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
 * lea     rax, sub_14050B4E0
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
 * lea     rax, sub_1406A2590
 * mov     [rsp+2568h+var_BD0], rax
 * lea     rax, sub_140509B80
 * mov     [rsp+2568h+var_BC8], rax
 * lea     rax, memmove
 * mov     [rsp+2568h+var_BC0], rax
 * lea     rax, qword_14051A390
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
 * lea     rax, sub_14051A230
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
 * jz      loc_140BFD88E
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
 * jz      short loc_140BFD07C
 * cmp     dword ptr [rcx], 54494E49h
 * jnz     short loc_140BFD060
 * cmp     dword ptr [rcx+4], 4742444Bh
 * jnz     short loc_140BFD060
 * test    dword ptr [rdi+9DCh], 2000h
 * jz      loc_140C1D209
 * jmp     short loc_140BFD07C
 * test    dword ptr [rcx+24h], 2000000h
 * jnz     loc_140C1D209
 * call    MmImageSectionPagable
 * test    eax, eax
 * jnz     loc_140C1D209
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
 * jz      loc_140BFD1F1
 * mov     r15, [rsp+2568h+var_1368]
 * mov     [rsp+2568h+var_EC8], rax
 * test    r15, r15
 * jz      loc_140BFD175
 * mov     rax, [rsp+2568h+var_EE0]
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140BFD175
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
 * jz      short loc_140BFD16D
 * sub     edx, dword ptr [rsp+2568h+var_EE0]
 * mov     r8d, eax
 * mov     ebx, [r15]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      loc_140BFD1D3
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [r15+rcx*8+8]
 * jns     short loc_140BFD15F
 * test    ecx, ecx
 * jz      short loc_140BFD16D
 * lea     ebx, [rcx-1]
 * jmp     short loc_140BFD168
 * test    r9d, r9d
 * jle     short loc_140BFD1D3
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140BFD146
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
 * jmp     loc_140BFD73D
 * cmp     ebx, r8d
 * mov     rbx, [rsp+2568h+var_EF0]
 * jl      short loc_140BFD175
 * inc     rcx
 * lea     rcx, [r15+rcx*8]
 * mov     [rsp+2568h+var_EC0], rcx
 * jmp     short loc_140BFD175
 * mov     r8, [rsp+2568h+var_ED0]
 * test    rbx, rbx
 * jz      loc_140BFD33B
 * cmp     rbx, [rsp+2568h+var_ED8]
 * jz      loc_140BFD33B
 * cmp     [rsp+2568h+var_EC8], rax
 * jz      loc_140BFD2E9
 * mov     rdx, [rsp+2568h+var_EE8]
 * test    rdx, rdx
 * jz      loc_140BFD33B
 * cmp     [rsp+2568h+var_EC0], rax
 * jnz     short loc_140BFD249
 * mov     [r8], rdx
 * mov     [rsp+2568h+var_EE8], rax
 * jmp     loc_140BFD453
 * mov     rax, [rsp+2568h+var_EC0]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140BFD278
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+var_EE0]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_EC0], rax
 * jmp     loc_140BFD453
 * mov     r9d, [rsp+2568h+var_EB4]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C1D23C
 * mov     eax, [rsp+2568h+var_EB8]
 * cmp     rcx, rax
 * ja      loc_140C1D23C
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
 * jmp     loc_140BFD451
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
 * jnz     loc_140BFD446
 * cmp     rbx, [rsp+2568h+var_ED8]
 * jnz     short loc_140BFD2E9
 * cmp     dword ptr [rsp+2568h+var_2480], eax
 * jnz     loc_140BFD880
 * mov     r13d, [rdi+804h]
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * mov     r14, [rsp+r15*8+2568h+PcValue]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140BFD774
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C08AD2
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140BFD76B
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140BFD3D8
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140BFD3C8
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140BFD3E8
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140BFD3DE
 * mov     r15d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140BFD74D
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140BFD744
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140BFD744
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     loc_140BFD75C
 * mov     rax, [rsp+2568h+var_ED0]
 * mov     [rax], r14
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jz      loc_140BFDA17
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
 * jbe     loc_140BFD58F
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD9A1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140BFD586
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140BFD508
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140BFD4F8
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140BFD518
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140BFD50E
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140BFD570
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140BFD567
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140BFD567
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140BFD57F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140BFD577
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BFD598
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r10, [rbx+r13]
 * xor     eax, eax
 * mov     [rsp+2568h+var_2440], r10
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140BFD9A1
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r10
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140BFD5C7
 * test    ecx, ecx
 * jz      short loc_140BFD5E4
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFD5DA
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
 * jnb     short loc_140BFD623
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFD617
 * mov     r11d, r12d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140BFD69A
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
 * jnz     short loc_140BFD644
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
 * jnz     short loc_140BFD63F
 * mov     r10, [rsp+2568h+var_2440]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BFD6C0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140BFD6AB
 * test    edx, edx
 * jz      short loc_140BFD6D9
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140BFD6C4
 * mov     rax, rbx
 * jmp     short loc_140BFD6E0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BFD6DE
 * btr     ebx, 1Fh
 * mov     [r10+14h], ebx
 * add     [rdi+848h], r12d
 * test    rdi, rdi
 * jz      loc_140BFD9A1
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
 * jmp     loc_140BFD1F9
 * mov     rax, [rbx+108h]
 * jmp     short loc_140BFD754
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BFD77D
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r8, [rbx+r13]
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C08AD2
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
 * jnz     short loc_140BFD7AA
 * test    ecx, ecx
 * jz      short loc_140BFD7C8
 * mov     [rax], r9b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFD7BD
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
 * jnb     short loc_140BFD806
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFD7FA
 * mov     ebx, r10d
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r9d
 * xor     rdx, rax
 * inc     r14
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140BFD809
 * mov     r12d, dword ptr [rsp+2568h+var_23D0]
 * mov     rax, rdx
 * jmp     short loc_140BFD82D
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BFD82B
 * mov     rax, [rsp+2568h+NtHeaders]
 * btr     edx, 1Fh
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], rax
 * mov     [r8+14h], edx
 * xor     eax, eax
 * add     [rdi+848h], r10d
 * test    rdi, rdi
 * jz      loc_140C08AD2
 * inc     r12d
 * mov     dword ptr [r8+18h], 1
 * mov     dword ptr [rsp+2568h+var_23D0], r12d
 * mov     [rsp+2568h+NtHeaders], rcx
 * jmp     short loc_140BFD88E
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     r13d, 0FFFFFFF8h
 * inc     r15d
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * cmp     r15d, 33h ; '3'
 * jb      loc_140BFCFE5
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140BFDAD0
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140BFDA41
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C08AD2
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140BFDA38
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140BFD933
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, r13d
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140BFD923
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140BFD943
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140BFD939
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140BFDA22
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140BFDA19
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140BFDA19
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     loc_140BFDA31
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdi, rax
 * mov     r13d, 1
 * test    rdi, rdi
 * jz      loc_140BFBFEE
 * test    dword ptr [rdi+9D8h], 8000000h
 * jz      loc_140C18ACE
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
 * jmp     loc_140C196ED
 * jmp     short loc_140BFDA17
 * mov     rax, [rbx+108h]
 * jmp     short loc_140BFDA29
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BFDA4A
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     rcx, [rbx+r15]
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C08AD2
 * lea     edx, [rax+30h]
 * xor     r9d, r9d
 * lea     ebx, [rdx-2Ah]
 * mov     rax, rcx
 * lea     r8d, [rdx-2Fh]
 * mov     [rax], r9
 * add     edx, r13d
 * add     rax, 8
 * sub     rbx, r8
 * jnz     short loc_140BFDA72
 * test    edx, edx
 * jz      short loc_140BFDA90
 * mov     [rax], r9b
 * add     rax, r8
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140BFDA85
 * xor     eax, eax
 * mov     [rcx], eax
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140BFDAA9
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BFDAA7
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
 * jz      loc_140BFD9A9
 * mov     eax, [rdi+804h]
 * mov     ebx, [rdi+9D8h]
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * mov     dword ptr [rsp+2568h+var_23D0], eax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * mov     r9d, eax
 * bt      ebx, 1Dh
 * jb      loc_140BFDC82
 * test    dl, 1
 * jnz     loc_140BFDC82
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
 * jnb     loc_140BFDC79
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
 * jnb     loc_140BFDC79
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
 * jnb     short loc_140BFDC80
 * bts     ebx, 13h
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rdi+9D8h], ebx
 * mov     [rsp+2568h+NtHeaders], r8
 * jmp     short loc_140BFDC80
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140BFDC8D
 * jmp     short loc_140BFDC8B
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
 * lea     r13, rva qword_140C86EC0[rax]
 * lea     r13, [r13+rcx*8+0]
 * mov     ecx, 80000000h
 * mov     eax, [r13+10h]
 * and     eax, 0E0000000h
 * cmp     eax, ecx
 * jz      short loc_140BFDD4D
 * xor     eax, eax
 * test    r9d, r9d
 * jnz     loc_140C0526F
 * mov     rax, [r13+8]
 * xor     ecx, ecx
 * mov     [rsp+2568h+var_1B68], rax
 * test    rax, rax
 * jnz     short loc_140BFDD77
 * lea     rax, cs:140000000h
 * mov     r15, rax
 * mov     [rsp+2568h+var_1B68], rax
 * jmp     loc_140BFDF87
 * cmp     rax, 1
 * jnz     short loc_140BFDD89
 * mov     r15, qword ptr cs:KeNumberProcessorsGroup0+11h
 * jmp     loc_140BFDF7F
 * cmp     rax, r12
 * jnz     loc_140BFDE2E
 * xor     eax, eax
 * mov     [rsp+2568h+var_1B68], rax
 * mov     r15d, eax
 * test    dl, 6
 * jnz     loc_140BFDF87
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      loc_140BFDF87
 * mov     rbx, rcx
 * mov     r14d, ecx
 * cmp     [rax+8], rcx
 * jbe     short loc_140BFDE0D
 * xor     esi, esi
 * mov     rbx, rcx
 * shl     rbx, 4
 * add     rbx, [rax]
 * cmp     [rbx+8], rsi
 * jz      short loc_140BFDDFA
 * mov     rax, [rdi+218h]
 * lea     rdx, [rsp+2568h+var_1B68]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_1B68]
 * test    r15, r15
 * jnz     short loc_140BFDE0D
 * mov     rax, cs:PspPicoProviderRanges
 * inc     r14d
 * mov     ecx, r14d
 * cmp     rcx, [rax+8]
 * jb      short loc_140BFDDC6
 * xor     eax, eax
 * test    r15, r15
 * jnz     loc_140BFDF90
 * mov     r8, cs:PspPicoProviderRanges; BugCheckParameter2
 * cmp     [r8+8], rax
 * jnz     loc_140C1D271
 * jmp     loc_140BFDF87
 * cmp     rax, 3
 * jnz     loc_140BFDED4
 * xor     eax, eax
 * mov     [rsp+2568h+var_1B68], rax
 * mov     r15d, eax
 * test    dl, 6
 * jnz     loc_140BFDF87
 * mov     rax, cs:$$24
 * test    rax, rax
 * jz      loc_140BFDF87
 * mov     rbx, rcx
 * mov     r14d, ecx
 * cmp     [rax+8], rcx
 * jbe     short loc_140BFDEB3
 * xor     esi, esi
 * mov     rbx, rcx
 * shl     rbx, 4
 * add     rbx, [rax]
 * cmp     [rbx+8], rsi
 * jz      short loc_140BFDEA0
 * mov     rax, [rdi+218h]
 * lea     rdx, [rsp+2568h+var_1B68]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_1B68]
 * test    r15, r15
 * jnz     short loc_140BFDEB3
 * mov     rax, cs:$$24
 * inc     r14d
 * mov     ecx, r14d
 * cmp     rcx, [rax+8]
 * jb      short loc_140BFDE6C
 * xor     eax, eax
 * test    r15, r15
 * jnz     loc_140BFDF90
 * mov     r8, cs:$$24; BugCheckParameter2
 * cmp     [r8+8], rax
 * jnz     loc_140C1D299
 * jmp     loc_140BFDF87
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
 * jmp     short loc_140BFDF47
 * mov     rdx, [rdi+770h]
 * mov     r14, rbx
 * sub     r14, [rdi+758h]
 * mov     r8b, 1; CaseInSensitive
 * add     rdx, r14; String2
 * mov     rcx, r13; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140BFDF55
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140BFDF21
 * jmp     short loc_140BFDF60
 * mov     rax, [rdi+760h]
 * mov     r15, [r14+rax]
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_1B68], r15
 * test    r15, r15
 * jz      loc_140C0507F
 * mov     edx, [r13+10h]
 * mov     ecx, edx
 * and     ecx, 1
 * mov     dword ptr [rsp+2568h+var_23E8], ecx
 * test    dl, 4
 * jz      short loc_140BFDFC4
 * test    dword ptr [rdi+9DCh], 400h
 * mov     dword ptr [rsp+2568h+var_23E8], ecx
 * jz      short loc_140BFDFC4
 * mov     ebx, ecx
 * or      ebx, 10h
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * test    r12b, dl
 * jz      loc_140C01C18
 * test    r13d, r13d
 * jnz     loc_140C01C18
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
 * jz      loc_140C050B2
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
 * jnz     short loc_140BFE05F
 * mov     r11d, ebx
 * cmp     [rdi+82Ch], ebx
 * jbe     loc_140BFE26E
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
 * jz      short loc_140BFE0DC
 * cmp     edx, r11d
 * ja      short loc_140BFE0DC
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140BFE1F1
 * mov     r8d, r11d
 * mov     r12d, 2
 * sub     r8d, r9d
 * mov     r10, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140BFE1BE
 * sub     ecx, 6
 * jz      loc_140BFE1B0
 * sub     ecx, 1
 * jz      loc_140BFE1A4
 * sub     ecx, r12d
 * jz      short loc_140BFE199
 * sub     ecx, 12h
 * jz      short loc_140BFE193
 * sub     ecx, r12d
 * jz      short loc_140BFE168
 * sub     ecx, 3
 * jz      short loc_140BFE142
 * cmp     ecx, 0Ah
 * jz      loc_140BFE1BE
 * mov     eax, 30h ; '0'
 * jmp     loc_140BFE1D2
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140BFE1D2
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
 * jmp     short loc_140BFE1D2
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140BFE1A8
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140BFE1D2
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140BFE1D2
 * mov     eax, [rbx+18h]
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140BFE1D2
 * mov     ecx, [rbx+10h]
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140BFE0FE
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
 * jz      short loc_140BFE229
 * cmp     eax, 0Ch
 * jz      short loc_140BFE229
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140BFE235
 * cmp     [rbx+8], r14
 * jnz     short loc_140BFE235
 * cmp     [rbx+10h], r12d
 * jz      short loc_140BFE25C
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140BFE24B
 * mov     rax, [rsp+2568h+var_2400]
 * cmp     [rbx+20h], rax
 * jz      short loc_140BFE25C
 * inc     r11d
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140BFE267
 * jmp     loc_140BFE0A5
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140C01D8F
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
 * jnz     short loc_140BFE315
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C1D2C1
 * mov     r13d, r14d
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     r14, rbx
 * mov     eax, 0C000007Bh
 * jmp     loc_140C005BB
 * xor     eax, eax
 * mov     ecx, 4
 * mov     [rsp+2568h+var_1510], rax
 * xor     edx, edx
 * lea     rax, [rsp+2568h+var_1508]
 * lea     r15d, [rcx-3]
 * mov     [rax], dl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFE332
 * xor     eax, eax
 * mov     r11d, eax
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140BFE538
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
 * jz      short loc_140BFE3B7
 * cmp     edx, r11d
 * ja      short loc_140BFE3B7
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140BFE4CE
 * mov     r8d, r11d
 * mov     esi, 2
 * sub     r8d, r9d
 * mov     r10, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140BFE494
 * sub     ecx, 6
 * jz      loc_140BFE487
 * sub     ecx, 1
 * jz      loc_140BFE47B
 * sub     ecx, esi
 * jz      short loc_140BFE470
 * sub     ecx, 12h
 * jz      short loc_140BFE46A
 * sub     ecx, esi
 * jz      short loc_140BFE440
 * sub     ecx, 3
 * jz      short loc_140BFE41A
 * cmp     ecx, 0Ah
 * jz      loc_140BFE494
 * mov     eax, 30h ; '0'
 * jmp     loc_140BFE4A8
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140BFE4A8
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
 * jmp     short loc_140BFE4A8
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140BFE47F
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140BFE4A8
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140BFE4A8
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140BFE4A8
 * mov     ecx, [rbx+10h]
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140BFE3D8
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
 * jz      short loc_140BFE500
 * cmp     eax, 0Ch
 * jz      short loc_140BFE500
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140BFE50C
 * cmp     [rbx+8], r14
 * jnz     short loc_140BFE50C
 * cmp     [rbx+10h], r12d
 * jz      short loc_140BFE56F
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r15d
 * ja      short loc_140BFE522
 * mov     rax, [rsp+2568h+var_2488]
 * cmp     [rbx+20h], rax
 * jz      short loc_140BFE56F
 * inc     r11d
 * mov     r15d, 1
 * cmp     r11d, [rdi+82Ch]
 * jb      loc_140BFE380
 * mov     ecx, dword ptr [rsp+2568h+var_23E8]
 * mov     eax, [rsp+2568h+var_21C0]
 * mov     dword ptr [rsp+2568h+var_24A0], eax
 * test    cl, 10h
 * jz      short loc_140BFE581
 * test    dword ptr [rdi+9DCh], 400h
 * jnz     short loc_140BFE581
 * mov     r12d, ecx
 * and     r12d, 0FFFFFFEFh
 * mov     dword ptr [rsp+2568h+var_2450], r12d
 * jmp     short loc_140BFE589
 * test    rbx, rbx
 * jz      short loc_140BFE538
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C01B6D
 * mov     r12d, dword ptr [rsp+2568h+var_2450]
 * mov     r13, [rsp+2568h+var_2488]
 * test    r12b, 10h
 * jz      short loc_140BFE5B2
 * mov     rdx, r13
 * mov     rcx, rdi
 * call    sub_140BEDD30
 * test    eax, eax
 * jnz     short loc_140BFE5B2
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
 * jz      short loc_140BFE664
 * mov     r8, [rbx+758h]
 * mov     r9, [rbx+768h]
 * mov     r10, [rbx+760h]
 * mov     rcx, rdi
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edx, [rcx+r9]
 * add     rdx, rax
 * cmp     r13, rax
 * jb      short loc_140BFE64B
 * cmp     r13, rdx
 * jb      short loc_140BFE655
 * mov     rdi, [rdi]
 * cmp     rdi, r15
 * jnz     short loc_140BFE630
 * jmp     short loc_140BFE664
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
 * jz      short loc_140BFE712
 * mov     r8d, r12d
 * lea     rcx, [rsp+2568h+var_1B60]
 * mov     rdx, r13
 * call    sub_140BF4ECC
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
 * jns     loc_140C01B6D
 * jmp     loc_140C005A8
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
 * jnz     short loc_140BFE754
 * mov     [rsp+2568h+var_21C0], ecx
 * jmp     short loc_140BFE75B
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
 * jnz     short loc_140BFE7A2
 * mov     [rsp+2568h+var_21C0], eax
 * jmp     short loc_140BFE7A9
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
 * jnz     short loc_140BFE7EF
 * mov     [rsp+2568h+var_21C0], ecx
 * jmp     short loc_140BFE7F6
 * mov     ecx, [rsp+2568h+var_21C0]
 * mov     [rsp+2568h+var_1090], rax
 * mov     rax, [rbx+208h]
 * mov     [rsp+2568h+var_131C], ecx
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     loc_140BFE9CD
 * test    dword ptr [rbx+9D8h], 100000h
 * jz      loc_140C1D2ED
 * cmp     [rbx+918h], eax
 * jnz     loc_140BFE9C8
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
 * jb      loc_140BFE9A6
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140BFE9A6
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140BFE9A6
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
 * jz      short loc_140BFE933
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
 * jnz     short loc_140BFE90D
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140BFE99E
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140BFE98E
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     rdi, [rsp+2568h+var_1B60]
 * mov     eax, 0C000007Bh
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C005BB
 * mov     r13d, r15d
 * jmp     short loc_140BFE9A6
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
 * jbe     loc_140BFEB49
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r10, rax
 * mov     [rsp+2568h+var_2498], rax
 * xor     eax, eax
 * test    r10, r10
 * jz      loc_140BFEB79
 * mov     edx, [rbx+9D8h]
 * test    dl, 2
 * jnz     loc_140BFEB3F
 * mov     ecx, [rbx+804h]
 * and     edx, 10000000h
 * mov     r9, [rbx+7E8h]
 * neg     edx
 * sbb     r8d, r8d
 * and     r8d, [rbx+944h]
 * cmp     ecx, 8
 * jb      short loc_140BFEA98
 * mov     eax, ecx
 * shr     rax, 3
 * xor     edx, edx
 * mov     [rbx], rdx
 * add     ecx, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rax, 1
 * jnz     short loc_140BFEA88
 * test    ecx, ecx
 * jz      short loc_140BFEAA6
 * mov     [rbx], al
 * inc     rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFEA9C
 * mov     rdi, r14
 * mov     r14d, r15d
 * mov     r15d, [r10+944h]
 * mov     ebx, r12d
 * mov     [r10+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140BFEB21
 * test    dword ptr [r10+9D8h], 8000000h
 * jnz     short loc_140BFEB18
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rdi
 * mov     dword ptr [rsp+2568h+var_2450], ebx
 * test    r8d, r8d
 * jz      short loc_140BFEB18
 * mov     rax, [r10+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rdi
 * mov     dword ptr [rsp+2568h+var_2450], ebx
 * jmp     short loc_140BFEB30
 * mov     rax, [r10+108h]
 * jmp     short loc_140BFEB28
 * mov     rax, [r10+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+2568h+var_2498]
 * mov     [r10+944h], r15d
 * and     dword ptr [r10+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BFEB5A
 * mov     r10, rbx
 * mov     [rsp+2568h+var_2498], rbx
 * mov     [rbx+804h], eax
 * mov     edx, 6
 * lea     rdi, [r10+r13]
 * add     [r10+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2428], rdi
 * test    r10, r10
 * jnz     short loc_140BFEBA3
 * mov     rdi, [rsp+2568h+var_1B60]
 * mov     [rsp+2568h+var_1B50], rax
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     eax, 0C000009Ah
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C005B3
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
 * jnz     short loc_140BFEBEB
 * test    ecx, ecx
 * jz      short loc_140BFEC09
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFEBFE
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
 * jnb     short loc_140BFEC45
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFEC39
 * mov     r8d, r14d
 * mov     rbx, r10
 * shr     r8d, 7
 * test    r8d, r8d
 * jz      short loc_140BFECB5
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140BFEC63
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
 * jnz     short loc_140BFEC5E
 * mov     r14d, dword ptr [rsp+2568h+var_2508]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BFECDB
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140BFECC6
 * test    edx, edx
 * jz      short loc_140BFECF3
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r15
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140BFECDF
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140BFED05
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BFECFF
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
 * jnz     loc_140BFEBD6
 * mov     r15, [rsp+2568h+var_24F8]
 * mov     r13, [rsp+2568h+var_2498]
 * mov     rbx, [rsp+2568h+var_2488]
 * mov     dword ptr [r15], 2Ch ; ','
 * mov     [r15+18h], rbx
 * mov     eax, [r13+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140BFED9D
 * bt      eax, 14h
 * jb      short loc_140BFED9D
 * test    dword ptr [r13+9DCh], 8000h
 * jz      short loc_140BFED9D
 * or      dword ptr [r15+20h], 1
 * mov     rdx, rbx
 * mov     rcx, r13
 * call    sub_140BEDD30
 * test    eax, eax
 * jz      short loc_140BFED9D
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
 * call    sub_140BEB0B0
 * xor     r9d, r9d
 * test    eax, eax
 * jns     short loc_140BFEE0C
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     dword ptr [rsp+2568h+var_2468], ecx
 * jmp     loc_140C0058D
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
 * jnz     short loc_140BFEE95
 * test    ecx, ecx
 * jz      short loc_140BFEEB3
 * mov     [rax], r9b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFEEA8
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
 * jnb     short loc_140BFEEF5
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFEEE9
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140BFEF73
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
 * jnz     short loc_140BFEF19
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
 * jnz     short loc_140BFEF14
 * mov     r12, [rsp+2568h+var_2498]
 * mov     r13, [rsp+2568h+var_24F8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140BFEFA2
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140BFEF84
 * lea     r12, [r13+0C0h]
 * test    r8d, r8d
 * jz      short loc_140BFEFC4
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r9
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140BFEFA7
 * lea     r12, [r13+0C0h]
 * mov     rax, rbx
 * jmp     short loc_140BFEFCB
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BFEFC9
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1B60], rdi
 * mov     [r12+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140BFF2ED
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140BFF14B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     r11, rax
 * mov     [rsp+2568h+var_2498], rax
 * xor     eax, eax
 * test    r11, r11
 * jz      loc_140BFEB81
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140BFF141
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r9, [rdi+7E8h]
 * neg     ecx
 * mov     rcx, rdi
 * sbb     r8d, r8d
 * and     r8d, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140BFF087
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rcx], rbx
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdx, 1
 * jnz     short loc_140BFF077
 * xor     edx, edx
 * test    eax, eax
 * jz      short loc_140BFF097
 * mov     [rcx], dl
 * inc     rcx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140BFF08D
 * mov     r12d, [r11+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     [r11+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140BFF123
 * test    dword ptr [r11+9D8h], 8000000h
 * jnz     short loc_140BFF11A
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r8d, r8d
 * jz      short loc_140BFF11A
 * mov     rax, [r11+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140BFF132
 * mov     rax, [r11+108h]
 * jmp     short loc_140BFF12A
 * mov     rax, [r11+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_2498]
 * mov     [r11+944h], r12d
 * and     dword ptr [r11+9D8h], 0FFFFFFFDh
 * jmp     short loc_140BFF15C
 * mov     r11, rdi
 * mov     [rsp+2568h+var_2498], rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [r11+82Ch]
 * add     r13, r11
 * xor     eax, eax
 * mov     [rsp+2568h+var_2430], r13
 * test    r11, r11
 * jz      loc_140BFEB81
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
 * jnz     short loc_140BFF193
 * test    ecx, ecx
 * jz      short loc_140BFF1B0
 * mov     [rax], bl
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140BFF1A6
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
 * jmp     short loc_140BFF1F2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140BFF1EB
 * mov     r9d, r15d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140BFF275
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
 * jnz     short loc_140BFF21D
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
 * jnz     short loc_140BFF218
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     r13, r14
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140BFF29B
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140BFF286
 * test    edx, edx
 * jz      short loc_140BFF2BC
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140BFF29F
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     rax, rbx
 * jmp     short loc_140BFF2C3
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140BFF2C1
 * mov     r10, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * mov     rbx, r13
 * mov     r13, [rsp+2568h+var_24F8]
 * add     [r10+848h], r15d
 * jmp     short loc_140BFF2FE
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
 * jz      short loc_140BFF35D
 * mov     r8d, dword ptr [rsp+2568h+var_24E8]
 * test    r8d, r8d
 * jz      short loc_140BFF35D
 * mov     rdx, [rsp+2568h+var_2500]
 * lea     r9, [rbx+1Ch]
 * mov     rcx, r10
 * call    sub_14051A56C
 * mov     r10, [rsp+2568h+var_2498]
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * cmp     dword ptr [rsp+2568h+var_24E0], eax
 * jz      short loc_140BFF370
 * mov     dword ptr [rbx+18h], 1
 * mov     [rsp+2568h+var_1B50], r10
 * test    r10, r10
 * jz      loc_140BFEB89
 * mov     dword ptr [r13+90h], 23h ; '#'
 * mov     rdi, r10
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1B60], r10
 * jb      loc_140BFF46D
 * mov     rax, [r10+208h]
 * mov     rcx, [rsp+2568h+var_2488]
 * mov     r13, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140BFF405
 * mov     r12, [rsp+2568h+var_2430]
 * mov     r13d, r15d
 * mov     rcx, [rsp+2568h+var_2428]
 * mov     [rsp+2568h+var_1B50], rax
 * mov     eax, 0C000009Ah
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], rcx
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C005BB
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
 * jb      short loc_140BFF44A
 * cmp     rax, rbx
 * jnb     short loc_140BFF44A
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [rdi+0A8h], rax
 * mov     [rdi+0B8h], ecx
 * mov     rax, [r13+78h]
 * cmp     rax, r8
 * jb      short loc_140BFF475
 * cmp     rax, rbx
 * jnb     short loc_140BFF475
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [rdi+0B0h], rax
 * mov     [rdi+0B8h], ecx
 * jmp     short loc_140BFF475
 * mov     r8, [rsp+2568h+var_2488]
 * mov     r13, [rsp+2568h+var_2498]
 * mov     rcx, [rsp+2568h+var_2430]
 * mov     [rsp+2568h+var_2430], rcx
 * mov     rdi, rcx
 * mov     [rsp+2568h+var_1B60], r13
 * test    dword ptr [r13+9D8h], 200000h
 * jnz     short loc_140BFF4CA
 * mov     [rsp+2568h+var_2430], rcx
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C01B5A
 * mov     rax, [r13+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2500], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140BFF50B
 * mov     rdx, rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     [rsp+2568h+var_2430], rdx
 * mov     eax, 0C000007Bh
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * jmp     loc_140C00595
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
 * jnz     loc_140BFF76C
 * mov     r13, [rsp+2568h+var_2498]
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D31A
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     [r13+918h], eax
 * jz      short loc_140BFF58F
 * mov     rdx, rdi
 * mov     [rsp+2568h+var_2430], rdx
 * jmp     loc_140BFF75A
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
 * jb      loc_140BFF75A
 * test    dword ptr [r13+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140BFF75A
 * mov     [rsp+2568h+var_2430], rdi
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140BFF75A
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
 * jz      short loc_140BFF6DF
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
 * jnz     short loc_140BFF6B7
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140BFF75A
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140BFF74A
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
 * call    sub_140BED384
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     eax, 0C000007Bh
 * jmp     loc_140C0059D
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
 * jz      loc_140C002AE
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
 * jz      short loc_140BFF876
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r14+rax*8+0Ch]
 * jb      loc_140BFFED0
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, r12
 * jz      loc_140BFFE52
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r15, [rsp+2568h+var_2430]
 * mov     ecx, [rax]
 * mov     r10, r11
 * mov     eax, [rax+4]
 * mov     r11, r15
 * cmp     ecx, edx
 * jnb     loc_140BFFE35
 * cmp     eax, r8d
 * jbe     loc_140BFFE35
 * cmp     ecx, r8d
 * jb      loc_140C000DF
 * cmp     eax, edx
 * ja      loc_140C000DF
 * mov     r8, [rsp+2568h+var_24B8]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140BFF8ED
 * add     rax, [rsp+2568h+var_2488]
 * test    byte ptr [rax], 20h
 * jz      loc_140BFFE03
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
 * jb      short loc_140BFF96F
 * mov     eax, dword ptr [rsp+2568h+var_24F8]
 * cmp     [r11+4], eax
 * jbe     loc_140BFFE80
 * mov     r8, [rsp+2568h+var_2488]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r11d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     rcx, [rsp+2568h+var_2498]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D3A6
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140BFFE80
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
 * jb      loc_140BFFB8A
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140BFFE88
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140BFFE88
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
 * jz      short loc_140BFFB03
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
 * jnz     short loc_140BFFADB
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140BFFB82
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140BFFB6D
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
 * call    sub_140BED384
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
 * jb      short loc_140BFFBDF
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * cmp     [rax+4], ecx
 * jbe     loc_140BFFE8D
 * mov     rdx, [rsp+2568h+var_2488]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     rcx, [rsp+2568h+var_2498]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D37B
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140BFFE8D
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
 * jb      loc_140BFFEAC
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140BFFEAC
 * mov     [rsp+2568h+var_2430], r13
 * mov     [rsp+2568h+var_2428], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140BFFEAC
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
 * jz      short loc_140BFFD6D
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
 * jnz     short loc_140BFFD47
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140BFFEC6
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r15, [rsp+2568h+var_2430]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140BFFDE4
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
 * call    sub_140BED384
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     r11, [rsp+2568h+var_2428]
 * mov     rax, [rsp+2568h+var_24B8]
 * mov     r8d, dword ptr [rsp+2568h+var_24E8]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24B8], rax
 * cmp     rax, [rsp+2568h+var_2490]
 * jnz     loc_140BFF89F
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * movzx   r15d, word ptr [rsp+2568h+var_2450]
 * mov     r14, [rsp+2568h+var_24B0]
 * mov     r12, [rsp+2568h+var_2490]
 * inc     ecx
 * movzx   eax, r15w
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, eax
 * jnb     loc_140C0029C
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     rdx, [rsp+2568h+var_2428]
 * mov     r8, [rsp+2568h+var_2430]
 * jmp     loc_140BFF81F
 * mov     rax, r14
 * jmp     loc_140BFFB8A
 * jmp     loc_140BFFB8A
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r12d, r15d
 * mov     r15, [rsp+2568h+var_2430]
 * mov     r13, [rsp+2568h+NtHeaders]
 * jmp     loc_140BFFE03
 * mov     r12d, r15d
 * mov     r13, r14
 * mov     edx, dword ptr [rsp+2568h+var_24E0]
 * mov     r15, [rsp+2568h+var_2430]
 * jmp     loc_140BFFE0B
 * mov     r13, [rsp+2568h+NtHeaders]
 * jmp     short loc_140BFFEB2
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D349
 * cmp     [rbx+918h], eax
 * jnz     loc_140C000C5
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
 * jb      loc_140C000CD
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C000CD
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], r13
 * test    cl, 1
 * jz      loc_140C000CD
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
 * jz      short loc_140C0004F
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
 * jnz     short loc_140C00027
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C000C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     ecx, ecx
 * mov     rax, [rbx+0A80h]
 * cmp     [rbx+918h], ecx
 * jnz     short loc_140C000B5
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
 * call    sub_140BED384
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     r13, [rsp+2568h+var_2498]
 * mov     eax, 0C000007Bh
 * jmp     loc_140C0059D
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D3CE
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C000C5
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
 * jb      loc_140C000CD
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C000CD
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r13
 * test    cl, 1
 * jz      loc_140C000CD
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
 * jz      short loc_140C00257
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
 * jnz     short loc_140C0022F
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C000C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C000B5
 * xor     rcx, r8
 * jmp     loc_140C0008A
 * mov     r8, [rsp+2568h+var_24B8]
 * mov     r13, [rsp+2568h+var_24A8]
 * jmp     short loc_140C002B2
 * movzx   r15d, ax
 * mov     r14, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     rdi, r14
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * mov     r10, [rsp+2568h+var_2428]
 * mov     r11, [rsp+2568h+var_2430]
 * cmp     r8, [rsp+2568h+var_2490]
 * jz      loc_140C004E3
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D400
 * cmp     [rbx+918h], eax
 * jnz     loc_140C000CD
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
 * jb      loc_140C000CD
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C000CD
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 1
 * jz      loc_140C000CD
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
 * jz      short loc_140C0045F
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
 * jnz     short loc_140C00437
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C000C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C004CE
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
 * call    sub_140BED384
 * jmp     loc_140C000CD
 * test    r13d, r13d
 * jz      short loc_140C004F1
 * lea     edx, [r13+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C004F3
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
 * jbe     loc_140C00708
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     loc_140C005D3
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
 * jz      loc_140C01B6D
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C08ADA
 * jmp     loc_140C01C18
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C006FF
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0061D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0060D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0062D
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C00623
 * mov     r13d, [rdi+944h]
 * mov     r14d, r12d
 * mov     r12, [rsp+2568h+var_2430]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C006D0
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C006B7
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C006B7
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2430], r12
 * mov     [rsp+2568h+var_2428], r15
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C006DF
 * mov     rax, [rdi+108h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * jmp     short loc_140C006E2
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r12d, r14d
 * mov     r14d, dword ptr [rsp+2568h+var_24F8]
 * movzx   r15d, word ptr [rsp+2568h+var_2450]
 * mov     [rdi+944h], r13d
 * mov     r13, [rsp+2568h+var_24A8]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C00711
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
 * jnz     short loc_140C00743
 * test    ecx, ecx
 * jz      short loc_140C00761
 * mov     [rax], dil
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C00756
 * mov     rdx, [rsp+2568h+var_2448]
 * xor     eax, eax
 * mov     dword ptr [r8], 1Eh
 * mov     [r8+8], rdx
 * mov     [r8+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C00788
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C00786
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
 * jz      short loc_140C00828
 * lea     r12d, [r13-1]
 * add     r12, 7
 * and     r12, 0FFFFFFFFFFFFFFF8h
 * add     r12, rcx
 * jmp     short loc_140C0082B
 * mov     r12, rcx
 * movzx   eax, r15w
 * mov     [rsp+2568h+var_24C8], r12
 * lea     rcx, [rax+rax*2]
 * lea     rdi, [r12+rcx*8]
 * mov     [rsp+2568h+var_24B8], rdi
 * lea     rax, [rdx+0Ch]
 * test    r13d, r13d
 * jnz     short loc_140C00858
 * mov     rax, [rsp+2568h+var_2490]
 * mov     [rsp+2568h+var_24A8], rax
 * mov     r13, rbx
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rbx
 * cmp     ax, r15w
 * jnb     short loc_140C008E2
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
 * jnz     short loc_140C008C6
 * sub     rdx, r10
 * jnz     short loc_140C008C1
 * jmp     short loc_140C008F2
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2458]
 * cmp     r12, rdi
 * jz      loc_140C01B52
 * lea     rax, [r13+9DCh]
 * mov     [rsp+2568h+var_2498], rax
 * jmp     short loc_140C00924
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
 * jnz     loc_140C00C1B
 * mov     edx, [r12]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C00973
 * cmp     dword ptr [r12+4], 4742444Bh
 * jz      loc_140C00C1B
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, r8
 * mov     [rsp+2568h+var_2428], rcx
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+var_2430], r14
 * mov     [rsp+2568h+var_2458], r10
 * mov     [rsp+2568h+var_2460], r11
 * mov     [rsp+2568h+var_24D0], r13
 * cmp     edx, 45474150h
 * jnz     short loc_140C00A1E
 * movzx   ecx, word ptr [r12+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C009D9
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C009D9
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C00A1B
 * mov     [rsp+2568h+var_2460], r11
 * mov     r11, rbx
 * mov     [rsp+2568h+var_2430], r14
 * mov     r14d, edi
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_2458], r10
 * mov     [rsp+2568h+var_2428], r8
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C00C2B
 * mov     rcx, r8
 * cmp     edx, 41525245h
 * jnz     short loc_140C00A3E
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jnz     short loc_140C00A3E
 * mov     r14d, edi
 * mov     r11, rbx
 * jmp     loc_140C00C2B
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
 * jnz     short loc_140C00AD8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C00ABC
 * jmp     loc_140C00C2B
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
 * jnz     short loc_140C00B79
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C00B38
 * test    edx, edx
 * jz      loc_140C00C2B
 * mov     r8d, 1
 * mov     cl, [rbx]
 * add     rbx, r8
 * mov     al, [rdi]
 * add     rdi, r8
 * cmp     cl, al
 * jnz     short loc_140C00B7F
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C00B61
 * jmp     loc_140C00C2B
 * mov     r8d, 1
 * mov     rdx, r12
 * mov     ebx, 4
 * sub     rdx, r9
 * or      edi, 0FFFFFFFFh
 * mov     cl, [rdx+r9]
 * mov     al, [r9]
 * add     r9, r8
 * cmp     cl, al
 * jnz     short loc_140C00BA4
 * add     ebx, edi
 * jnz     short loc_140C00B8D
 * jmp     loc_140C00C2B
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
 * jnz     short loc_140C00C36
 * add     ebx, edi
 * jnz     short loc_140C00C07
 * jmp     short loc_140C00C2B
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
 * jns     short loc_140C00C76
 * mov     r15d, 1
 * mov     dword ptr [rsp+2568h+var_24F8], r15d
 * jmp     short loc_140C00C7F
 * test    r15d, r15d
 * jz      loc_140C00D3F
 * mov     r11, [rsp+2568h+var_24B0]
 * cmp     dword ptr [r11], 54494E49h
 * jnz     loc_140C00D37
 * cmp     dword ptr [r11+4], 4742444Bh
 * jnz     loc_140C00D37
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
 * jz      short loc_140C00D3F
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rcx
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * mov     [rsp+2568h+var_2460], r10
 * mov     [rsp+2568h+var_2458], r9
 * mov     [rsp+2568h+var_2430], r8
 * mov     [rsp+2568h+var_2428], rdi
 * mov     dword ptr [rsp+2568h+var_2468], ebx
 * mov     [rsp+2568h+NtHeaders], rdx
 * jmp     short loc_140C00D3F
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
 * jz      short loc_140C00DA1
 * bt      r12d, 1Dh
 * jnb     short loc_140C00DA1
 * mov     rax, [rsp+2568h+var_2488]
 * cmp     rax, [r13+5E0h]
 * jz      short loc_140C00D99
 * cmp     rax, [r13+5E8h]
 * jnz     short loc_140C00DA1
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
 * jz      loc_140C011B1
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
 * jbe     loc_140C011BF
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
 * ja      loc_140C0118C
 * mov     dword ptr [rsp+2568h+var_24E0], r12d
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2460], r14
 * mov     [rsp+2568h+var_2458], r11
 * mov     [rsp+2568h+var_2430], r10
 * mov     [rsp+2568h+var_2428], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    edi, edi
 * jnz     loc_140C011C7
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
 * jmp     short loc_140C00F60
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
 * jnb     short loc_140C00FB7
 * cmp     r12, r8
 * ja      loc_140C01178
 * mov     eax, dword ptr [rsp+2568h+var_24E8]
 * inc     ebx
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * cmp     ebx, 6
 * jb      short loc_140C00F58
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
 * jnb     short loc_140C0109A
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
 * jb      short loc_140C0108E
 * mov     r11, [rsp+2568h+var_2518]
 * mov     r9d, edi
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0111C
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
 * jnz     short loc_140C010C7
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
 * jnz     short loc_140C010C2
 * mov     edi, dword ptr [rsp+2568h+var_24A0]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C01140
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C0112A
 * test    edi, edi
 * jz      short loc_140C01159
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C01144
 * mov     rax, rbx
 * jmp     short loc_140C01160
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0115E
 * mov     rcx, [rsp+2568h+var_24C8]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * mov     r12d, dword ptr [rsp+2568h+var_24E0]
 * mov     r13, [rsp+2568h+var_24D0]
 * cmp     dword ptr [rsp+2568h+var_24E8], ebx
 * ja      loc_140C0188A
 * mov     r8, [rsp+2568h+var_2448]
 * cmp     r8, [rsp+2568h+var_2490]
 * jz      loc_140C0188A
 * jmp     short loc_140C011CF
 * xor     ecx, ecx
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_24E8], ecx
 * cmp     eax, r13d
 * jb      loc_140C0188A
 * jmp     short loc_140C01184
 * mov     r8, [rsp+2568h+var_2448]
 * mov     rax, [rsp+2568h+var_24A8]
 * cmp     rax, [rsp+2568h+var_2490]
 * jz      loc_140C0188A
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * cmp     ecx, ebx
 * ja      loc_140C0188A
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
 * jz      loc_140C01882
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+2568h+var_24F8], ebx
 * jz      short loc_140C0127B
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     bl, 80h
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_2428]
 * mov     r12, [rsp+2568h+var_2430]
 * mov     rdx, [rsp+2568h+var_2460]
 * jmp     loc_140C01836
 * mov     ebx, [r8+4]
 * mov     eax, [rax]
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * cmp     eax, ebx
 * jnb     loc_140C01536
 * mov     ecx, [r13+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D432
 * cmp     [r13+918h], eax
 * jnz     loc_140C01536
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
 * jb      loc_140C01536
 * mov     rax, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     [rsp+2568h+var_2460], r15
 * mov     [rsp+2568h+var_2458], r14
 * test    dword ptr [rax], 200000h
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C01536
 * mov     [rsp+2568h+var_24D0], rdx
 * mov     [rsp+2568h+var_2460], r15
 * mov     [rsp+2568h+var_2458], r14
 * mov     [rsp+2568h+var_2430], r11
 * mov     [rsp+2568h+var_2428], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    cl, 1
 * jz      loc_140C01536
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
 * jz      short loc_140C01494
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
 * jnz     short loc_140C0146C
 * jmp     short loc_140C01497
 * mov     edx, r9d
 * mov     rax, [rsp+2568h+var_2498]
 * mov     r13, [rsp+2568h+var_24D0]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140C0152F
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], eax
 * jnz     short loc_140C0151F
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
 * call    sub_140BED384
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
 * jnb     short loc_140C015FC
 * cmp     r8, rdx
 * ja      loc_140C0179A
 * mov     r13, [rsp+2568h+var_24D0]
 * inc     ebx
 * cmp     ebx, 6
 * jb      loc_140C01558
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
 * jb      loc_140C017F0
 * mov     rdx, [rsp+2568h+var_2518]
 * add     [r13+848h], edi
 * mov     r8, rdx
 * mov     r10d, [r13+834h]
 * mov     rax, rdx
 * mov     r11, [r13+838h]
 * mov     ecx, edi
 * add     rcx, rdx
 * cmp     rdx, rcx
 * jnb     short loc_140C016DD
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
 * jb      short loc_140C016D1
 * mov     r9d, edi
 * mov     rbx, r11
 * shr     r9d, 7
 * mov     r15d, 1
 * test    r9d, r9d
 * jz      short loc_140C01759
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
 * jnz     short loc_140C01704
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
 * jnz     short loc_140C016FF
 * mov     r12, [rsp+2568h+var_2430]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0177C
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C01767
 * test    edi, edi
 * jz      short loc_140C01795
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C01780
 * mov     rax, rbx
 * jmp     short loc_140C017CA
 * mov     rdx, r12
 * mov     [rsp+2568h+var_2458], r15
 * mov     r12, r14
 * mov     [rsp+2568h+var_2430], r14
 * mov     r14d, r10d
 * mov     [rsp+2568h+var_2428], r11
 * mov     r15, r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * jmp     short loc_140C01810
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C017C8
 * mov     r9, [rsp+2568h+NtHeaders]
 * and     bl, 7Fh
 * mov     r15, [rsp+2568h+var_2428]
 * mov     rdx, [rsp+2568h+var_2460]
 * jmp     short loc_140C0182A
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
 * jz      short loc_140C01876
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2500], ecx
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * cmp     ecx, ebx
 * jbe     loc_140C0121C
 * mov     r12d, dword ptr [rsp+2568h+var_24E0]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_24F8], eax
 * jnz     loc_140C01AAC
 * cmp     r12d, ebx
 * jz      loc_140C01AAC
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
 * jnb     short loc_140C0191C
 * cmp     r8, rbx
 * ja      loc_140C01AA8
 * mov     rax, [rsp+2568h+var_24D0]
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C018CA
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
 * jnb     short loc_140C019CE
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
 * jb      short loc_140C019C2
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * mov     r9d, edi
 * shr     r9d, 7
 * mov     r14d, 1
 * test    r9d, r9d
 * jz      short loc_140C01A45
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
 * jnz     short loc_140C019F7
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
 * jnz     short loc_140C019F2
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C01A68
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C01A53
 * test    edi, edi
 * jz      short loc_140C01A81
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C01A6C
 * mov     rax, rbx
 * jmp     short loc_140C01A88
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C01A86
 * mov     r12, [rsp+2568h+var_24C8]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * jmp     short loc_140C01AB4
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * mov     r12, [rsp+2568h+var_24C8]
 * mov     rdx, [rsp+2568h+var_2490]
 * mov     rdi, [rsp+2568h+var_2448]
 * cmp     rdi, rdx
 * jz      short loc_140C01B0D
 * mov     eax, [rdi]
 * mov     ecx, [rdi+4]
 * cmp     eax, dword ptr [rsp+2568h+var_2510]
 * jb      short loc_140C01B0D
 * cmp     ecx, ebx
 * ja      short loc_140C01B0D
 * mov     rax, [rsp+2568h+var_24A8]
 * cmp     rax, rdx
 * jz      short loc_140C01B01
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
 * jnz     loc_140C0090C
 * mov     r13, [rsp+2568h+var_1B50]
 * jmp     short loc_140C01B5A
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
 * jb      short loc_140C01C10
 * mov     eax, [rax+90h]
 * lea     r15, [r12+rcx]
 * add     r15, rax
 * lea     r14, [r12+rax]
 * jmp     short loc_140C01C0B
 * xor     eax, eax
 * cmp     [r14+0Ch], eax
 * jz      loc_140C01D8F
 * mov     eax, [r14+10h]
 * test    eax, eax
 * jz      short loc_140C01C10
 * mov     rdx, [rax+r12]
 * test    rdx, rdx
 * jz      short loc_140C01C07
 * mov     r8d, ebx
 * lea     rcx, [rsp+2568h+var_1B60]
 * call    sub_140BE8A04
 * mov     rdi, [rsp+2568h+var_1B60]
 * mov     edx, 80000000h
 * mov     [rsp+2568h+var_1FA8], rdi
 * lea     ecx, [rax+rdx]
 * test    edx, ecx
 * jnz     short loc_140C01C07
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C08ADA
 * add     r14, 14h
 * cmp     r14, r15
 * jnz     short loc_140C01BB3
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jz      loc_140C0526B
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
 * jz      loc_140C05256
 * mov     [rsp+2568h+var_1500], rax
 * lea     edx, [rax+4]
 * mov     rax, [rsp+2568h+NtHeaders]
 * lea     rcx, [rsp+2568h+var_14F8]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     ebx, ebx
 * mov     [rcx], bl
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C01CB4
 * mov     r11d, ebx
 * cmp     [rdi+82Ch], ebx
 * jbe     loc_140C01EB7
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
 * jz      short loc_140C01D25
 * cmp     edx, r11d
 * ja      short loc_140C01D25
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140C01E4B
 * mov     r8d, r11d
 * mov     r15d, 2
 * sub     r8d, r9d
 * mov     r14, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C01E18
 * sub     ecx, 6
 * jz      loc_140C01E0A
 * sub     ecx, 1
 * jz      loc_140C01DFE
 * sub     ecx, r15d
 * jz      loc_140C01DF3
 * sub     ecx, 12h
 * jz      short loc_140C01DED
 * sub     ecx, r15d
 * jz      short loc_140C01DC2
 * sub     ecx, 3
 * jz      short loc_140C01D9C
 * cmp     ecx, 0Ah
 * jz      loc_140C01E18
 * mov     eax, 30h ; '0'
 * jmp     loc_140C01E2C
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * jmp     loc_140C01C1A
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C01E2C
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
 * jmp     short loc_140C01E2C
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C01E02
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C01E2C
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C01E2C
 * mov     eax, [rbx+18h]
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C01E2C
 * mov     ecx, [rbx+10h]
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C01D47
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
 * jz      short loc_140C01E83
 * cmp     eax, 0Ch
 * jz      short loc_140C01E83
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C01E8F
 * cmp     [rbx+8], r15
 * jnz     short loc_140C01E8F
 * cmp     [rbx+10h], r14d
 * jz      short loc_140C01EAE
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C01E9D
 * cmp     [rbx+20h], r12
 * jz      short loc_140C01EAE
 * add     r11d, r9d
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140C01EB7
 * jmp     loc_140C01CF3
 * test    rbx, rbx
 * jnz     loc_140C0507F
 * mov     ebx, dword ptr [rsp+2568h+var_23E8]
 * mov     eax, [rsp+2568h+var_219C]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * test    bl, 10h
 * jz      short loc_140C01F02
 * test    dword ptr [rdi+9DCh], 400h
 * jnz     short loc_140C01EE4
 * and     ebx, 0FFFFFFEFh
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * test    bl, 10h
 * jz      short loc_140C01F02
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_140BEDD30
 * test    eax, eax
 * jnz     short loc_140C01F02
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
 * jz      short loc_140C01FAF
 * mov     r8, [rbx+758h]
 * mov     r9, [rbx+768h]
 * mov     r10, [rbx+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edi, [rcx+r9]
 * add     rdi, rax
 * cmp     r12, rax
 * jb      short loc_140C01F96
 * cmp     r12, rdi
 * jb      short loc_140C01FA0
 * mov     rdx, [rdx]
 * cmp     rdx, r15
 * jnz     short loc_140C01F7B
 * jmp     short loc_140C01FAF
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
 * jz      short loc_140C0204F
 * mov     r8d, dword ptr [rsp+2568h+var_23E8]
 * lea     rcx, [rsp+2568h+var_1FA8]
 * mov     rdx, r12
 * call    sub_140BF4ECC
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
 * js      loc_140C03ACD
 * jmp     loc_140C0507F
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
 * jnz     short loc_140C02091
 * mov     [rsp+2568h+var_219C], ecx
 * jmp     short loc_140C02098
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
 * jnz     short loc_140C020E2
 * mov     [rsp+2568h+var_219C], eax
 * jmp     short loc_140C020E9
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
 * jnz     short loc_140C0212C
 * mov     [rsp+2568h+var_219C], ecx
 * jmp     short loc_140C02133
 * mov     ecx, [rsp+2568h+var_219C]
 * mov     [rsp+2568h+var_1060], rax
 * mov     rax, [rbx+208h]
 * mov     [rsp+2568h+var_12EC], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C050F6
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
 * jbe     loc_140C022D1
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C050E9
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C022C8
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C02222
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C02212
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C02232
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C02228
 * mov     r12d, [rdi+944h]
 * mov     r14, r15
 * mov     r15d, dword ptr [rsp+2568h+var_2468]
 * mov     ebx, dword ptr [rsp+2568h+var_23E8]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C022B2
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C022A9
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * test    edx, edx
 * jz      short loc_140C022A9
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     dword ptr [rsp+2568h+var_23E8], ebx
 * jmp     short loc_140C022C1
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C022B9
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C022DA
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     edx, 6
 * lea     r8, [rdi+r13]
 * add     [rdi+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2440], r8
 * test    rdi, rdi
 * jz      loc_140C050E9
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
 * jnz     short loc_140C02335
 * test    ecx, ecx
 * jz      short loc_140C02353
 * mov     [rax], r9b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C02348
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
 * jnb     short loc_140C02390
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C02384
 * mov     r10d, r15d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C02406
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
 * jnz     short loc_140C023B3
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
 * jnz     short loc_140C023AE
 * mov     r15d, dword ptr [rsp+2568h+var_2508]
 * mov     edx, r15d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C02432
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C0241D
 * test    edx, edx
 * jz      short loc_140C0244B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C02436
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140C0245D
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C02457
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
 * jnz     loc_140C02320
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     rbx, [rsp+2568h+var_24D8]
 * mov     dword ptr [r13+0], 2Ch ; ','
 * mov     [r13+18h], rbx
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C024EF
 * bt      eax, 14h
 * jb      short loc_140C024EF
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140C024EF
 * or      [r13+20h], r10d
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140BEDD30
 * test    eax, eax
 * jz      short loc_140C024EF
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
 * call    sub_140BEB0B0
 * xor     r8d, r8d
 * test    eax, eax
 * jns     short loc_140C02568
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * jmp     loc_140C03ACD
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
 * jnz     short loc_140C025DC
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C02600
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C025F5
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
 * jnb     short loc_140C02641
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C02635
 * mov     r10d, edi
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C026B7
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C0265F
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
 * jnz     short loc_140C0265A
 * mov     r13, [rsp+2568h+var_24F0]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C026DA
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C026C5
 * test    edi, edi
 * jz      short loc_140C026F3
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C026DE
 * mov     rax, rbx
 * jmp     short loc_140C026FA
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C026F8
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     [r12+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140C029E2
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C02865
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C050C7
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0285C
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C027AD
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C0279D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C027BE
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C027B3
 * mov     r12d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+var_2440]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C02846
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0283D
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0283D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], r14d
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C02855
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0284D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0286F
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * add     r13, rdi
 * mov     r14d, 1
 * add     [rdi+82Ch], r14d
 * xor     eax, eax
 * mov     [rsp+2568h+var_2418], r13
 * test    rdi, rdi
 * jz      loc_140C050C7
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r13
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r14
 * jnz     short loc_140C0289D
 * test    ecx, ecx
 * jz      short loc_140C028BA
 * mov     [rax], bl
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C028B0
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
 * jnb     short loc_140C02907
 * mov     rax, r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C028FB
 * mov     r9d, r15d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0297A
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C02925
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
 * jnz     short loc_140C02920
 * mov     r13, [rsp+2568h+var_2418]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C029A0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C0298B
 * test    edx, edx
 * jz      short loc_140C029B9
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C029A4
 * mov     rax, rbx
 * jmp     short loc_140C029C0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C029BE
 * btr     ebx, 1Fh
 * mov     [r13+14h], ebx
 * mov     rbx, r13
 * mov     r13, [rsp+2568h+var_24F0]
 * add     [rdi+848h], r15d
 * jmp     short loc_140C029F8
 * mov     r15d, dword ptr [rsp+2568h+var_2510]
 * mov     rdi, r14
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     dword ptr [rbx], 0Dh
 * mov     rax, [rsp+2568h+var_2418]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2418], rax
 * xor     eax, eax
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      short loc_140C02A37
 * test    r15d, r15d
 * jz      short loc_140C02A37
 * lea     r9, [rbx+1Ch]
 * mov     r8d, r15d
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_14051A56C
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * cmp     dword ptr [rsp+2568h+var_24F8], eax
 * jz      short loc_140C02A47
 * mov     dword ptr [rbx+18h], 1
 * mov     [rsp+2568h+var_1F50], rdi
 * test    rdi, rdi
 * jz      loc_140C08ADA
 * mov     dword ptr [r13+90h], 23h ; '#'
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1FA8], rdi
 * jb      loc_140C02B07
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+2568h+var_24D8]
 * mov     r15, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C050D4
 * mov     ebx, [rax+50h]
 * mov     edx, [r13+0B8h]
 * mov     r8, [rsp+2568h+var_24D8]
 * or      edx, 2
 * mov     [r13+0B8h], edx
 * add     rbx, r8
 * mov     rax, [r15+70h]
 * mov     ecx, edx
 * cmp     rax, r8
 * jb      short loc_140C02AE3
 * cmp     rax, rbx
 * jnb     short loc_140C02AE3
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r13+0A8h], rax
 * mov     [r13+0B8h], ecx
 * mov     rax, [r15+78h]
 * cmp     rax, r8
 * jb      short loc_140C02B0F
 * cmp     rax, rbx
 * jnb     short loc_140C02B0F
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r13+0B0h], rax
 * mov     [r13+0B8h], ecx
 * jmp     short loc_140C02B0F
 * mov     r8, [rsp+2568h+var_24D8]
 * test    dword ptr [rdi+9D8h], 200000h
 * mov     r9, [rsp+2568h+var_2418]
 * mov     rdx, [rsp+2568h+var_2440]
 * mov     r13, r9
 * mov     ecx, dword ptr [rsp+2568h+var_2468]
 * mov     r12, rdx
 * mov     r15d, ecx
 * mov     [rsp+2568h+var_1FA8], rdi
 * jnz     short loc_140C02B67
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], rdx
 * mov     dword ptr [rsp+2568h+var_2468], ecx
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C05077
 * mov     rax, [rdi+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C02BB0
 * mov     edx, r15d
 * mov     [rsp+2568h+var_2418], r13
 * mov     dword ptr [rsp+2568h+var_2468], edx
 * mov     eax, 0C000007Bh
 * mov     r8, r13
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     rcx, r12
 * jmp     loc_140C03AC5
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * movzx   eax, word ptr [rbx+6]
 * shr     rdx, 3
 * mov     [rsp+2568h+var_24F0], rdx
 * mov     word ptr [rsp+2568h+var_2450], ax
 * test    ax, ax
 * jnz     loc_140C02E05
 * mov     ecx, [rdi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D490
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     [rdi+918h], eax
 * jz      short loc_140C02C26
 * mov     rax, r12
 * mov     [rsp+2568h+var_2418], r13
 * mov     [rsp+2568h+var_2440], rax
 * mov     r11, r13
 * mov     eax, r15d
 * mov     dword ptr [rsp+2568h+var_2468], eax
 * jmp     loc_140C02DFB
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
 * jb      loc_140C02DFB
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r13
 * mov     [rsp+2568h+var_2440], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C02DFB
 * mov     [rsp+2568h+var_2418], r13
 * mov     [rsp+2568h+var_2440], r12
 * mov     dword ptr [rsp+2568h+var_2468], r15d
 * mov     [rsp+2568h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140C02DFB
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
 * jz      short loc_140C02D85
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
 * jnz     short loc_140C02D5D
 * jmp     short loc_140C02D88
 * mov     r15, r14
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C02DFB
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C02DEB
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
 * call    sub_140BED384
 * mov     eax, 0C000007Bh
 * jmp     loc_140C03ACD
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
 * jz      loc_140C0387B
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
 * jz      short loc_140C02EF9
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r15+rax*8+0Ch]
 * jb      loc_140C03510
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, [rsp+2568h+var_24C8]
 * cmp     rax, r13
 * jz      loc_140C034E2
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     r12, [rsp+2568h+var_2440]
 * mov     ecx, [rax]
 * mov     r9, r15
 * mov     r14, [rsp+2568h+var_2418]
 * mov     r11, r12
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140C034C5
 * cmp     eax, r8d
 * jbe     loc_140C034C5
 * cmp     ecx, r8d
 * jb      loc_140C036E6
 * cmp     eax, edx
 * ja      loc_140C036E6
 * mov     r8, [rsp+2568h+var_24C8]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C02F78
 * add     rax, [rsp+2568h+var_24D8]
 * test    byte ptr [rax], 20h
 * jz      loc_140C0349E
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
 * jb      short loc_140C03004
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * cmp     [r10+4], eax
 * jbe     loc_140C0321C
 * mov     r8, [rsp+2568h+var_24D8]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r10d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D51C
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0321C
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
 * jb      loc_140C0321C
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C0321C
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C0321C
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
 * jz      short loc_140C03196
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
 * jnz     short loc_140C0316E
 * jmp     short loc_140C03199
 * mov     r9d, r12d
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C03214
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C03204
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
 * call    sub_140BED384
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
 * jb      short loc_140C03284
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * cmp     [rax+4], ecx
 * jbe     loc_140C0348F
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D4F1
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C0348F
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
 * jb      loc_140C0348F
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C0348F
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2440], r13
 * mov     dword ptr [rsp+2568h+var_2468], r12d
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C0348F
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
 * jz      short loc_140C0340F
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
 * jnz     short loc_140C033E7
 * jmp     short loc_140C03412
 * mov     r13d, r12d
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C03492
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r12, [rsp+2568h+var_2440]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C0347D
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
 * call    sub_140BED384
 * jmp     short loc_140C0349A
 * mov     r13d, r12d
 * mov     r12, [rsp+2568h+var_2440]
 * mov     edx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     r8d, dword ptr [rsp+2568h+var_2510]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_24C8], rax
 * cmp     rax, [rsp+2568h+var_24B0]
 * jnz     loc_140C02F22
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * mov     r15, [rsp+2568h+var_2490]
 * mov     r13, [rsp+2568h+var_24B0]
 * inc     ecx
 * movzx   eax, r12w
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, eax
 * jnb     loc_140C03866
 * mov     eax, dword ptr [rsp+2568h+var_2468]
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     r8, [rsp+2568h+var_2440]
 * jmp     loc_140C02EA0
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D4BF
 * cmp     [rbx+918h], eax
 * jnz     loc_140C02DFB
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
 * jb      loc_140C02DFB
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C02DFB
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r10d
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C02DFB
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
 * jz      short loc_140C0368C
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
 * jnz     short loc_140C03664
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C02DFB
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C02DEB
 * mov     r15, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * jmp     loc_140C02DCD
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D544
 * cmp     [rbx+918h], eax
 * jnz     loc_140C02DFB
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
 * jb      loc_140C02DFB
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C02DFB
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C02DFB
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
 * jz      loc_140C0368C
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
 * jnz     short loc_140C0383B
 * jmp     loc_140C0368C
 * mov     r8, [rsp+2568h+var_24C8]
 * mov     rdx, [rsp+2568h+var_24F0]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * xor     eax, eax
 * mov     r11, [rsp+2568h+var_2440]
 * mov     r14, [rsp+2568h+var_2418]
 * cmp     r8, [rsp+2568h+var_24B0]
 * jz      loc_140C03A21
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D576
 * cmp     [rbx+918h], eax
 * jnz     loc_140C02DFB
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
 * jb      loc_140C02DFB
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C02DFB
 * mov     [rsp+2568h+var_2418], r14
 * mov     [rsp+2568h+var_2440], r11
 * mov     dword ptr [rsp+2568h+var_2468], r13d
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C02DFB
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
 * jz      loc_140C0368C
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
 * jnz     short loc_140C039F6
 * jmp     loc_140C0368C
 * test    edx, edx
 * jz      short loc_140C03A2D
 * add     edx, 6
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C03A2F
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
 * jbe     loc_140C03C07
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C03ADD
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
 * jnz     loc_140C08ADA
 * jmp     loc_140C0507F
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C03BFD
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C03B26
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C03B16
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C03B36
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C03B2C
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     edi, r13d
 * mov     r13d, [r14+944h]
 * mov     r15, [rsp+2568h+var_2440]
 * mov     r12, [rsp+2568h+var_2418]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C03BD1
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C03BC8
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C03BC8
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2418], r12
 * mov     [rsp+2568h+var_2440], r15
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C03BE0
 * mov     rax, [r14+108h]
 * jmp     short loc_140C03BD8
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * mov     [r14+944h], r13d
 * mov     r13d, dword ptr [rsp+2568h+var_2468]
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C03C10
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
 * jnz     short loc_140C03C3B
 * test    ecx, ecx
 * jz      short loc_140C03C59
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C03C4E
 * mov     r9, [rsp+2568h+var_2518]
 * xor     eax, eax
 * mov     dword ptr [rbx], 1Eh
 * mov     [rbx+8], r9
 * mov     [rbx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C03C7B
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C03C79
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
 * jz      short loc_140C03D1E
 * lea     ebx, [rdx-1]
 * add     rbx, 7
 * and     rbx, 0FFFFFFFFFFFFFFF8h
 * add     rbx, rcx
 * jmp     short loc_140C03D21
 * mov     rbx, rcx
 * movzx   eax, r12w
 * mov     [rsp+2568h+var_24F0], rbx
 * lea     rcx, [rax+rax*2]
 * lea     r8, [rbx+rcx*8]
 * mov     [rsp+2568h+var_24C8], r8
 * lea     rax, [r9+0Ch]
 * test    edx, edx
 * jnz     short loc_140C03D4A
 * mov     rax, [rsp+2568h+var_24B0]
 * mov     r9, [rsp+2568h+var_2418]
 * mov     r15, rdi
 * mov     [rsp+2568h+var_24B8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_24A8], rdi
 * cmp     ax, r12w
 * jnb     short loc_140C03DD9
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
 * jnz     short loc_140C03DBD
 * sub     rdx, r11
 * jnz     short loc_140C03DB8
 * cmp     rbx, r8
 * jz      loc_140C05077
 * mov     r12, [rsp+2568h+var_2490]
 * lea     rax, [r15+9DCh]
 * mov     [rsp+2568h+var_2498], rax
 * jmp     short loc_140C03E13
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
 * jnz     loc_140C0411A
 * mov     edx, [r12]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C03E5C
 * cmp     dword ptr [r12+4], 4742444Bh
 * jz      loc_140C0411A
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, r14
 * mov     [rsp+2568h+var_2440], rcx
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+var_2418], r9
 * mov     [rsp+2568h+var_2438], r10
 * mov     [rsp+2568h+var_2420], r11
 * mov     [rsp+2568h+var_24A8], r15
 * cmp     edx, 45474150h
 * jnz     short loc_140C03F07
 * movzx   ecx, word ptr [r12+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C03EC2
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C03EC2
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C03F04
 * mov     [rsp+2568h+var_2420], r11
 * mov     r11d, edi
 * mov     [rsp+2568h+var_2440], r14
 * mov     r14, rbx
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2438], r10
 * mov     [rsp+2568h+var_2418], r9
 * mov     dword ptr [rsp+2568h+var_2468], edi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C0412A
 * mov     rcx, r14
 * cmp     edx, 41525245h
 * jnz     short loc_140C03F27
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jnz     short loc_140C03F27
 * mov     r11d, edi
 * mov     r14, rbx
 * jmp     loc_140C0412A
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
 * jnz     short loc_140C03FD4
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C03FAA
 * mov     r8d, 1
 * mov     r13d, r8d
 * mov     dword ptr [rsp+2568h+var_2500], r8d
 * jmp     loc_140C04135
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
 * jnz     short loc_140C04075
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C04034
 * test    edx, edx
 * jz      loc_140C03FC1
 * mov     r8d, 1
 * mov     cl, [rbx]
 * add     rbx, r8
 * mov     al, [rdi]
 * add     rdi, r8
 * cmp     cl, al
 * jnz     short loc_140C0407B
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0405D
 * jmp     loc_140C03FC7
 * mov     r8d, 1
 * mov     rdx, r12
 * mov     ebx, 4
 * sub     rdx, r9
 * or      edi, 0FFFFFFFFh
 * mov     cl, [rdx+r9]
 * mov     al, [r9]
 * add     r9, r8
 * cmp     cl, al
 * jnz     short loc_140C040A0
 * add     ebx, edi
 * jnz     short loc_140C04089
 * jmp     loc_140C03FC7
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
 * jnz     short loc_140C04135
 * add     ebx, edi
 * jnz     short loc_140C04103
 * jmp     loc_140C03FC7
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
 * jns     short loc_140C04175
 * mov     r13d, 1
 * mov     dword ptr [rsp+2568h+var_2500], r13d
 * jmp     short loc_140C0417E
 * test    r13d, r13d
 * jz      loc_140C0422F
 * mov     rax, [rsp+2568h+var_2490]
 * cmp     dword ptr [rax], 54494E49h
 * jnz     loc_140C0422F
 * cmp     dword ptr [rax+4], 4742444Bh
 * jnz     loc_140C0422F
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
 * jz      short loc_140C0422F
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
 * jz      short loc_140C0429A
 * bt      r12d, 1Dh
 * mov     r12, [rsp+2568h+var_24A8]
 * jnb     short loc_140C042A2
 * mov     rax, [rsp+2568h+var_24D8]
 * cmp     rax, [r12+5E0h]
 * jz      short loc_140C04290
 * cmp     rax, [r12+5E8h]
 * jnz     short loc_140C042A2
 * mov     dword ptr [rsp+2568h+var_2500], 1
 * jmp     short loc_140C042A2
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
 * jz      loc_140C04692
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
 * jbe     loc_140C0469C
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
 * ja      loc_140C04673
 * cmp     dword ptr [rsp+2568h+var_2500], 0
 * mov     dword ptr [rsp+2568h+var_24E8], r13d
 * mov     [rsp+2568h+var_24A8], r15
 * mov     [rsp+2568h+var_2420], r14
 * mov     [rsp+2568h+var_2438], r11
 * mov     [rsp+2568h+var_2418], r10
 * mov     [rsp+2568h+var_2440], r9
 * mov     dword ptr [rsp+2568h+var_2468], r8d
 * mov     [rsp+2568h+NtHeaders], rdx
 * jnz     loc_140C046A8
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
 * jnb     short loc_140C0449C
 * cmp     r13, r8
 * ja      loc_140C0465F
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * inc     ebx
 * mov     rcx, [rsp+2568h+var_24A8]
 * mov     r8d, dword ptr [rsp+2568h+var_2468]
 * cmp     ebx, 6
 * jb      short loc_140C0443A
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
 * jnb     short loc_140C0458D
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
 * jb      short loc_140C04581
 * mov     r11, [rsp+2568h+var_2400]
 * mov     r9d, edi
 * shr     r9d, 7
 * mov     rbx, r11
 * mov     r14d, 1
 * test    r9d, r9d
 * jz      short loc_140C04607
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140C045B9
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
 * jnz     short loc_140C045B4
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C0462A
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C04615
 * test    edi, edi
 * jz      short loc_140C04643
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C0462E
 * mov     rax, rbx
 * jmp     short loc_140C0464A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C04648
 * mov     rcx, [rsp+2568h+var_24F0]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     r12, [rsp+2568h+var_24A8]
 * cmp     dword ptr [rsp+2568h+var_2508], ebx
 * ja      loc_140C04D9E
 * mov     r8, [rsp+2568h+var_2518]
 * cmp     r8, [rsp+2568h+var_24B0]
 * jz      loc_140C04D9E
 * jmp     short loc_140C046AD
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * jmp     short $+2
 * cmp     eax, dword ptr [rsp+2568h+var_24F8]
 * jb      loc_140C04D9E
 * jmp     short loc_140C04673
 * mov     r8, [rsp+2568h+var_2518]
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, [rsp+2568h+var_24B0]
 * jz      loc_140C04D9E
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, ebx
 * ja      loc_140C04D9E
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
 * jz      loc_140C04D96
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+2568h+var_2500], ebx
 * jz      short loc_140C04747
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     bl, 80h
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15d, 1
 * mov     r13, [rsp+2568h+var_2440]
 * jmp     loc_140C04D47
 * mov     ebx, [r8+4]
 * mov     eax, [rax]
 * mov     dword ptr [rsp+2568h+var_24E0], ebx
 * mov     dword ptr [rsp+2568h+var_24E8], eax
 * cmp     eax, ebx
 * jnb     loc_140C04A00
 * mov     ecx, [r12+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D5A8
 * cmp     [r12+918h], eax
 * jnz     loc_140C04A00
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
 * jb      loc_140C04AFE
 * mov     rax, [rsp+2568h+var_2498]
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rsp+2568h+var_2418], r11
 * test    dword ptr [rax], 200000h
 * mov     rax, rdx
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C04A10
 * mov     [rsp+2568h+var_2420], r15
 * mov     [rsp+2568h+var_2438], r14
 * mov     [rsp+2568h+var_2418], r11
 * mov     [rsp+2568h+var_2440], r10
 * mov     dword ptr [rsp+2568h+var_2468], r9d
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    r8b, cl
 * jz      loc_140C04A10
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
 * jz      short loc_140C04954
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
 * jnz     short loc_140C0492C
 * jmp     short loc_140C04957
 * mov     edx, r9d
 * mov     rax, [rsp+2568h+var_2498]
 * mov     r12, [rsp+2568h+var_24A8]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r12+0A80h]
 * jz      loc_140C04AEF
 * mov     rax, [r12+588h]
 * mov     ecx, [r12+804h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], eax
 * jnz     short loc_140C049E9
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
 * call    sub_140BED384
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
 * jnb     short loc_140C04ACC
 * cmp     r8, rbx
 * ja      short loc_140C04B06
 * mov     r15d, 1
 * add     edx, r15d
 * cmp     edx, 6
 * jnb     short loc_140C04B4A
 * mov     rax, [rsp+2568h+var_24A8]
 * mov     r12d, dword ptr [rsp+2568h+var_2468]
 * jmp     loc_140C04A2E
 * mov     ebx, dword ptr [rsp+2568h+var_24E0]
 * mov     rax, r12
 * jmp     loc_140C04A08
 * mov     rax, rdx
 * jmp     loc_140C04A10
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
 * jmp     loc_140C04D2D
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
 * jb      loc_140C04CFD
 * add     [r12+848h], edi
 * mov     r8, r10
 * mov     r11d, [r12+834h]
 * mov     rax, r10
 * mov     r14, [r12+838h]
 * mov     ecx, edi
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140C04C2A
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
 * jb      short loc_140C04C1E
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C04CA4
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C04C48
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
 * jnz     short loc_140C04C43
 * mov     edx, dword ptr [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2440]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C04CC7
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C04CB2
 * test    edi, edi
 * jz      short loc_140C04CE0
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C04CCB
 * mov     rax, rbx
 * jmp     short loc_140C04CE7
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C04CE5
 * mov     r9, [rsp+2568h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140C04D3E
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
 * jz      short loc_140C04D8A
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * cmp     ecx, ebx
 * jbe     loc_140C046E9
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C04FD4
 * cmp     r13d, ebx
 * jz      loc_140C04FD4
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
 * jnb     short loc_140C04E3D
 * cmp     r8, rbx
 * ja      loc_140C04FD0
 * inc     edx
 * mov     rax, r11
 * cmp     edx, 6
 * jb      short loc_140C04DE3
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
 * jnb     short loc_140C04EF8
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
 * jb      short loc_140C04EEC
 * mov     r14, [rsp+2568h+var_2448]
 * mov     r9d, edi
 * shr     r9d, 7
 * mov     rbx, r14
 * mov     r15d, 1
 * test    r9d, r9d
 * jz      short loc_140C04F72
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C04F24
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
 * jnz     short loc_140C04F1F
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C04F95
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C04F80
 * test    edi, edi
 * jz      short loc_140C04FAE
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C04F99
 * mov     rax, rbx
 * jmp     short loc_140C04FB5
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C04FB3
 * mov     rdx, [rsp+2568h+var_24F0]
 * btr     ebx, 1Fh
 * mov     [rdx+14h], ebx
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C04FD9
 * mov     ebx, dword ptr [rsp+2568h+var_2510]
 * mov     rdx, [rsp+2568h+var_24F0]
 * mov     rdi, [rsp+2568h+var_24B0]
 * mov     r8, [rsp+2568h+var_2518]
 * cmp     r8, rdi
 * jz      short loc_140C05034
 * mov     eax, [r8]
 * mov     ecx, [r8+4]
 * cmp     eax, dword ptr [rsp+2568h+var_24F8]
 * jb      short loc_140C05034
 * cmp     ecx, ebx
 * ja      short loc_140C05034
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, rdi
 * jz      short loc_140C0502B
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
 * jnz     loc_140C03DFB
 * mov     rdi, [rsp+2568h+var_1F50]
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     ecx, dword ptr [rsp+2568h+var_2480]
 * inc     ecx
 * mov     dword ptr [rsp+2568h+var_2480], ecx
 * cmp     ecx, 11h
 * jnb     loc_140C0526D
 * mov     r9d, dword ptr [rsp+2568h+var_2468]
 * mov     r12d, 2
 * mov     edx, dword ptr [rsp+2568h+var_21C8]
 * jmp     loc_140BFDD17
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C1D464
 * jmp     loc_140C08ADA
 * mov     [rsp+2568h+var_1F50], rax
 * jmp     loc_140C08ADA
 * mov     [rsp+2568h+var_1F50], rax
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140BFD9A9
 * mov     [rsp+2568h+var_1F50], rax
 * jmp     loc_140BFD9A9
 * test    dword ptr [rbx+9D8h], 100000h
 * jz      loc_140C1D5DA
 * cmp     [rbx+918h], eax
 * jnz     loc_140BFD9A9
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
 * jb      loc_140BFD9A9
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140BFD9A9
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140BFD9A9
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
 * jz      short loc_140C051F2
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
 * jnz     short loc_140C051CC
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C08ADA
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C05241
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * jmp     loc_140C08ADA
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C1D607
 * jmp     loc_140BFD9A9
 * jmp     short loc_140C0526B
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0527A
 * jmp     short loc_140C05278
 * sti
 * call    KiGetHalExtensionList
 * mov     [rsp+2568h+var_2518], rax
 * mov     rcx, [rax]
 * mov     [rsp+2568h+var_24D8], rcx
 * cmp     rcx, rax
 * jz      loc_140C082A7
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
 * jz      loc_140C08137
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
 * jz      loc_140C08292
 * mov     [rsp+2568h+var_14F0], rax
 * lea     edx, [rax+4]
 * mov     rax, [rsp+2568h+NtHeaders]
 * lea     rcx, [rsp+2568h+var_14E8]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     ebx, ebx
 * mov     [rcx], bl
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0536B
 * mov     r11d, ebx
 * cmp     [rdi+82Ch], ebx
 * jbe     loc_140C0555B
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
 * jz      short loc_140C053D4
 * cmp     edx, r11d
 * ja      short loc_140C053D4
 * mov     ebx, ecx
 * mov     r10d, edx
 * add     rbx, r9
 * cmp     r10d, r11d
 * jz      loc_140C054E7
 * mov     r8d, r11d
 * mov     esi, 2
 * sub     r8d, r10d
 * mov     r14, 0AAAAAAAAAAAAAAABh
 * mov     r10d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C054B1
 * sub     ecx, 6
 * jz      loc_140C054A4
 * sub     ecx, 1
 * jz      loc_140C05498
 * sub     ecx, esi
 * jz      short loc_140C0548D
 * sub     ecx, 12h
 * jz      short loc_140C05487
 * sub     ecx, esi
 * jz      short loc_140C0545D
 * sub     ecx, 3
 * jz      short loc_140C05437
 * cmp     ecx, 0Ah
 * jz      loc_140C054B1
 * mov     eax, 30h ; '0'
 * jmp     loc_140C054C5
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C054C5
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
 * jmp     short loc_140C054C5
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C0549C
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C054C5
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C054C5
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C054C5
 * mov     ecx, [rbx+10h]
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C053F5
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
 * jz      short loc_140C0551F
 * cmp     eax, 0Ch
 * jz      short loc_140C0551F
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C05533
 * mov     r9, [rsp+2568h+var_2490]
 * cmp     [rbx+8], r9
 * jnz     short loc_140C05533
 * cmp     [rbx+10h], r14d
 * jz      short loc_140C05552
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r10d
 * ja      short loc_140C05541
 * cmp     [rbx+20h], r15
 * jz      short loc_140C05552
 * add     r11d, r10d
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140C0555B
 * jmp     loc_140C053A2
 * test    rbx, rbx
 * jnz     loc_140C08137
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
 * jz      short loc_140C055FF
 * mov     r8, [rbx+758h]
 * mov     r9, [rbx+768h]
 * mov     r10, [rbx+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edi, [r9+rcx]
 * add     rdi, rax
 * cmp     r15, rax
 * jb      short loc_140C055E4
 * cmp     r15, rdi
 * jb      short loc_140C055EE
 * mov     rdx, [rdx]
 * cmp     rdx, r14
 * jnz     short loc_140C055C9
 * jmp     short loc_140C055FF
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
 * jz      short loc_140C05687
 * mov     rdx, r15
 * lea     rcx, [rsp+2568h+var_1FA8]
 * call    sub_140BF4ECC
 * mov     rbx, [rsp+2568h+var_24C8]
 * mov     r14, [rsp+2568h+var_24B0]
 * mov     rdi, [rsp+2568h+var_1FA8]
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     [rsp+2568h+var_24B0], r14
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * test    eax, eax
 * js      loc_140C06E9B
 * jmp     loc_140C08137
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
 * jnz     short loc_140C056C8
 * mov     [rsp+2568h+var_213C], ecx
 * jmp     short loc_140C056CF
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
 * jnz     short loc_140C05719
 * mov     [rsp+2568h+var_213C], eax
 * jmp     short loc_140C05720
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
 * jnz     short loc_140C05766
 * mov     [rsp+2568h+var_213C], ecx
 * jmp     short loc_140C0576D
 * mov     ecx, [rsp+2568h+var_213C]
 * mov     [rsp+2568h+var_1030], rax
 * mov     rax, [rbx+208h]
 * mov     [rsp+2568h+var_12BC], ecx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C0818E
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
 * jbe     loc_140C058E2
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C08181
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C058D9
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0585B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140C0584C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0586B
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C05861
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C058C3
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C058BA
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C058BA
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C058D2
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C058CA
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C058EB
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     edx, 6
 * lea     rbx, [rdi+r15]
 * add     [rdi+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rbx
 * test    rdi, rdi
 * jz      loc_140C08181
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
 * jnz     short loc_140C05947
 * test    ecx, ecx
 * jz      short loc_140C05965
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0595A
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
 * jnb     short loc_140C059A1
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C05995
 * mov     r10d, r15d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C05A18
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
 * jnz     short loc_140C059C5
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
 * jnz     short loc_140C059C0
 * mov     r15d, dword ptr [rsp+2568h+var_2510]
 * mov     edx, r15d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C05A44
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C05A2F
 * test    edx, edx
 * jz      short loc_140C05A5D
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C05A48
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C05A6F
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C05A69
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
 * jnz     loc_140C05933
 * mov     r12, [rsp+2568h+var_2498]
 * mov     r15, [rsp+2568h+var_24B8]
 * mov     dword ptr [r12], 2Ch ; ','
 * mov     [r12+18h], r15
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C05B0C
 * bt      eax, 14h
 * jb      short loc_140C05B0C
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140C05B0C
 * or      [r12+20h], r10d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_140BEDD30
 * test    eax, eax
 * jz      short loc_140C05B0C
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
 * call    sub_140BEB0B0
 * xor     r8d, r8d
 * test    eax, eax
 * jns     short loc_140C05B75
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C06E9B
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
 * jnz     short loc_140C05BD9
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C05BFD
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C05BF2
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
 * jnb     short loc_140C05C3E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C05C32
 * mov     r10d, edi
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C05CB6
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C05C5C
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
 * jnz     short loc_140C05C57
 * mov     r13, [rsp+2568h+var_2498]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C05CD9
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C05CC4
 * test    edi, edi
 * jz      short loc_140C05CF2
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C05CDD
 * mov     rax, rbx
 * jmp     short loc_140C05CF9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C05CF7
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     [r12+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140C05FC8
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C05E4C
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C08167
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C05E43
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C05DAC
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C05D9C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C05DBD
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C05DB2
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_24D0]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C05E2D
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C05E24
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C05E24
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C05E3C
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C05E34
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C05E56
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * mov     r14d, 1
 * lea     r12, [rdi+r13]
 * add     [rdi+82Ch], r14d
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C08167
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r12
 * lea     r13d, [r14+7]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, r13
 * sub     rdx, r14
 * jnz     short loc_140C05E81
 * test    ecx, ecx
 * jz      short loc_140C05E9D
 * mov     [rax], bl
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C05E93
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
 * jmp     short loc_140C05EE1
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C05EDA
 * mov     r9d, r15d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C05F5D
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
 * jnz     short loc_140C05F0A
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
 * jnz     short loc_140C05F07
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, r13d
 * jb      short loc_140C05F82
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, r13
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C05F6E
 * test    edx, edx
 * jz      short loc_140C05F9B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C05F86
 * mov     rax, rbx
 * jmp     short loc_140C05FA2
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C05FA0
 * mov     r13, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     rbx, r12
 * add     [rdi+848h], r15d
 * jmp     short loc_140C05FDB
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     rdi, r14
 * mov     r15d, dword ptr [rsp+2568h+var_24F8]
 * mov     dword ptr [rbx], 0Dh
 * mov     r14, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     [rsp+2568h+var_24F0], r12
 * jz      short loc_140C06014
 * test    r15d, r15d
 * jz      short loc_140C06014
 * mov     rdx, [rsp+2568h+var_24A8]
 * lea     r9, [rbx+1Ch]
 * mov     r8d, r15d
 * mov     rcx, rdi
 * call    sub_14051A56C
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * mov     [rsp+2568h+var_1F48], rdi
 * test    rdi, rdi
 * jz      loc_140C08ADA
 * mov     dword ptr [r13+90h], 23h ; '#'
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1FA8], rdi
 * jb      loc_140C060D7
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+2568h+var_24B8]
 * mov     r15, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C08174
 * mov     ebx, [rax+50h]
 * mov     edx, [r13+0B8h]
 * mov     r8, [rsp+2568h+var_24B8]
 * or      edx, 2
 * mov     [r13+0B8h], edx
 * add     rbx, r8
 * mov     rax, [r15+70h]
 * mov     ecx, edx
 * cmp     rax, r8
 * jb      short loc_140C060B3
 * cmp     rax, rbx
 * jnb     short loc_140C060B3
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r13+0A8h], rax
 * mov     [r13+0B8h], ecx
 * mov     rax, [r15+78h]
 * cmp     rax, r8
 * jb      short loc_140C060DF
 * cmp     rax, rbx
 * jnb     short loc_140C060DF
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r13+0B0h], rax
 * mov     [r13+0B8h], ecx
 * jmp     short loc_140C060DF
 * mov     r8, [rsp+2568h+var_24B8]
 * test    dword ptr [rdi+9D8h], 200000h
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     [rsp+2568h+var_1FA8], rdi
 * jnz     short loc_140C06118
 * mov     rax, r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], rax
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C0812F
 * mov     rax, [rdi+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24A8], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C06151
 * mov     rcx, r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     eax, 0C000007Bh
 * jmp     loc_140C05B68
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * movzx   eax, word ptr [rbx+6]
 * shr     rdx, 3
 * mov     [rsp+2568h+var_2498], rdx
 * mov     word ptr [rsp+2568h+var_2450], ax
 * test    ax, ax
 * jnz     loc_140C06343
 * mov     ecx, [rdi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D634
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     [rdi+918h], eax
 * jz      short loc_140C061BA
 * mov     rax, r12
 * mov     [rsp+2568h+var_24F0], rax
 * jmp     loc_140C06339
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
 * jb      loc_140C06339
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C06339
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140C06339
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
 * jz      short loc_140C062D1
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
 * jnz     short loc_140C062A9
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C06339
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C06329
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_24F0], r12
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * mov     eax, 0C000007Bh
 * jmp     loc_140C06E9B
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
 * jz      loc_140C06C5B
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
 * jz      short loc_140C06418
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r15+rax*8+0Ch]
 * jb      loc_140C0694F
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, [rsp+2568h+var_2488]
 * cmp     rax, r14
 * jz      loc_140C0692B
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     ecx, [rax]
 * mov     r9, r14
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140C0690E
 * cmp     eax, r8d
 * jbe     loc_140C0690E
 * cmp     ecx, r8d
 * jb      loc_140C06AFA
 * cmp     eax, edx
 * ja      loc_140C06AFA
 * mov     r8, [rsp+2568h+var_2488]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C06481
 * add     rax, [rsp+2568h+var_24B8]
 * test    byte ptr [rax], 20h
 * jz      loc_140C068E7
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
 * jb      short loc_140C06502
 * mov     eax, dword ptr [rsp+2568h+var_24E0]
 * cmp     [r11+4], eax
 * jbe     loc_140C066C2
 * mov     r8, [rsp+2568h+var_24B8]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r11d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D6C0
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C066C2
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
 * jb      loc_140C066C2
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C066C2
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C066C2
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
 * jz      short loc_140C06652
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
 * jnz     short loc_140C0662A
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C066C2
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C066AA
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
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
 * jb      short loc_140C06717
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * cmp     [rax+4], ecx
 * jbe     loc_140C068D8
 * mov     rdx, [rsp+2568h+var_24B8]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D695
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C068D8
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
 * jb      loc_140C068D8
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C068D8
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C068D8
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
 * jz      short loc_140C06866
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
 * jnz     short loc_140C0683E
 * jmp     short loc_140C06869
 * mov     r13, r12
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C068DE
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C068C6
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * jmp     short loc_140C068E3
 * mov     r14, r15
 * mov     r13, r12
 * mov     r12, [rsp+2568h+var_24F0]
 * mov     edx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_2488]
 * mov     r8d, dword ptr [rsp+2568h+var_2510]
 * add     rax, 0Ch
 * mov     [rsp+2568h+var_2488], rax
 * cmp     rax, [rsp+2568h+var_2448]
 * jnz     loc_140C06436
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * mov     r15, [rsp+2568h+var_2400]
 * mov     r14, [rsp+2568h+var_2448]
 * inc     ecx
 * movzx   eax, r12w
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, eax
 * jnb     loc_140C06C43
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     rdx, [rsp+2568h+NtHeaders]
 * jmp     loc_140C063CA
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D663
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06339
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
 * jb      loc_140C06339
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C06339
 * mov     [rsp+2568h+var_24F0], r11
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C06339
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
 * jz      short loc_140C06A92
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
 * jnz     short loc_140C06A6C
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C06339
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06329
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r13
 * jmp     loc_140C06324
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D6E8
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06339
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
 * jb      loc_140C06339
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C06339
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C06339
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
 * jz      loc_140C06A92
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
 * jnz     short loc_140C06C18
 * jmp     loc_140C06A92
 * mov     r8, [rsp+2568h+var_2488]
 * mov     rdx, [rsp+2568h+var_2498]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r15, [rsp+2568h+var_24F0]
 * xor     eax, eax
 * mov     r11, r15
 * cmp     r8, [rsp+2568h+var_2448]
 * jz      loc_140C06E07
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D71A
 * cmp     [rbx+918h], eax
 * jnz     loc_140C06339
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
 * jb      loc_140C06339
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * jz      loc_140C06339
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140C06339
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
 * jz      short loc_140C06DB4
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
 * jnz     short loc_140C06D8E
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C06339
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     ecx, ecx
 * mov     rax, [rbx+0A80h]
 * cmp     [rbx+918h], ecx
 * jnz     loc_140C06329
 * mov     rdx, r8
 * xor     rdx, rax
 * mov     rax, [rbx+588h]
 * mov     [rax+18h], rdx
 * jmp     loc_140C06ADD
 * test    edx, edx
 * jz      short loc_140C06E13
 * add     edx, 6
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C06E15
 * mov     edx, eax
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r12w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r13+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C06FB1
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C06EAB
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
 * jnz     loc_140C08ADA
 * jmp     loc_140C08137
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C06FA7
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C06EF4
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C06EE4
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C06F04
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C06EFA
 * mov     r12d, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     rdi, [rsp+2568h+var_24D0]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C06F88
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C06F72
 * mov     [rsp+2568h+var_24F0], r15
 * mov     [rsp+2568h+var_24D0], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C06F72
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C06F97
 * mov     rax, [r14+108h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+2568h+var_24F0]
 * jmp     short loc_140C06F97
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r12d
 * movzx   r12d, word ptr [rsp+2568h+var_2450]
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C06FBA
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
 * jnz     short loc_140C06FE1
 * test    ecx, ecx
 * jz      short loc_140C06FFF
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C06FF4
 * mov     r9, [rsp+2568h+var_2490]
 * xor     eax, eax
 * mov     dword ptr [r10], 1Eh
 * mov     [r10+8], r9
 * mov     [r10+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C07026
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C07024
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
 * jz      short loc_140C070BF
 * lea     ebx, [rdx-1]
 * add     rbx, 7
 * and     rbx, 0FFFFFFFFFFFFFFF8h
 * add     rbx, rcx
 * jmp     short loc_140C070C2
 * mov     rbx, rcx
 * movzx   eax, r12w
 * mov     [rsp+2568h+var_2498], rbx
 * lea     rcx, [rax+rax*2]
 * lea     r8, [rbx+rcx*8]
 * mov     [rsp+2568h+var_2488], r8
 * lea     rax, [r9+0Ch]
 * test    edx, edx
 * jnz     short loc_140C070EE
 * mov     rax, [rsp+2568h+var_2448]
 * mov     [rsp+2568h+var_2458], rax
 * mov     r15, rdi
 * xor     eax, eax
 * cmp     ax, r12w
 * jnb     short loc_140C0715C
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
 * jnz     short loc_140C0713E
 * sub     rdx, r9
 * jnz     short loc_140C07139
 * jmp     short loc_140C07161
 * mov     r12, [rsp+2568h+var_24F0]
 * cmp     rbx, r8
 * jz      loc_140C0812F
 * mov     rcx, [rsp+2568h+var_2400]
 * lea     rax, [r15+9DCh]
 * mov     [rsp+2568h+var_2460], rax
 * jmp     short loc_140C0719B
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     r14, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     r9, r14
 * test    dword ptr [rcx+24h], 2000000h
 * mov     rbx, r11
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C07247
 * mov     edx, [rcx]
 * lea     rax, [rcx+4]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C071CD
 * cmp     dword ptr [rax], 4742444Bh
 * jz      short loc_140C07247
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rcx, r10
 * mov     [rsp+2568h+var_24C8], rcx
 * mov     [rsp+2568h+var_24D0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24B0], r9
 * cmp     edx, 45474150h
 * jnz     loc_140C07295
 * movzx   ecx, word ptr [rax]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C07222
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C07222
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C07292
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
 * jns     loc_140C07431
 * lea     r14d, [rax+1]
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * jmp     loc_140C0743A
 * mov     rcx, r10
 * mov     r11, [rsp+2568h+var_2400]
 * cmp     edx, 41525245h
 * jnz     short loc_140C072B1
 * mov     eax, 4154h
 * cmp     [r11+4], ax
 * jz      short loc_140C0724F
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
 * jnz     short loc_140C0732A
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C0730E
 * jmp     loc_140C0724F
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
 * jnz     short loc_140C073AF
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C0736F
 * test    edx, edx
 * jz      loc_140C0724F
 * mov     cl, [rbx]
 * inc     rbx
 * mov     al, [rdi]
 * add     rdi, [rsp+2568h+var_1FB0]
 * cmp     cl, al
 * jnz     short loc_140C073AF
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C07392
 * jmp     loc_140C0724F
 * mov     ebx, 4
 * mov     rdx, r11
 * sub     rdx, r9
 * lea     edi, [rbx-3]
 * mov     cl, [r9+rdx]
 * mov     al, [r9]
 * add     r9, rdi
 * cmp     cl, al
 * jnz     short loc_140C073D5
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C073BD
 * jmp     loc_140C0724F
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
 * jnz     loc_140C0725A
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C07415
 * jmp     loc_140C0724F
 * test    r14d, r14d
 * jz      loc_140C074C0
 * cmp     dword ptr [r11], 54494E49h
 * jnz     short loc_140C074C0
 * cmp     dword ptr [r11+4], 4742444Bh
 * jnz     short loc_140C074C0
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
 * jz      short loc_140C074BB
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     [rsp+2568h+var_24C8], r9
 * mov     [rsp+2568h+var_24B0], r8
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], rbx
 * mov     [rsp+2568h+NtHeaders], rdx
 * mov     rax, rbx
 * jmp     short loc_140C074CB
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
 * jz      short loc_140C07520
 * bt      r13d, 1Dh
 * jnb     short loc_140C07520
 * mov     rax, [rsp+2568h+var_24B8]
 * cmp     rax, [r15+5E0h]
 * jz      short loc_140C07518
 * cmp     rax, [r15+5E8h]
 * jnz     short loc_140C07520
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
 * jz      loc_140C07898
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, ebx
 * jbe     loc_140C078A0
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
 * ja      loc_140C07878
 * mov     ebx, r13d
 * mov     dword ptr [rsp+2568h+var_24E8], ebx
 * mov     r13d, ebx
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    r9d, r9d
 * jnz     loc_140C078AD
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
 * jnb     short loc_140C076CB
 * cmp     r13, r8
 * ja      loc_140C07868
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * inc     ebx
 * mov     rcx, [rsp+2568h+var_24D0]
 * mov     r8, [rsp+2568h+NtHeaders]
 * cmp     ebx, 6
 * jb      short loc_140C07676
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
 * jnb     short loc_140C07794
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
 * jb      short loc_140C07788
 * mov     r14, [rsp+2568h+var_2438]
 * mov     r10d, edi
 * shr     r10d, 7
 * mov     rbx, r14
 * mov     r12d, 1
 * test    r10d, r10d
 * jz      short loc_140C0780D
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C077C0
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
 * jnz     short loc_140C077BB
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C07830
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C0781B
 * test    edi, edi
 * jz      short loc_140C07849
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C07834
 * mov     rax, rbx
 * jmp     short loc_140C07850
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0784E
 * mov     rcx, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * cmp     ebx, edi
 * ja      loc_140C07E95
 * mov     rbx, [rsp+2568h+var_2448]
 * cmp     [rsp+2568h+var_2490], rbx
 * jz      loc_140C07E95
 * jmp     short loc_140C078B5
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     r13d, ebx
 * cmp     eax, ebx
 * jb      loc_140C07E95
 * jmp     short loc_140C07874
 * mov     rbx, [rsp+2568h+var_2448]
 * mov     rax, [rsp+2568h+var_2458]
 * cmp     rax, rbx
 * jz      loc_140C07E95
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, edi
 * ja      loc_140C07E95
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
 * jz      loc_140C07E89
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+2568h+var_2500], ebx
 * jz      short loc_140C07934
 * mov     rdx, [rsp+2568h+var_24C8]
 * mov     bl, 80h
 * mov     r11, [rsp+2568h+NtHeaders]
 * jmp     loc_140C07E35
 * mov     r8d, [rax]
 * mov     rcx, [rsp+2568h+var_2490]
 * mov     dword ptr [rsp+2568h+var_24E8], r8d
 * mov     ebx, [rcx+4]
 * mov     dword ptr [rsp+2568h+var_24E0], ebx
 * cmp     r8d, ebx
 * jnb     loc_140C07B98
 * mov     ecx, [r15+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D74C
 * cmp     [r15+918h], eax
 * jnz     loc_140C07B98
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
 * jb      loc_140C07BA0
 * mov     rax, [rsp+2568h+var_2460]
 * mov     [rsp+2568h+var_24C8], r14
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * test    dword ptr [rax], 200000h
 * mov     rax, r14
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140C07BA0
 * mov     [rsp+2568h+var_24C8], rax
 * mov     [rsp+2568h+var_24B0], r11
 * mov     [rsp+2568h+var_24F0], r10
 * mov     [rsp+2568h+var_24D0], r9
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    cl, 1
 * jz      loc_140C07BA0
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
 * jz      short loc_140C07AFE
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
 * jnz     short loc_140C07AD6
 * jmp     short $+2
 * mov     rax, [rsp+2568h+var_2460]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r12, [rsp+2568h+var_24D0]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r15+0A80h]
 * jz      short loc_140C07B89
 * mov     rax, [r15+588h]
 * mov     ecx, [r15+804h]
 * mov     [rax], r15
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r15+0A80h]
 * cmp     [r15+918h], eax
 * jnz     short loc_140C07B79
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
 * call    sub_140BED384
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
 * jnb     short loc_140C07C31
 * cmp     r8, rbx
 * ja      short loc_140C07C52
 * mov     r13, [rsp+2568h+var_24F0]
 * inc     edx
 * cmp     edx, 6
 * jnb     short loc_140C07C80
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     rax, [rsp+2568h+var_24C8]
 * jmp     loc_140C07BBA
 * mov     [rsp+2568h+var_24B0], r12
 * mov     rdx, r13
 * mov     r12, r11
 * mov     [rsp+2568h+var_24D0], r11
 * mov     r11, r9
 * mov     [rsp+2568h+var_24F0], r14
 * mov     [rsp+2568h+NtHeaders], r9
 * mov     r13, r14
 * jmp     loc_140C07E1F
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
 * jb      loc_140C07E02
 * add     [r15+848h], edi
 * mov     r8, r10
 * mov     r11d, [r15+834h]
 * mov     rax, r10
 * mov     r14, [r15+838h]
 * mov     ecx, edi
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140C07D27
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     [rsp+2568h+var_24C8], rdx
 * mov     [rsp+2568h+var_24B0], r9
 * mov     [rsp+2568h+var_24F0], r13
 * mov     [rsp+2568h+var_24D0], r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C07D1B
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C07DA8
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
 * jnz     short loc_140C07D4B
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
 * jnz     short loc_140C07D46
 * mov     r12, [rsp+2568h+var_24D0]
 * mov     rdx, [rsp+2568h+var_24C8]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C07DCC
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C07DB6
 * test    edi, edi
 * jz      short loc_140C07DE5
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C07DD0
 * mov     rax, rbx
 * jmp     short loc_140C07DEC
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C07DEA
 * mov     r11, [rsp+2568h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140C07E29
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
 * jz      short loc_140C07E7B
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * cmp     ecx, edi
 * jbe     loc_140C078FA
 * jmp     short loc_140C07E8D
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     r9, [rsp+2568h+var_2498]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_2500], eax
 * jnz     loc_140C0808B
 * cmp     r13d, edi
 * jz      loc_140C0808B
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
 * jnb     short loc_140C07F23
 * cmp     rbx, r8
 * ja      loc_140C0808B
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C07ED4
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
 * jnb     short loc_140C07FB5
 * mov     [rsp+2568h+var_24C8], rbx
 * mov     [rsp+2568h+var_24B0], r13
 * mov     [rsp+2568h+var_24F0], r12
 * mov     [rsp+2568h+var_24D0], r14
 * mov     [rsp+2568h+NtHeaders], r11
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C07FA9
 * mov     r14, [rsp+2568h+var_2428]
 * mov     r11d, edi
 * shr     r11d, 7
 * mov     rbx, r14
 * mov     r12d, 1
 * test    r11d, r11d
 * jz      short loc_140C0802F
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C07FE1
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
 * jnz     short loc_140C07FDC
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C08052
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C0803D
 * test    edi, edi
 * jz      short loc_140C0806B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C08056
 * mov     rax, rbx
 * jmp     short loc_140C08072
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08070
 * mov     r9, [rsp+2568h+var_2498]
 * btr     ebx, 1Fh
 * mov     [r9+14h], ebx
 * mov     rdx, [rsp+2568h+var_2448]
 * mov     rbx, [rsp+2568h+var_2490]
 * cmp     rbx, rdx
 * jz      short loc_140C080EC
 * mov     eax, [rbx]
 * mov     ecx, [rbx+4]
 * cmp     eax, dword ptr [rsp+2568h+var_24F8]
 * jb      short loc_140C080EC
 * cmp     ecx, dword ptr [rsp+2568h+var_2510]
 * ja      short loc_140C080EC
 * mov     rax, [rsp+2568h+var_2458]
 * cmp     rax, rdx
 * jz      short loc_140C080E0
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
 * jnz     loc_140C07183
 * mov     rdi, [rsp+2568h+var_1F48]
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     rcx, [rsp+2568h+var_24D8]
 * mov     rcx, [rcx]
 * mov     [rsp+2568h+var_24D8], rcx
 * cmp     rcx, [rsp+2568h+var_2518]
 * jz      loc_140C082A7
 * mov     r13, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24F0]
 * jmp     loc_140C052D6
 * mov     [rsp+2568h+var_1F48], rax
 * jmp     loc_140C08ADA
 * mov     [rsp+2568h+var_1F48], rax
 * jmp     loc_140C050DC
 * mov     [rsp+2568h+var_1F48], rax
 * jmp     loc_140BFD9A9
 * test    dword ptr [rbx+9D8h], 100000h
 * jz      loc_140C1D77E
 * cmp     [rbx+918h], eax
 * jnz     loc_140BFD9A9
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
 * jb      loc_140BFD9A9
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rdi
 * jz      loc_140BFD9A9
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    r12b, cl
 * jz      loc_140BFD9A9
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
 * jz      loc_140C051F2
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
 * jnz     short loc_140C08267
 * jmp     loc_140C051F2
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140C1D7AA
 * jmp     loc_140BFD9A9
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
 * jnb     short loc_140C08312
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
 * jbe     loc_140C08473
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD9A9
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C08460
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     r9, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C083E7
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r10d, r10d
 * mov     [rdi], r10
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C083D7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C083F7
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C083ED
 * mov     r14d, [rbx+944h]
 * mov     rdi, r9
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0844A
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C08441
 * mov     [rsp+2568h+NtHeaders], r9
 * test    edx, edx
 * jz      short loc_140C08441
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C08459
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C08451
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C08484
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+2568h+NtHeaders], r14
 * inc     dword ptr [rbx+82Ch]
 * lea     r14, [rbx+r13]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD9A9
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C084A8
 * test    ecx, ecx
 * jz      short loc_140C084C6
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C084BB
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C084EA
 * test    r12d, r12d
 * jz      short loc_140C084EA
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     [r14+10h], r12d
 * mov     r8, r15
 * add     [rbx+848h], r12d
 * mov     rax, r15
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r12d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140C08520
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C08514
 * mov     r10d, r12d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0858C
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0853E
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
 * jnz     short loc_140C08539
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C085B2
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0859D
 * test    edx, edx
 * jz      short loc_140C085CB
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C085B6
 * mov     rax, rdi
 * jmp     short loc_140C085D2
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C085D0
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
 * jbe     loc_140C087BB
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * mov     [rsp+2568h+var_24D8], rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140BFD9A9
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+2568h+var_24D0], r15
 * test    cl, 2
 * jnz     loc_140C087A7
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * mov     r12, r15
 * mov     [rsp+2568h+var_24D0], r15
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C08728
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24D0], r15
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C08718
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C08738
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0872E
 * mov     r15d, [r14+944h]
 * mov     rbx, r12
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0878D
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C08784
 * mov     [rsp+2568h+var_24D0], rbx
 * test    edx, edx
 * jz      short loc_140C08784
 * mov     rax, [r14+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D0], rbx
 * jmp     short loc_140C0879C
 * mov     rax, [r14+108h]
 * jmp     short loc_140C08794
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_24F8]
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     ecx, 4
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C087D4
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
 * jnz     short loc_140C08821
 * test    ecx, ecx
 * jz      short loc_140C0883F
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C08834
 * mov     [r13+0], r9d
 * mov     [r13+8], r15
 * cmp     edi, 7
 * jnz     short loc_140C0886B
 * test    r12d, r12d
 * jz      short loc_140C0886B
 * lea     r9, [r13+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_14051A56C
 * mov     r11, [rsp+2568h+var_24C8]
 * mov     [r13+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [r14+848h], r12d
 * mov     rdi, r15
 * mov     r8d, [r14+834h]
 * mov     rax, r15
 * mov     r10, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0889F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C08893
 * mov     r9d, r12d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C08920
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
 * jnz     short loc_140C088C3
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
 * jnz     short loc_140C088BE
 * mov     r14, [rsp+2568h+var_24D8]
 * mov     r11, [rsp+2568h+var_24C8]
 * mov     edx, r12d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0894C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C08937
 * test    edx, edx
 * jz      short loc_140C08964
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C08950
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C08976
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08970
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
 * jnz     loc_140C08810
 * mov     rdx, [rsp+2568h+var_24D0]
 * mov     rsi, 0FFFFFFFFB8797400h
 * cmp     edi, 7
 * jnz     short loc_140C089DF
 * mov     rax, [rsp+2568h+var_24F0]
 * mov     ecx, dword ptr [rsp+2568h+var_2500]
 * or      [rax+28h], r10d
 * lea     rax, [rax+30h]
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C089D2
 * mov     rcx, [rsp+2568h+var_2518]
 * xor     eax, eax
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     r12d, eax
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     rdi, r14
 * mov     rbx, rdx
 * mov     r8, [rcx]
 * mov     [rsp+2568h+var_24D8], r8
 * jnz     loc_140C08D39
 * mov     r13d, eax
 * cmp     [rcx+10h], eax
 * jbe     loc_140C08D39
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
 * jb      short loc_140C08A22
 * xor     eax, eax
 * test    r12d, r12d
 * jz      loc_140C08D39
 * mov     r14d, [r14+804h]
 * mov     eax, r12d
 * mov     r8d, [r15+944h]
 * shl     eax, 4
 * lea     ecx, [r14+30h]
 * add     ecx, eax
 * cmp     ecx, [r15+0A64h]
 * jbe     loc_140C08BB2
 * mov     edx, ecx
 * mov     rcx, r15
 * call    sub_140BECAF8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140C08AE1
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     rax, r15
 * mov     [rsp+2568h+var_1FA8], rax
 * xor     eax, eax
 * jmp     loc_140BFD9A9
 * mov     ecx, [r15+9D8h]
 * mov     r13, rbx
 * test    cl, 2
 * jnz     loc_140C08B9E
 * mov     eax, [r15+804h]
 * and     ecx, 10000000h
 * mov     r8, [r15+7E8h]
 * neg     ecx
 * mov     r9, rbx
 * sbb     edx, edx
 * and     edx, [r15+944h]
 * cmp     eax, 8
 * jb      short loc_140C08B35
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r15], rbx
 * add     eax, 0FFFFFFF8h
 * add     r15, 8
 * sub     rcx, 1
 * jnz     short loc_140C08B23
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C08B46
 * mov     [r15], cl
 * inc     r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C08B3B
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C08B86
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C08B7D
 * test    edx, edx
 * jz      short loc_140C08B7D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C08B95
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C08B8D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * jmp     short $+2
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10d, 1
 * mov     r9, [rsp+2568h+var_2518]
 * jmp     short loc_140C08BBC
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
 * jnz     short loc_140C08BD7
 * test    edx, edx
 * jz      short loc_140C08BF5
 * mov     [rax], r8b
 * add     rax, r10
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C08BEA
 * xor     eax, eax
 * mov     dword ptr [rcx], 0Ah
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140C08C12
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08C10
 * btr     edx, 1Fh
 * lea     r14, [rcx+30h]
 * mov     [rcx+14h], edx
 * mov     rbx, r13
 * mov     [rcx+18h], eax
 * mov     r15d, eax
 * mov     [rcx+1Ch], r12d
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     [r9+10h], eax
 * jbe     loc_140C08D24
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
 * jnz     loc_140C08D10
 * lea     r11d, [rax+4]
 * mov     r9, rbx
 * add     [rdi+848h], r11d
 * lea     rcx, [rbx+4]
 * mov     r10d, [rdi+834h]
 * mov     rax, rbx
 * mov     rdx, [rdi+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140C08CC0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C08CB4
 * mov     r8d, r11d
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdx, rax
 * inc     r9
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C08CC3
 * mov     rsi, [rsp+2568h+var_2518]
 * mov     rax, rdx
 * jmp     short loc_140C08CE5
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08CE3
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
 * jz      short loc_140C08D1D
 * inc     r15d
 * cmp     r15d, [rsi+10h]
 * jb      loc_140C08C5A
 * xor     eax, eax
 * test    r12d, r12d
 * jz      short loc_140C08D31
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     loc_140C08ADA
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     r14, rbx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C08D4F
 * jmp     short loc_140C08D4D
 * sti
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C08D5B
 * jmp     short loc_140C08D59
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C08E76
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD9A1
 * mov     ecx, [rdi+9D8h]
 * mov     r13, r14
 * test    cl, 2
 * jnz     loc_140C08E6D
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C08DF7
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C08DE7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C08E07
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C08DFD
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C08E57
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C08E4E
 * mov     [rsp+2568h+NtHeaders], r13
 * test    edx, edx
 * jz      short loc_140C08E4E
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r13
 * jmp     short loc_140C08E66
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C08E5E
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C08E8A
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r13, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     r9d, 1
 * lea     r14, [rbx+r15]
 * add     [rbx+82Ch], r9d
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD9A1
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * mov     r10d, 0FFFFFFF8h
 * mov     [rax], rdi
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140C08EB7
 * test    ecx, ecx
 * jz      short loc_140C08ED5
 * mov     [rax], dil
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C08ECA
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
 * jnz     short loc_140C08F16
 * test    r8d, r8d
 * jz      short loc_140C08F3F
 * movzx   eax, byte ptr [rdi]
 * add     rdi, r9
 * xor     rdx, rax
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C08F2D
 * mov     rax, rdx
 * jmp     short loc_140C08F46
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C08F44
 * btr     edx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     [r14+14h], edx
 * mov     edi, 0C0000225h
 * add     dword ptr [rbx+848h], 18h
 * mov     r15, qword ptr cs:KeNumberProcessorsGroup0+11h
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
 * jz      short loc_140C08FBB
 * add     rdx, 18h
 * cmp     rdx, rax
 * jb      short loc_140C08FAA
 * jmp     short loc_140C08FD2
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
 * jns     short loc_140C09027
 * lea     ecx, [rax+18h]
 * xor     edi, edi
 * lea     edx, [rcx-15h]
 * lea     rax, [r14+18h]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140C09003
 * test    ecx, ecx
 * jz      short loc_140C09021
 * mov     [rax], dil
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09016
 * mov     [r14+18h], r15
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rbx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0903A
 * jmp     short loc_140C09038
 * sti
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C09134
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140BFD9A1
 * mov     ecx, [rbx+9D8h]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r14, r9
 * test    cl, 2
 * jnz     loc_140C0912B
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C090C5
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r15
 * jnz     short loc_140C090B6
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C090D5
 * mov     [rbx], cl
 * add     rbx, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C090CB
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C09115
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0910C
 * test    edx, edx
 * jz      short loc_140C0910C
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C09124
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0911C
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C09145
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
 * jnz     short loc_140C09163
 * test    ecx, ecx
 * jz      short loc_140C09181
 * mov     [rax], r8b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09176
 * xor     eax, eax
 * mov     dword ptr [rdx], 4
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     ebx, ebx
 * jmp     short loc_140C091A8
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C091A2
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rdx+14h], ecx
 * mov     r12, r14
 * mov     [rsp+2568h+var_1FA8], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C091D2
 * jmp     short loc_140C091D0
 * sti
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C092D4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C09212
 * mov     [rsp+2568h+var_1FA8], rax
 * jmp     loc_140BFD9B1
 * mov     ecx, [rdi+9D8h]
 * mov     r15, r12
 * test    cl, 2
 * jnz     loc_140C092C4
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0925C
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0924C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0926C
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09262
 * mov     edi, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C092AE
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C092A5
 * test    edx, edx
 * jz      short loc_140C092A5
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C092BD
 * mov     rax, [r14+108h]
 * jmp     short loc_140C092B5
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r9d, 1
 * jmp     short loc_140C092E0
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
 * jnz     short loc_140C092F8
 * test    ecx, ecx
 * jz      short loc_140C09316
 * mov     [rax], dil
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0930B
 * xor     eax, eax
 * mov     dword ptr [rdx], 5
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C09333
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C09331
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rdx+14h], ecx
 * mov     r12, r15
 * mov     [rsp+2568h+var_1FA8], r14
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C09361
 * jmp     short loc_140C0935F
 * sti
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C09462
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C093A2
 * mov     [rsp+2568h+var_1FA8], rax
 * jmp     loc_140BFD9B4
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C09453
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C093EC
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C093DC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C093FD
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C093F2
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0943D
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C09434
 * test    edx, edx
 * jz      short loc_140C09434
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0944C
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C09444
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, 1
 * jmp     short loc_140C0946C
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
 * jnz     short loc_140C09485
 * test    ecx, ecx
 * jz      short loc_140C094A3
 * mov     [rax], r8b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09498
 * xor     eax, eax
 * mov     dword ptr [rdx], 19h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C094C0
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C094BE
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rdx+14h], ecx
 * lea     r10, ExpInitializeCallback
 * cmp     cs:ExpInitializeCallback, rax
 * mov     r12, r15
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     r15d, eax
 * jz      short loc_140C0950F
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     ecx, ecx
 * add     r15d, r9d
 * mov     eax, r15d
 * add     rax, rax
 * cmp     [r10+rax*8], rcx
 * jnz     short loc_140C09500
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * shl     r15d, 4
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0960F
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C09205
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C095F9
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C09593
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C09583
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C095A3
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09599
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C095E3
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C095DA
 * test    edx, edx
 * jz      short loc_140C095DA
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C095F2
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C095EA
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * lea     r10, ExpInitializeCallback
 * mov     r9d, 1
 * jmp     short loc_140C09618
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
 * jnz     short loc_140C09635
 * test    ecx, ecx
 * jz      short loc_140C09652
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09648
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
 * jnb     short loc_140C09693
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09687
 * mov     r10d, r15d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C09710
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
 * jnz     short loc_140C096BE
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
 * jnz     short loc_140C096B9
 * mov     r11, [rsp+2568h+var_2518]
 * mov     edx, r15d
 * mov     r14d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0973C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C09727
 * test    edx, edx
 * jz      short loc_140C09755
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C09740
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140C09767
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C09761
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [r11+14h], ebx
 * add     [rdi+848h], r15d
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      loc_140C09A0F
 * mov     eax, [r11+10h]
 * mov     r13d, [rdi+804h]
 * mov     r15, [r11+8]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C09894
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C097D6
 * jmp     loc_140C09205
 * mov     ecx, [rdi+9D8h]
 * mov     r9, r12
 * test    cl, 2
 * jnz     loc_140C09888
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C09822
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r14
 * jnz     short loc_140C09813
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C09832
 * mov     [rdi], cl
 * add     rdi, r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09828
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C09872
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C09869
 * test    edx, edx
 * jz      short loc_140C09869
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C09881
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C09879
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * xor     r9d, r9d
 * jmp     short loc_140C0989D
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
 * jnz     short loc_140C098BB
 * test    ecx, ecx
 * jz      short loc_140C098D9
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C098CE
 * mov     r13d, dword ptr [rsp+2568h+var_2500]
 * mov     dword ptr [r14], 20h ; ' '
 * mov     [r14+8], r15
 * test    r13d, r13d
 * jz      short loc_140C09900
 * lea     r9, [r14+18h]
 * mov     r8d, r13d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_14051A56C
 * mov     [r14+10h], r13d
 * lea     rcx, [r15+r13]
 * add     [rbx+848h], r13d
 * mov     r8, r15
 * mov     r9d, [rbx+834h]
 * mov     rax, r15
 * mov     r11, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C09934
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09928
 * mov     r10d, r13d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C099AA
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
 * jnz     short loc_140C09958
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
 * jnz     short loc_140C09953
 * mov     r13d, dword ptr [rsp+2568h+var_2500]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C099D1
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C099BB
 * test    edx, edx
 * jz      short loc_140C099EA
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C099D5
 * mov     rax, rbx
 * jmp     short loc_140C099F1
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C099EF
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     [rdi+848h], r13d
 * mov     [r14+28h], eax
 * jmp     short loc_140C09A11
 * xor     eax, eax
 * mov     r14, r12
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C09A2F
 * jmp     short loc_140C09A2D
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
 * jbe     loc_140C09B7F
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140BFD9A1
 * mov     ecx, [rdi+9D8h]
 * mov     [rsp+2568h+var_2518], r14
 * test    cl, 2
 * jnz     loc_140C09B71
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     r9, r14
 * mov     [rsp+2568h+var_2518], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C09AFE
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2518], r14
 * shr     rcx, 3
 * xor     r10d, r10d
 * mov     [rdi], r10
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C09AEE
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C09B0E
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09B04
 * mov     r14d, [rbx+944h]
 * mov     rdi, r9
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C09B5B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C09B52
 * mov     [rsp+2568h+var_2518], r9
 * test    edx, edx
 * jz      short loc_140C09B52
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2518], rdi
 * jmp     short loc_140C09B6A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C09B62
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * jmp     short loc_140C09B8D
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
 * jnz     short loc_140C09BA8
 * test    ecx, ecx
 * jz      short loc_140C09BC6
 * mov     [rax], dil
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09BBB
 * mov     [r14], r12d
 * lea     r12, ObpObjectTypes
 * mov     [r14+8], r12
 * cmp     r9d, 7
 * jnz     short loc_140C09BF1
 * test    r13d, r13d
 * jz      short loc_140C09BF1
 * lea     r9, [r14+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     [r14+10h], r13d
 * mov     r8, r12
 * add     [rbx+848h], r13d
 * mov     rax, r12
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r13d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C09C27
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09C1B
 * mov     r10d, r13d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C09C92
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r15
 * jnz     short loc_140C09C45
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
 * jnz     short loc_140C09C40
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C09CB8
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C09CA3
 * test    edx, edx
 * jz      short loc_140C09CD1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r15
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C09CBC
 * mov     rax, rdi
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140C09CE2
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C09CDC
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
 * jbe     loc_140C0A3EE
 * mov     [rsp+2568h+NtHeaders], r12
 * lea     rcx, ObpObjectTypes
 * mov     eax, eax
 * mov     rdx, [rcx+rax*8]
 * mov     [rsp+2568h+var_2518], rdx
 * test    rdx, rdx
 * jz      loc_140C0A3D1
 * lea     r14, [rdx-30h]
 * movzx   eax, byte ptr [r14+1Ah]
 * test    al, 2
 * jz      loc_140C0A3D1
 * and     eax, 3
 * lea     r8, cs:140000000h
 * movzx   eax, byte ptr [rax+r8+0F103A0h]
 * sub     r14, rax
 * test    r14, r14
 * jz      loc_140C0A3D1
 * movzx   ecx, word ptr [r14+8]
 * test    cx, cx
 * jz      loc_140C0A3CA
 * mov     al, [rbx+728h]
 * cmp     [rdx+28h], al
 * jz      loc_140C0A3CA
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
 * jbe     loc_140C09EEF
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C08AD2
 * mov     ecx, [rbx+9D8h]
 * mov     r15, r14
 * test    cl, 2
 * jnz     loc_140C09EE1
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r9, r14
 * mov     [rsp+2568h+var_24D8], r14
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C09E48
 * mov     ecx, eax
 * mov     [rsp+2568h+var_24D8], r14
 * shr     rcx, 3
 * xor     r10d, r10d
 * mov     [rbx], r10
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C09E38
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C09E58
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C09E4E
 * mov     r15d, [rdi+944h]
 * mov     r14, r9
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C09EC3
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C09EBA
 * mov     [rsp+2568h+var_24D8], r9
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C09EBA
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C09ED2
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C09ECA
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * mov     r15, [rsp+2568h+var_24D8]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C09EFB
 * mov     rdi, rbx
 * mov     [rbx+804h], ecx
 * mov     r15, r14
 * inc     dword ptr [rdi+82Ch]
 * lea     r14, [rdi+r13]
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140C08AD2
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C09F22
 * test    ecx, ecx
 * jz      short loc_140C09F40
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C09F35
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
 * jnb     short loc_140C09F81
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C09F75
 * shr     r10d, 7
 * mov     rdi, r11
 * test    r10d, r10d
 * jz      short loc_140C09FE9
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C09F9C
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
 * jnz     short loc_140C09F97
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * mov     edx, r10d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0A014
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C09FFF
 * or      r11d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140C0A031
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, r11d
 * jnz     short loc_140C0A01C
 * mov     rax, rdi
 * jmp     short loc_140C0A038
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0A036
 * btr     edi, 1Fh
 * mov     [r14+14h], edi
 * add     [rbx+848h], r10d
 * test    rbx, rbx
 * jz      loc_140C08AD2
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
 * jnz     short loc_140C0A0A0
 * test    r8d, r8d
 * jz      short loc_140C0A0CB
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, r11d
 * jnz     short loc_140C0A0BC
 * movzx   edx, word ptr [r15+8]
 * add     rdi, 1Ah
 * mov     rcx, [r15+10h]
 * cmp     edx, 8
 * jb      short loc_140C0A0FA
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rdi], rax
 * add     rcx, 8
 * add     rdi, 8
 * sub     r8, r13
 * jnz     short loc_140C0A0E4
 * test    edx, edx
 * jz      short loc_140C0A10E
 * sub     rdi, rcx
 * mov     al, [rcx]
 * mov     [rdi+rcx], al
 * add     rcx, r13
 * add     edx, r11d
 * jnz     short loc_140C0A101
 * test    dword ptr [rbx+9D8h], 20000000h
 * jz      loc_140C0A3C6
 * mov     r13d, [rbx+804h]
 * mov     r15d, [r14+10h]
 * mov     r12, [r14+8]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+2568h+var_24E8], r15d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0A23D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C08AD2
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0A234
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0A1AE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0A19E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0A1BE
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0A1B4
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0A216
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0A20D
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0A20D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0A225
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0A21D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0A246
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * inc     dword ptr [rdi+82Ch]
 * lea     r14, [rdi+r13]
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140C08AD2
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C0A26D
 * test    ecx, ecx
 * jz      short loc_140C0A28B
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0A280
 * mov     dword ptr [r14], 20h ; ' '
 * mov     [r14+8], r12
 * test    r15d, r15d
 * jz      short loc_140C0A2AD
 * lea     r9, [r14+18h]
 * mov     r8d, r15d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     [r14+10h], r15d
 * mov     r8, r12
 * add     [rbx+848h], r15d
 * mov     rax, r12
 * mov     r9d, [rbx+834h]
 * mov     r11, [rbx+838h]
 * mov     ecx, r15d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C0A2E3
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0A2D7
 * mov     r10d, r15d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0A356
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0A301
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
 * jnz     short loc_140C0A2FC
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0A37C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0A367
 * test    edx, edx
 * jz      short loc_140C0A395
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0A380
 * mov     rax, rdi
 * jmp     short loc_140C0A39C
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0A39A
 * btr     edi, 1Fh
 * mov     [r14+14h], edi
 * add     [rbx+848h], r15d
 * test    rbx, rbx
 * jz      loc_140C08AD2
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * mov     [r14+28h], r13d
 * mov     edi, dword ptr [rsp+2568h+var_24F8]
 * lea     rcx, ObpObjectTypes
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * add     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * cmp     eax, dword ptr [rsp+2568h+var_2500]
 * jb      loc_140C09D39
 * mov     r12, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rbx
 * test    rbx, rbx
 * jz      loc_140BFD9A9
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0A4FA
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C0A442
 * mov     edi, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0A675
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0A4F1
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0A48B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140C0A47C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0A49B
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0A491
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0A4DB
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0A4D2
 * test    edx, edx
 * jz      short loc_140C0A4D2
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0A4EA
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0A4E2
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0A503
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
 * jnz     short loc_140C0A51B
 * test    ecx, ecx
 * jz      short loc_140C0A538
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0A52E
 * xor     eax, eax
 * mov     dword ptr [r9], 27h ; '''
 * mov     [r9+8], rax
 * mov     [r9+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0A557
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0A555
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
 * jnb     short loc_140C0A5C1
 * mov     [rsp+2568h+NtHeaders], r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0A5B5
 * mov     r11d, edx
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0A633
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0A5DF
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
 * jnz     short loc_140C0A5DA
 * mov     edx, dword ptr [rsp+2568h+var_2408]
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0A656
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0A641
 * test    edx, edx
 * jz      short loc_140C0A66F
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0A65A
 * mov     [r9+18h], rbx
 * xor     eax, eax
 * mov     [rsp+2568h+var_1FA8], rdi
 * test    rdi, rdi
 * jz      loc_140BFD9B1
 * test    dword ptr [rdi+9D8h], 4000000h
 * jnz     loc_140C0AC00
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
 * jbe     loc_140C0A7EB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C0A71A
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140BFD9B1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0A7E2
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0A764
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0A754
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0A774
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0A76A
 * mov     r15d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0A7CC
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0A7C3
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C0A7C3
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0A7DB
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0A7D3
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0A7F4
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
 * jnz     short loc_140C0A80F
 * test    ecx, ecx
 * jz      short loc_140C0A82D
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0A822
 * xor     eax, eax
 * mov     dword ptr [r10], 28h ; '('
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0A84C
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0A84A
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
 * jnb     short loc_140C0A8B5
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0A8A9
 * mov     r11d, r14d
 * mov     rdi, r12
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0A929
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C0A8D3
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
 * jnz     short loc_140C0A8CE
 * mov     rdx, [rsp+2568h+NtHeaders]
 * and     r14d, 7Fh
 * mov     r12d, 0FFFFFFF8h
 * cmp     r14d, 8
 * jb      short loc_140C0A955
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     r14d, r12d
 * sub     rax, r13
 * jnz     short loc_140C0A940
 * test    r14d, r14d
 * jz      short loc_140C0A970
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C0A95A
 * mov     [r10+18h], rdi
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * mov     [rsp+2568h+var_1FA8], rbx
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0AA76
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140BFD9A1
 * mov     ecx, [rbx+9D8h]
 * mov     r9, [rsp+2568h+NtHeaders]
 * mov     r14, r9
 * test    cl, 2
 * jnz     loc_140C0AA6D
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0AA07
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, r12d
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0A9F7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0AA17
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0AA0D
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0AA57
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0AA4E
 * test    edx, edx
 * jz      short loc_140C0AA4E
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C0AA66
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0AA5E
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0AA82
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
 * jnz     short loc_140C0AA9D
 * test    ecx, ecx
 * jz      short loc_140C0AABA
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0AAB0
 * xor     eax, eax
 * mov     dword ptr [r9], 29h ; ')'
 * mov     [r9+8], rax
 * mov     [r9+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0AAD9
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0AAD7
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
 * jnb     short loc_140C0AB42
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0AB36
 * mov     r11d, r12d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C0ABB2
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0AB60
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
 * jnz     short loc_140C0AB5B
 * mov     r12d, dword ptr [rsp+2568h+var_24F8]
 * and     r12d, 7Fh
 * cmp     r12d, 8
 * jb      short loc_140C0ABD9
 * mov     eax, r12d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r12d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0ABC3
 * test    r12d, r12d
 * jz      short loc_140C0ABF4
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     r12d, 0FFFFFFFFh
 * jnz     short loc_140C0ABDE
 * mov     [r9+18h], rbx
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     rax, [rsp+2568h+var_1FA8]
 * lea     r9, [rsp+2568h+var_210C]
 * mov     edx, 10h
 * lea     r8, [rsp+2568h+var_1490]
 * mov     edi, [rax+9D8h]
 * mov     rax, cs:off_140E00708
 * lea     ecx, [rdx+15h]
 * shr     edi, 1Dh
 * not     edi
 * and     edi, r13d
 * add     edi, 6
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140C0AC4A
 * add     edi, dword ptr [rsp+2568h+var_1488]
 * jmp     short loc_140C0AC54
 * xor     eax, eax
 * mov     [rsp+2568h+var_1488], rax
 * test    byte ptr [rsp+2568h+var_21C8], 6
 * jnz     short loc_140C0AC82
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      short loc_140C0AC6D
 * add     edi, [rax+8]
 * mov     rax, cs:$$24
 * test    rax, rax
 * jz      short loc_140C0AC7C
 * add     edi, [rax+8]
 * add     edi, dword ptr cs:qword_140E08858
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
 * ja      loc_140C0ADE5
 * jz      loc_140C0ADC8
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C0ADA0
 * sub     eax, 1
 * jz      short loc_140C0AD70
 * sub     eax, 1
 * jz      short loc_140C0AD53
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C0AD2B
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2108], eax
 * mov     r8d, [rsp+2568h+var_2108]
 * rol     r8d, cl
 * jmp     loc_140C0AF3E
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2104], eax
 * mov     eax, [rsp+2568h+var_2104]
 * xor     r8d, eax
 * jmp     loc_140C0AF3B
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2100], eax
 * mov     r8d, [rsp+2568h+var_2100]
 * jmp     loc_140C0AF2B
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20FC], eax
 * mov     r8d, [rsp+2568h+var_20FC]
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * rol     r8d, cl
 * jmp     loc_140C0AF3E
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20F8], eax
 * mov     eax, [rsp+2568h+var_20F8]
 * xor     r8d, eax
 * jmp     loc_140C0AF2B
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_20F4], eax
 * mov     r8d, [rsp+2568h+var_20F4]
 * jmp     loc_140C0AF2B
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C0AF0A
 * sub     eax, 1
 * jz      loc_140C0AEED
 * sub     eax, 1
 * jz      loc_140C0AED3
 * cmp     eax, 1
 * jz      loc_140C0AEB3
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
 * jmp     loc_140C0AF3E
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20F0], eax
 * mov     r8d, [rsp+2568h+var_20F0]
 * jmp     short loc_140C0AF28
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20EC], eax
 * mov     r8d, [rsp+2568h+var_20EC]
 * jmp     short loc_140C0AF2B
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20E8], eax
 * mov     r8d, [rsp+2568h+var_20E8]
 * jmp     loc_140C0AD88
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
 * jz      loc_140BFD9B1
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
 * ja      loc_140C0B0A9
 * jz      loc_140C0B08C
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C0B069
 * sub     eax, 1
 * jz      short loc_140C0B041
 * sub     eax, 1
 * jz      short loc_140C0B024
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C0AFFC
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20E0], eax
 * mov     r8d, [rsp+2568h+var_20E0]
 * rol     r8d, cl
 * jmp     loc_140C0B1F2
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20DC], eax
 * mov     eax, [rsp+2568h+var_20DC]
 * xor     r8d, eax
 * jmp     loc_140C0B1EF
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20D8], eax
 * mov     r8d, [rsp+2568h+var_20D8]
 * jmp     loc_140C0B1E7
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20D4], eax
 * mov     r8d, [rsp+2568h+var_20D4]
 * rol     r8d, cl
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0B1F2
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20D0], eax
 * mov     r8d, [rsp+2568h+var_20D0]
 * jmp     loc_140C0B1E4
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_20CC], eax
 * mov     r8d, [rsp+2568h+var_20CC]
 * jmp     loc_140C0B1E7
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C0B1C6
 * sub     eax, 1
 * jz      loc_140C0B1A9
 * sub     eax, 1
 * jz      loc_140C0B18F
 * cmp     eax, 1
 * jz      loc_140C0B16F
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
 * jmp     loc_140C0B1F2
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20C8], eax
 * mov     r8d, [rsp+2568h+var_20C8]
 * jmp     short loc_140C0B1E4
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20C4], eax
 * mov     r8d, [rsp+2568h+var_20C4]
 * jmp     short loc_140C0B1E7
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20C0], eax
 * mov     r8d, [rsp+2568h+var_20C0]
 * jmp     loc_140C0B059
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
 * jnz     short loc_140C0B21F
 * mov     rcx, r15; P
 * call    ExFreePool
 * jmp     loc_140C08ADA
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
 * jnz     short loc_140C0B26D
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
 * jnz     loc_140C0B5BB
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
 * jnz     short loc_140C0B33E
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
 * jbe     short loc_140C0B389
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
 * jb      short loc_140C0B34F
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * test    r8b, 6
 * jnz     loc_140C0B480
 * mov     rax, cs:PspPicoProviderRanges
 * xor     r8d, r8d
 * test    rax, rax
 * jz      short loc_140C0B3E8
 * mov     edi, r8d
 * cmp     [rax+8], r8
 * jbe     short loc_140C0B3E8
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
 * jb      short loc_140C0B3AE
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     rax, cs:$$24
 * test    rax, rax
 * jz      short loc_140C0B43A
 * mov     edi, r8d
 * cmp     [rax+8], r8
 * jbe     short loc_140C0B43A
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
 * jb      short loc_140C0B400
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * xor     eax, eax
 * cmp     cs:qword_140E08858, rax
 * mov     edi, eax
 * jbe     short loc_140C0B480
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
 * cmp     rbx, cs:qword_140E08858
 * jb      short loc_140C0B449
 * mov     dword ptr [rsp+2568h+var_2500], r14d
 * mov     rax, [rsp+2568h+var_1FA8]
 * mov     ecx, 0BC2A27DBh
 * mov     eax, [rax+980h]
 * xor     rax, rcx
 * sub     rax, r9
 * mov     al, [rax]
 * mov     rbx, [rsp+2568h+var_1FA8]
 * test    al, 2
 * jz      short loc_140C0B4B1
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
 * jbe     loc_140C0B60D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140C0B630
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0B5F9
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0B55A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0B54A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0B56A
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0B560
 * mov     r12d, [r15+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r15+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0B5DB
 * test    dword ptr [r15+9D8h], 8000000h
 * jnz     short loc_140C0B5D2
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0B5D2
 * mov     rax, [r15+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0B5EA
 * xor     eax, eax
 * mov     [rsp+2568h+var_1920], rax
 * mov     [rsp+2568h+var_1928], rax
 * jmp     loc_140C0B340
 * mov     rax, [r15+108h]
 * jmp     short loc_140C0B5E2
 * mov     rax, [r15+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r15+944h], r12d
 * mov     r12, [rsp+2568h+var_24D8]
 * and     dword ptr [r15+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * mov     r10d, dword ptr [rsp+2568h+var_24F8]
 * jmp     short loc_140C0B616
 * mov     r15, rbx
 * mov     [rbx+804h], eax
 * add     [r15+82Ch], r14d
 * lea     rcx, [r15+r13]
 * xor     eax, eax
 * mov     [rsp+2568h+var_24D0], rcx
 * test    r15, r15
 * jnz     short loc_140C0B638
 * mov     rdi, rax
 * jmp     loc_140C0B896
 * test    r14d, r14d
 * jz      loc_140C0B853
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
 * jnz     short loc_140C0B6A6
 * test    ecx, ecx
 * jz      short loc_140C0B6C7
 * mov     [rax], dl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0B6BD
 * mov     [rsi], r9d
 * mov     [rsi+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140C0B6F3
 * test    r13d, r13d
 * jz      short loc_140C0B6F3
 * lea     r9, [rsi+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r15
 * call    sub_14051A56C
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
 * jnb     short loc_140C0B723
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0B717
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0B7A5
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
 * jnz     short loc_140C0B747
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
 * jnz     short loc_140C0B742
 * mov     r11, [rsp+2568h+var_2490]
 * mov     r14, [rsp+2568h+var_24B8]
 * mov     edx, r13d
 * mov     r12d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0B7D1
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C0B7BC
 * test    edx, edx
 * jz      short loc_140C0B7E9
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0B7D5
 * mov     rax, rbx
 * jmp     short loc_140C0B7F0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0B7EE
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
 * jnz     loc_140C0B691
 * mov     r14d, dword ptr [rsp+2568h+var_2500]
 * mov     rcx, [rsp+2568h+var_24D0]
 * jmp     short loc_140C0B859
 * mov     r12d, 1
 * cmp     dword ptr [rsp+2568h+var_24F8], 7
 * mov     rdi, r15
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * jnz     short loc_140C0B896
 * mov     [rsp+2568h+NtHeaders], rax
 * test    r14d, r14d
 * jz      short loc_140C0B896
 * mov     [rsp+2568h+NtHeaders], rax
 * or      [rcx+28h], r12d
 * lea     rcx, [rcx+30h]
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140C0B888
 * mov     rcx, [rsp+2568h+var_24D8]; P
 * mov     [rsp+2568h+var_1FA8], rdi
 * call    ExFreePool
 * mov     rcx, [rsp+2568h+var_2518]; P
 * call    ExFreePool
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140BFD9A9
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      loc_140C0BB92
 * mov     rcx, [rsp+2568h+var_1920]
 * test    rcx, rcx
 * jz      loc_140C0BB92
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
 * jbe     loc_140C0BA23
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0A6FD
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0BA10
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0B992
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0B982
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0B9A2
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0B998
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0B9FA
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0B9F1
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C0B9F1
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0BA09
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0BA01
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C0BA2C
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
 * jnz     short loc_140C0BA4A
 * test    ecx, ecx
 * jz      short loc_140C0BA67
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0BA5D
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C0BA8B
 * test    r12d, r12d
 * jz      short loc_140C0BA8B
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_14051A56C
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rdi+848h], r12d
 * mov     r8, r15
 * mov     r9d, [rdi+834h]
 * mov     rax, r15
 * mov     r11, [rdi+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0BABF
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0BAB3
 * mov     r10d, r12d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C0BB2A
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C0BADD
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
 * jnz     short loc_140C0BAD8
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0BB50
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C0BB3B
 * test    edx, edx
 * jz      short loc_140C0BB69
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0BB54
 * mov     rax, rbx
 * jmp     short loc_140C0BB70
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0BB6E
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [r14+14h], ebx
 * add     [rdi+848h], r12d
 * jmp     short loc_140C0BB98
 * mov     r13d, 1
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0BBA3
 * jmp     short loc_140C0BBA1
 * sti
 * lea     rax, HvlpHypercallCodeVa
 * mov     [rsp+2568h+var_1480], 8
 * or      r12d, 0FFFFFFFFh
 * mov     [rsp+2568h+var_1170], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2568h+var_2500], r12d
 * cmp     cs:HvlpHypercallCodeVa, rax
 * mov     ebx, r13d
 * jz      loc_140C0BCCF
 * cmp     dword ptr [rdi+858h], 7
 * jz      short loc_140C0BBFF
 * test    dword ptr [rdi+9D8h], 40000000h
 * jnz     loc_140C0BCF0
 * call    HvlIsHypercallOverlayLocked
 * test    al, al
 * jnz     loc_140C0BCF0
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
 * jnz     short loc_140C0BCC3
 * cmp     edx, 76482074h
 * jnz     short loc_140C0BCC3
 * mov     r8d, 40000002h
 * cmp     eax, r8d
 * jb      short loc_140C0BCC3
 * xor     ecx, ecx
 * lea     eax, [r8-1]
 * cpuid
 * mov     [rsp+2568h+var_1470], eax
 * mov     dword ptr [rsp+2568h+var_146C], ebx
 * mov     dword ptr [rsp+2568h+var_146C+4], ecx
 * mov     [rsp+2568h+var_1464], edx
 * cmp     eax, 31237648h
 * jnz     short loc_140C0BCC3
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
 * jnz     short loc_140C0BCC3
 * movzx   eax, bx
 * cmp     eax, r13d
 * mov     eax, 4
 * jz      short loc_140C0BCC8
 * mov     eax, 1000h
 * mov     dword ptr [rsp+2568h+var_2500], r13d
 * jmp     short loc_140C0BCE4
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
 * jbe     loc_140C0BE56
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     r14, rax
 * mov     [rsp+2568h+var_2518], rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C0BE81
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0BE42
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0BDBE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C0BDAF
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0BDCE
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, r12d
 * jnz     short loc_140C0BDC4
 * mov     edi, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0BE28
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C0BE1F
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0BE1F
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0BE37
 * mov     rax, [r14+108h]
 * jmp     short loc_140C0BE2F
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2568h+var_24F8]
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C0BE64
 * mov     r14, rdi
 * mov     [rsp+2568h+var_2518], rdi
 * mov     [rdi+804h], eax
 * add     [r14+82Ch], ebx
 * lea     rax, [r14+r15]
 * xor     r8d, r8d
 * mov     [rsp+2568h+var_24D8], rax
 * test    r14, r14
 * jnz     short loc_140C0BE91
 * xor     eax, eax
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdi, rax
 * jmp     loc_140BFD9BA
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
 * jnz     short loc_140C0BEC9
 * test    ecx, ecx
 * jz      short loc_140C0BEE7
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0BEDC
 * mov     [r13+0], r9d
 * mov     [r13+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C0BF14
 * test    r12d, r12d
 * jz      short loc_140C0BF14
 * lea     r9, [r13+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_14051A56C
 * mov     r11, [rsp+2568h+var_24D0]
 * mov     [r13+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [r14+848h], r12d
 * mov     rdi, r15
 * mov     r8d, [r14+834h]
 * mov     rax, r15
 * mov     r10, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0BF48
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0BF3C
 * mov     r9d, r12d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0BFC7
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
 * jnz     short loc_140C0BF6C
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
 * jnz     short loc_140C0BF67
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r11, [rsp+2568h+var_24D0]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0BFEE
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C0BFD8
 * or      r15d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140C0C00A
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * inc     rdi
 * rol     rbx, cl
 * add     edx, r15d
 * jnz     short loc_140C0BFF6
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C0C01C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0C016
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
 * jnz     loc_140C0BEB8
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdx, [rsp+2568h+var_24D8]
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     r10d, 7
 * jnz     short loc_140C0C097
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     rax, rdx
 * mov     [rsp+2568h+NtHeaders], r12
 * or      [rax+28h], edi
 * lea     rax, [rax+30h]
 * add     ecx, r15d
 * jnz     short loc_140C0C08B
 * mov     eax, dword ptr [rsp+2568h+var_2500]
 * cmp     eax, r15d
 * jz      short loc_140C0C0B1
 * lea     rcx, [rax+rax*2]
 * add     rcx, rcx
 * cmp     dword ptr [rdx+rcx*8], 20h ; ' '
 * jnz     short loc_140C0C0B1
 * or      [rdx+rcx*8+28h], ebx
 * mov     [rsp+2568h+var_1FA8], r14
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0C0C6
 * jmp     short loc_140C0C0C4
 * sti
 * mov     eax, dword ptr [rsp+2568h+var_21C8]
 * test    al, 2
 * jnz     loc_140C0CB07
 * mov     edi, 7
 * test    bl, al
 * jnz     short loc_140C0C0E8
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
 * ja      loc_140C0C236
 * jz      loc_140C0C21C
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C0C1F9
 * sub     eax, 1
 * jz      short loc_140C0C1D1
 * sub     eax, 1
 * jz      short loc_140C0C1AC
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C0C189
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20B8], eax
 * mov     r8d, [rsp+2568h+var_20B8]
 * rol     r8d, cl
 * jmp     loc_140C0C38A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20B4], eax
 * mov     r8d, [rsp+2568h+var_20B4]
 * jmp     loc_140C0C384
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_20B0], eax
 * mov     r8d, [rsp+2568h+var_20B0]
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0C387
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_20AC], eax
 * mov     r8d, [rsp+2568h+var_20AC]
 * rol     r8d, cl
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0C38A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20A8], eax
 * mov     r8d, [rsp+2568h+var_20A8]
 * jmp     loc_140C0C37C
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_20A4], eax
 * mov     r8d, [rsp+2568h+var_20A4]
 * jmp     short loc_140C0C1C4
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C0C35E
 * sub     eax, 1
 * jz      loc_140C0C341
 * sub     eax, 1
 * jz      loc_140C0C324
 * cmp     eax, 1
 * jz      loc_140C0C304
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
 * jmp     loc_140C0C392
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_20A0], eax
 * mov     r8d, [rsp+2568h+var_20A0]
 * jmp     short loc_140C0C37C
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_209C], eax
 * mov     r8d, [rsp+2568h+var_209C]
 * jmp     loc_140C0C1C4
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2098], eax
 * mov     r8d, [rsp+2568h+var_2098]
 * jmp     loc_140C0C1E9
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
 * jz      loc_140BFD9B1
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
 * ja      loc_140C0C4FD
 * jz      loc_140C0C4E3
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C0C4C0
 * sub     eax, 1
 * jz      short loc_140C0C498
 * sub     eax, 1
 * jz      short loc_140C0C473
 * mov     [rsp+2568h+NtHeaders], r12
 * cmp     eax, 1
 * jz      short loc_140C0C450
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2090], eax
 * mov     r8d, [rsp+2568h+var_2090]
 * rol     r8d, cl
 * jmp     loc_140C0C649
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_208C], eax
 * mov     r8d, [rsp+2568h+var_208C]
 * jmp     loc_140C0C643
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2088], eax
 * mov     r8d, [rsp+2568h+var_2088]
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0C646
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2084], eax
 * mov     r8d, [rsp+2568h+var_2084]
 * rol     r8d, cl
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140C0C649
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2080], eax
 * mov     r8d, [rsp+2568h+var_2080]
 * jmp     loc_140C0C63B
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_207C], eax
 * mov     r8d, [rsp+2568h+var_207C]
 * jmp     short loc_140C0C48B
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C0C61D
 * sub     eax, 1
 * jz      loc_140C0C600
 * sub     eax, 1
 * jz      loc_140C0C5E3
 * cmp     eax, 1
 * jz      loc_140C0C5C3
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
 * jmp     loc_140C0C651
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_2078], eax
 * mov     r8d, [rsp+2568h+var_2078]
 * jmp     short loc_140C0C63B
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_2074], eax
 * mov     r8d, [rsp+2568h+var_2074]
 * jmp     loc_140C0C48B
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_2070], eax
 * mov     r8d, [rsp+2568h+var_2070]
 * jmp     loc_140C0C4B0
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
 * jnz     short loc_140C0C680
 * mov     rcx, r15; P
 * call    ExFreePool
 * xor     eax, eax
 * jmp     loc_140BFD9B1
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
 * jnz     short loc_140C0C760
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
 * jbe     short loc_140C0C762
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
 * jb      short loc_140C0C72A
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
 * jbe     loc_140C0C8A1
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0C8BE
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0C88E
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C0C80A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C0C7FA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0C81B
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0C810
 * mov     r15d, [rbx+944h]
 * mov     r14, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0C873
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0C86A
 * mov     [rsp+2568h+NtHeaders], r14
 * test    edx, edx
 * jz      short loc_140C0C86A
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     short loc_140C0C882
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0C87A
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15, [rsp+2568h+var_2518]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C0C8AB
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * add     [rbx+82Ch], edi
 * add     r12, rbx
 * xor     eax, eax
 * mov     r14, rbx
 * test    rbx, rbx
 * jnz     short loc_140C0C8C6
 * mov     r14, rax
 * jmp     loc_140C0CAD0
 * test    edi, edi
 * jz      loc_140C0CAD0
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
 * jnz     short loc_140C0C92C
 * test    ecx, ecx
 * jz      short loc_140C0C94A
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0C93F
 * mov     [r12], r9d
 * mov     [r12+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C0C979
 * test    r13d, r13d
 * jz      short loc_140C0C979
 * lea     r9, [r12+18h]
 * mov     r8d, r13d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_14051A56C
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
 * jnb     short loc_140C0C9AF
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0C9A3
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C0CA2D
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
 * jnz     short loc_140C0C9D3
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
 * jnz     short loc_140C0C9CE
 * mov     r13d, dword ptr [rsp+2568h+var_2510]
 * mov     r11, [rsp+2568h+var_24B0]
 * mov     edx, r13d
 * mov     r9d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C0CA59
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140C0CA44
 * test    edx, edx
 * jz      short loc_140C0CA71
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r9
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0CA5D
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C0CA83
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0CA7D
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
 * jnz     loc_140C0C913
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     rcx, r13; P
 * call    ExFreePool
 * mov     rcx, [rsp+2568h+var_2518]; P
 * call    ExFreePool
 * mov     r12, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140BFD9B1
 * lea     edi, [rax+1]
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     eax, dword ptr [rsp+2568h+var_21C8]
 * cli
 * xor     ebx, ebx
 * cmp     byte ptr cs:KdDebuggerNotPresent, bl
 * jnz     short loc_140C0CB14
 * jmp     short loc_140C0CB12
 * sti
 * test    al, 6
 * jnz     loc_140C0CE86
 * call    SeMinTcbLowering
 * test    eax, eax
 * jnz     loc_140C0CE86
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0CB37
 * jmp     short loc_140C0CB35
 * sti
 * mov     r15d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C0CC3B
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CCA2
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0CC32
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C0CBBB
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, rdi
 * jnz     short loc_140C0CBAC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0CBCC
 * mov     [r14], cl
 * add     r14, rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0CBC1
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0CC1C
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0CC13
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C0CC13
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C0CC2B
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0CC23
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0CC45
 * mov     rbx, r14
 * mov     [r14+804h], eax
 * mov     r13d, 1
 * lea     rdx, [rbx+r15]
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * test    rbx, rbx
 * jz      short loc_140C0CCA8
 * lea     ecx, [rax+30h]
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     rax, rdx
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdi, r13
 * jnz     short loc_140C0CC69
 * test    ecx, ecx
 * jz      short loc_140C0CC87
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0CC7C
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0CCBA
 * mov     r13d, 1
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     rdi, rax
 * jmp     loc_140BFD9BA
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0CCB8
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     [rdx+14h], ecx
 * mov     rdi, r12
 * mov     [rsp+2568h+NtHeaders], r12
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C0CCE8
 * jmp     short loc_140C0CCE6
 * sti
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0CE0A
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      short loc_140C0CCA8
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    cl, 2
 * jnz     loc_140C0CDFA
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r13, rdi
 * mov     [rsp+2568h+NtHeaders], rdi
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0CD7F
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], rdi
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0CD6F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0CD8F
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0CD85
 * mov     edi, [r14+944h]
 * mov     rbx, r13
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0CDE4
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C0CDDB
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0CDDB
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0CDF3
 * mov     rax, [r14+108h]
 * jmp     short loc_140C0CDEB
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r13d, 1
 * jmp     short loc_140C0CE1B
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
 * jnz     short loc_140C0CE33
 * test    ecx, ecx
 * jz      short loc_140C0CE51
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0CE46
 * xor     eax, eax
 * mov     dword ptr [rdx], 25h ; '%'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0CE6E
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0CE6C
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
 * jbe     loc_140C0CFCE
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0CFEE
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0CFC0
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C0CF41
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C0CF31
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0CF52
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0CF47
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0CFAA
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0CFA1
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0CFA1
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0CFB9
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0CFB1
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+2568h+var_2518]
 * jmp     short loc_140C0CFD8
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * mov     ebx, 1
 * lea     r14, [rdi+r15]
 * add     [rdi+82Ch], ebx
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C0CFFC
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     loc_140C12DAC
 * mov     ecx, 30h ; '0'
 * mov     rax, r14
 * xor     r15d, r15d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C0D00A
 * test    ecx, ecx
 * jz      short loc_140C0D028
 * mov     [rax], r15b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D01D
 * mov     [r14], r12d
 * mov     ebx, 800h
 * mov     [r14+8], r10
 * cmp     r13d, 7
 * jnz     short loc_140C0D051
 * lea     r9, [r14+18h]
 * mov     r8d, ebx
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_14051A56C
 * mov     r10, [rsp+2568h+var_2518]
 * mov     [r14+10h], ebx
 * lea     rcx, [r10+800h]
 * add     [rdi+848h], ebx
 * mov     r9, r10
 * mov     r8d, [rdi+834h]
 * mov     rax, r10
 * mov     r11, [rdi+838h]
 * cmp     r10, rcx
 * jnb     short loc_140C0D087
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0D07B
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
 * jnz     short loc_140C0D0A8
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
 * jnz     short loc_140C0D0A3
 * mov     rax, rbx
 * jmp     short loc_140C0D0FF
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D0FD
 * mov     r15, [rsp+2568h+NtHeaders]
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     dword ptr [rdi+848h], 800h
 * mov     rax, cs:qword_141009090
 * mov     [rdi+0A58h], rax
 * mov     [rdi+910h], ecx
 * test    dword ptr [rdi+9D8h], 8000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      short loc_140C0D154
 * mov     r12, r15
 * xor     eax, eax
 * jmp     loc_140C12DB4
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
 * jnz     short loc_140C0D175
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
 * jnz     short loc_140C0D277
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
 * jz      loc_140C12DAA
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
 * lea     rdx, dword_14001F98C
 * mov     r8d, 7
 * movzx   ecx, byte ptr [rdx]
 * mov     eax, [rcx+rbx+4]
 * bt      eax, 8
 * jb      short loc_140C0D332
 * bts     eax, 8
 * mov     [rcx+rbx+4], eax
 * add     rdx, r13
 * sub     r8, r13
 * jnz     short loc_140C0D31D
 * mov     eax, [rbx+44h]
 * mov     ecx, 200h
 * test    ecx, eax
 * jnz     short loc_140C0D34B
 * or      eax, ecx
 * mov     [rbx+44h], eax
 * mov     r13d, [rdi+804h]
 * mov     r15, [rsp+2568h+var_154E]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0D45A
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0D480
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0D451
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D3D3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0D3C3
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D3E3
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D3D9
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D43B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0D432
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C0D432
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0D44A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0D442
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0D463
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r10d, 1
 * lea     r14, [rbx+r13]
 * add     [rbx+82Ch], r10d
 * xor     eax, eax
 * mov     [rsp+2568h+var_2518], r14
 * test    rbx, rbx
 * jnz     short loc_140C0D490
 * mov     rdi, [rsp+2568h+var_18B8]
 * mov     rbx, rax
 * jmp     loc_140C0D568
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
 * jnz     short loc_140C0D4A8
 * test    ecx, ecx
 * jz      short loc_140C0D4C6
 * mov     [rax], dil
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D4BB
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
 * jnb     short loc_140C0D508
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0D4FC
 * mov     edi, r13d
 * mov     eax, 0Ah
 * xor     rdx, [r15]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r15, 8
 * add     edi, r11d
 * sub     rax, r10
 * jnz     short loc_140C0D510
 * test    edi, edi
 * jz      short loc_140C0D53E
 * movzx   eax, byte ptr [r15]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r15, r10
 * rol     rdx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C0D529
 * mov     rax, rdx
 * jmp     short loc_140C0D545
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D543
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
 * jz      loc_140C0CFEE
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
 * jbe     loc_140C0D740
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C0D658
 * mov     r13, [rsp+2568h+var_24D8]
 * mov     r14d, eax
 * mov     rax, [rsp+2568h+var_2518]
 * mov     [rsp+2568h+var_2518], rax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * jmp     loc_140C0D958
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C0D737
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C0D6A2
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C0D692
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0D6B2
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0D6A8
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0D719
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C0D710
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0D710
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C0D728
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0D720
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0D749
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
 * jnz     short loc_140C0D76F
 * test    ecx, ecx
 * jz      short loc_140C0D78D
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0D782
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
 * jnb     short loc_140C0D7D4
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0D7C8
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
 * jnz     short loc_140C0D7EC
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
 * jnz     short loc_140C0D7E7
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
 * jnz     short loc_140C0D857
 * test    edx, edx
 * jz      short loc_140C0D885
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C0D870
 * mov     rax, rbx
 * jmp     short loc_140C0D88C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0D88A
 * mov     r9d, 7FFFFFFFh
 * mov     [rsp+2568h+var_24D8], r13
 * and     ebx, r9d
 * mov     r14, rdi
 * mov     [r13+14h], ebx
 * add     dword ptr [rdi+848h], 350h
 * test    rdi, rdi
 * jz      loc_140C0D958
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
 * jnb     short loc_140C0D90F
 * mov     [rsp+2568h+var_24D8], r13
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0D903
 * mov     ebx, 10h
 * lea     eax, [rbx-0Eh]
 * xor     r12, [rdx]
 * mov     ecx, r8d
 * rol     r12, cl
 * add     rdx, 8
 * add     ebx, r11d
 * sub     rax, r10
 * jnz     short loc_140C0D917
 * test    ebx, ebx
 * jz      short loc_140C0D944
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r8d
 * xor     r12, rax
 * add     rdx, r10
 * rol     r12, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C0D930
 * mov     rcx, r12
 * jmp     short loc_140C0D94C
 * xor     r12d, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C0D949
 * and     r12d, r9d
 * lea     rcx, [rsp+2568h+var_1420]
 * mov     rax, r15
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C0CFEE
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
 * jbe     loc_140C0DAF0
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C12D8F
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C0DAE2
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C0DA20
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C0DA10
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0DA31
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0DA26
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r12, r13
 * mov     r13d, [rbx+944h]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C0DAC3
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C0DABA
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C0DABA
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C0DAD2
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0DACA
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     r15d, dword ptr [rsp+2568h+var_2500]
 * mov     [rbx+944h], r13d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * jmp     short loc_140C0DAFA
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
 * jnz     short loc_140C0DB18
 * test    ecx, ecx
 * jz      short loc_140C0DB36
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0DB2B
 * xor     eax, eax
 * mov     dword ptr [rdi], 7
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0DB53
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0DB51
 * btr     ecx, 1Fh
 * mov     [rdi+14h], ecx
 * test    rbx, rbx
 * jz      loc_140C12DA1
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
 * jz      short loc_140C0DC03
 * cmp     ecx, 0C0000082h
 * jnz     short loc_140C0DC03
 * mov     eax, gs:1A4h
 * cmp     eax, [rbx+910h]
 * jnz     short loc_140C0DC03
 * mov     rax, [rbx+908h]
 * jmp     short loc_140C0DC0C
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * and     r9, rax
 * mov     r15, rsi
 * mov     [r14+r8+8], r9
 * add     r8, 18h
 * sub     r10, r12
 * jnz     short loc_140C0DBC9
 * mov     rax, [rbx+1A8h]
 * lea     rcx, [rsp+2568h+var_1400]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rsi
 * test    rbx, rbx
 * jz      loc_140C12DA1
 * mov     r12d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+2568h+var_2510], r12d
 * lea     eax, [r12+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C0DEA7
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * mov     [rsp+2568h+NtHeaders], rsi
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C12DA1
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
 * jnz     loc_140C0DE9D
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
 * jb      short loc_140C0DD8C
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
 * jnz     short loc_140C0DD77
 * mov     rcx, r15
 * jmp     short loc_140C0DD8E
 * xor     edi, edi
 * test    eax, eax
 * jz      short loc_140C0DD9D
 * mov     [rbx], dil
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0DD92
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
 * jz      loc_140C0DE6C
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     loc_140C0DE63
 * mov     [rsp+2568h+var_24F0], rcx
 * mov     [rsp+2568h+var_24C8], r9
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+var_2490], r11
 * mov     [rsp+2568h+var_24B8], rdi
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C0DE63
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
 * jmp     short loc_140C0DE88
 * mov     rax, [r14+108h]
 * jmp     short loc_140C0DE73
 * mov     rax, [r14+368h]
 * mov     rcx, [rsp+2568h+var_24A8]
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r12d, dword ptr [rsp+2568h+var_2510]
 * mov     [r14+944h], eax
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0DEF8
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
 * jnz     short loc_140C0DF15
 * test    ecx, ecx
 * jz      short loc_140C0DF33
 * mov     [rax], dil
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0DF28
 * xor     eax, eax
 * mov     dword ptr [r15], 15h
 * mov     [r15+8], rax
 * mov     [r15+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0DF52
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0DF50
 * btr     ecx, 1Fh
 * mov     r12, r8
 * mov     [r15+14h], ecx
 * test    r14, r14
 * jz      loc_140C12DA1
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
 * jbe     loc_140C0E281
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C12DC7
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
 * jnz     loc_140C0E278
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
 * jb      short loc_140C0E13C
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
 * jnz     short loc_140C0E122
 * mov     rcx, [rsp+2568h+var_24C8]
 * jmp     short loc_140C0E13E
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_140C0E14D
 * mov     [r14], bl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0E142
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
 * jz      loc_140C0E25A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C0E251
 * mov     [rsp+2568h+var_2518], r10
 * mov     [rsp+2568h+var_24D8], r9
 * mov     [rsp+2568h+var_24D0], r8
 * mov     [rsp+2568h+var_24C8], rcx
 * mov     [rsp+2568h+var_24B0], r12
 * mov     [rsp+2568h+var_2490], r15
 * mov     [rsp+2568h+var_24B8], r11
 * test    edx, edx
 * jz      short loc_140C0E251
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
 * jmp     short loc_140C0E26E
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0E261
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_24A8]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C0E2E3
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
 * jnz     short loc_140C0E302
 * test    ecx, ecx
 * jz      short loc_140C0E320
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0E315
 * xor     eax, eax
 * mov     dword ptr [r14], 15h
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0E33F
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0E33D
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
 * jz      loc_140C0E938
 * mov     eax, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C0E7D8
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r13
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C12DD2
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
 * jnz     loc_140C0E7CC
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
 * jb      loc_140C0E621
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
 * jnz     short loc_140C0E607
 * mov     rcx, [rsp+2568h+var_2488]
 * jmp     short loc_140C0E638
 * mov     r8, r9
 * mov     r14, r13
 * mov     r9, r10
 * xor     r15d, r15d
 * mov     r10, r11
 * mov     r11, [rsp+2568h+var_24B8]
 * test    eax, eax
 * jz      short loc_140C0E647
 * mov     [rdi], r15b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0E63C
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
 * jz      loc_140C0E7AE
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C0E7A5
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
 * jz      loc_140C0E7A5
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
 * jmp     short loc_140C0E7C2
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0E7B5
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_24D0]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * xor     r9d, r9d
 * jmp     short loc_140C0E856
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
 * jnz     short loc_140C0E878
 * test    ecx, ecx
 * jz      short loc_140C0E896
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0E88B
 * xor     eax, eax
 * mov     dword ptr [r14], 26h ; '&'
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0E8B5
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0E8B3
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
 * jmp     short loc_140C0E93D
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
 * jz      short loc_140C0E985
 * mov     r12d, [rax+320h]
 * jmp     short loc_140C0E996
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r12, rax
 * mov     rcx, [rdi+0A58h]
 * test    rcx, rcx
 * jz      short loc_140C0E9AB
 * mov     r15d, [rcx+340h]
 * jmp     short loc_140C0E9BC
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
 * jbe     loc_140C0EC54
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C12DA1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C0EC4B
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_24C8], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C0EA78
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C0EA68
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C0EA88
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0EA7E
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
 * jz      loc_140C0EC16
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C0EC0D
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
 * jz      loc_140C0EC0D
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
 * jmp     short loc_140C0EC2A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0EC1D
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
 * jmp     short loc_140C0EC5D
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     edi, 1
 * add     r14, rbx
 * add     [rbx+82Ch], edi
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C12DA1
 * lea     ecx, [rdi+2Fh]
 * mov     rax, r14
 * lea     edx, [rdi+5]
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140C0EC82
 * test    ecx, ecx
 * jz      short loc_140C0ECA0
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0EC95
 * xor     eax, eax
 * mov     dword ptr [r14], 17h
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C0ECBF
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C0ECBD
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
 * jnz     short loc_140C0ED36
 * xor     eax, eax
 * mov     [rcx], rax
 * jmp     short loc_140C0ED3B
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
 * jbe     loc_140C0F1ED
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0CFEE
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
 * jnz     loc_140C0F1E1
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
 * jb      loc_140C0EFCA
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
 * jnz     short loc_140C0EFA8
 * mov     rcx, [rsp+2568h+var_24B8]
 * jmp     short loc_140C0EFD2
 * mov     r14, [rsp+2568h+var_2420]
 * test    eax, eax
 * jz      short loc_140C0EFE6
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0EFD6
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
 * jz      loc_140C0F190
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C0F187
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
 * jz      loc_140C0F187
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
 * jmp     short loc_140C0F1BC
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0F197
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
 * jmp     loc_140C0F291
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
 * jnz     short loc_140C0F2B5
 * test    ecx, ecx
 * jz      short loc_140C0F2D3
 * mov     [rax], r14b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0F2C8
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     [rbx], eax
 * mov     [rbx+8], r14
 * jnz     short loc_140C0F316
 * lea     r9, [rbx+18h]
 * mov     r8d, 8
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_14051A56C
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
 * jnb     short loc_140C0F34A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0F33E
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
 * jz      short loc_140C0F3F5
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
 * jnz     short loc_140C0F3EA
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
 * jbe     loc_140C0F8CB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CFEE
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
 * jnz     loc_140C0F8B7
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
 * jb      loc_140C0F682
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
 * jnz     short loc_140C0F668
 * mov     rcx, [rsp+2568h+var_24B8]
 * jmp     short loc_140C0F6A5
 * mov     r11, [rsp+2568h+var_2428]
 * mov     r15, [rsp+2568h+var_2438]
 * mov     r14, [rsp+2568h+var_2420]
 * mov     r12, [rsp+2568h+var_2418]
 * xor     r13d, r13d
 * test    eax, eax
 * jz      short loc_140C0F6B4
 * mov     [rdi], r13b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0F6A9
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
 * jz      loc_140C0F896
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C0F88D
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
 * jz      loc_140C0F88D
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
 * jmp     short loc_140C0F8AA
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C0F89D
 * mov     rax, [rbx+368h]
 * mov     rcx, [rsp+2568h+var_2440]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r14, [rsp+2568h+var_2418]
 * jmp     loc_140C0F956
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
 * jnz     short loc_140C0F97A
 * test    ecx, ecx
 * jz      short loc_140C0F998
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C0F98D
 * mov     r15, [rsp+2568h+var_24C8]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * add     r15, 38h ; '8'
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     [rdi], eax
 * mov     [rdi+8], r15
 * jnz     short loc_140C0F9CA
 * lea     r9, [rdi+18h]
 * mov     r8d, 8
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     dword ptr [rdi+10h], 8
 * lea     rcx, [r15+8]
 * add     dword ptr [rbx+848h], 8
 * mov     rax, r15
 * mov     r8d, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C0F9FE
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C0F9F2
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
 * jz      loc_140C0FADF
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
 * jnz     short loc_140C0FAD4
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
 * jbe     loc_140C10036
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0CFEE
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
 * jnz     loc_140C10015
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
 * jb      loc_140C0FDA2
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
 * jnz     short loc_140C0FD88
 * mov     rcx, [rsp+2568h+var_2428]
 * jmp     short loc_140C0FDD3
 * mov     rdx, [rsp+2568h+var_2448]
 * mov     r8, r10
 * mov     r15, [rsp+2568h+var_2458]
 * mov     r10, r11
 * mov     r11, [rsp+2568h+var_2400]
 * mov     r14, [rsp+2568h+var_2460]
 * xor     r13d, r13d
 * mov     r12, [rsp+2568h+var_2468]
 * test    eax, eax
 * jz      short loc_140C0FDE2
 * mov     [rbx], r13b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C0FDD7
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
 * jz      loc_140C0FFF4
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C0FFEB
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
 * jz      loc_140C0FFEB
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
 * jmp     short loc_140C10008
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C0FFFB
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2480]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r15, [rsp+2568h+var_24D8]
 * mov     r13, [rsp+2568h+var_24F0]
 * mov     r14, [rsp+2568h+var_2468]
 * jmp     loc_140C100D1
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
 * jnz     short loc_140C100F5
 * test    ecx, ecx
 * jz      short loc_140C10113
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C10108
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     [rbx], eax
 * mov     [rbx+8], r10
 * jnz     short loc_140C10149
 * lea     r9, [rbx+18h]
 * mov     r8d, 8
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_14051A56C
 * mov     r10, [rsp+2568h+var_24C8]
 * mov     dword ptr [rbx+10h], 8
 * lea     rcx, [r10+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rax, r10
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r10, rcx
 * jnb     short loc_140C1017D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C10171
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
 * jz      loc_140C1026E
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
 * jnz     short loc_140C10263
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
 * jbe     loc_140C10847
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CFEE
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
 * jnz     loc_140C1083B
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
 * jb      loc_140C1059A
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
 * jnz     short loc_140C10578
 * mov     rcx, [rsp+2568h+var_2460]
 * jmp     short loc_140C105A2
 * mov     r14, [rsp+2568h+var_23E0]
 * test    eax, eax
 * jz      short loc_140C105B6
 * mov     byte ptr [rdi], 0
 * add     rdi, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C105A6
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
 * jz      loc_140C107EA
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C107E1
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
 * jz      loc_140C107E1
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
 * jmp     short loc_140C10816
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C107F1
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
 * jmp     loc_140C1090B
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
 * jnz     short loc_140C1092F
 * test    ecx, ecx
 * jz      short loc_140C1094D
 * mov     [rax], r14b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C10942
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * add     r14, 8
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     [rdi], eax
 * mov     [rdi+8], r14
 * jnz     short loc_140C10997
 * lea     r9, [rdi+18h]
 * mov     r8d, 8
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    sub_14051A56C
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
 * jnb     short loc_140C109CB
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C109BF
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * mov     r14, rdi
 * mov     rcx, [rsp+2568h+var_2448]
 * mov     rax, rdx
 * shr     rax, 1Fh
 * test    rax, rax
 * jz      loc_140C10AA4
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
 * jnz     short loc_140C10A97
 * jmp     short loc_140C10AAC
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
 * jz      loc_140C11338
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
 * jbe     loc_140C11175
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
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
 * jnz     short loc_140C10C1A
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
 * jmp     loc_140C11BAB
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
 * jnz     loc_140C11169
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
 * jb      loc_140C10E9A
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
 * jnz     short loc_140C10E78
 * mov     rcx, [rsp+2568h+var_2430]
 * jmp     short loc_140C10ECA
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     r8, r9
 * mov     r9, [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2480]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+NtHeaders]
 * test    eax, eax
 * jz      short loc_140C10EDE
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C10ECE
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
 * jz      loc_140C11148
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C1113F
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
 * jz      loc_140C1113F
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
 * jmp     short loc_140C1115C
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1114F
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2438]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140C11230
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
 * jnz     short loc_140C1125C
 * test    ecx, ecx
 * jz      short loc_140C11279
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1126F
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     [r9], eax
 * mov     [r9+8], r14
 * jnz     short loc_140C112B6
 * add     r9, 18h
 * mov     r8d, 68h ; 'h'
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_14051A56C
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
 * jnb     short loc_140C112ED
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C112E1
 * mov     ebx, r11d
 * mov     eax, 0Dh
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r14, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C112F5
 * test    ebx, ebx
 * jz      short loc_140C11323
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r14, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1130E
 * mov     rax, rdx
 * jmp     short loc_140C1132A
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C11328
 * jmp     loc_140C11B9C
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
 * jbe     loc_140C119DE
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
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
 * jnz     loc_140C11483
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
 * jmp     loc_140C11BAB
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
 * jnz     loc_140C119D2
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
 * jb      loc_140C11703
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
 * jnz     short loc_140C116E1
 * mov     rcx, [rsp+2568h+var_2430]
 * jmp     short loc_140C11733
 * mov     rdx, [rsp+2568h+var_2458]
 * mov     r8, r9
 * mov     r9, [rsp+2568h+var_2468]
 * mov     r13, [rsp+2568h+var_2480]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+NtHeaders]
 * test    eax, eax
 * jz      short loc_140C11747
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+2568h+var_1FB0]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C11737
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
 * jz      loc_140C119B1
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C119A8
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
 * jz      loc_140C119A8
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
 * jmp     short loc_140C119C5
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C119B8
 * mov     rax, [rdi+368h]
 * mov     rcx, [rsp+2568h+var_2438]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+2568h+var_24A0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140C11A99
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
 * jnz     short loc_140C11AC5
 * test    ecx, ecx
 * jz      short loc_140C11AE2
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C11AD8
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     [r9], eax
 * mov     [r9+8], r14
 * jnz     short loc_140C11B1F
 * add     r9, 18h
 * mov     r8d, 5Ch ; '\'
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_14051A56C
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
 * jnb     short loc_140C11B56
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C11B4A
 * mov     ebx, r11d
 * mov     eax, 0Bh
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r14, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C11B5E
 * test    ebx, ebx
 * jz      short loc_140C11B8C
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r14, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C11B77
 * mov     rax, rdx
 * jmp     short loc_140C11B93
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C11B91
 * btr     edx, 1Fh
 * mov     [r9+14h], edx
 * add     [rdi+848h], r11d
 * xor     eax, eax
 * lea     r13d, [rax+1]
 * test    rdi, rdi
 * jz      loc_140C12DF1
 * test    byte ptr [rdi+89Bh], 8
 * jz      loc_140C1270A
 * mov     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * mov     ecx, eax
 * mov     rax, [rsp+2568h+var_24C8]
 * mov     rax, [rax+8]
 * mov     r15, [rax+rcx*8+1Ch]
 * xor     eax, eax
 * mov     [rsp+2568h+var_2470], r15
 * test    r15, r15
 * jz      loc_140C126F6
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
 * jbe     loc_140C11FA8
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C12DA7
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C11F92
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_24B8], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C11CA3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C11C94
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C11CB3
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C11CA9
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
 * jz      loc_140C11F5B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C11F52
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
 * jz      loc_140C11F52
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
 * jmp     short loc_140C11F6F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C11F62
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
 * jmp     short loc_140C11FB1
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     r12d, r14d
 * add     r12, rbx
 * test    rbx, rbx
 * jz      loc_140C12DA7
 * lea     ecx, [rax+30h]
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r12
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C11FD4
 * test    ecx, ecx
 * jz      short loc_140C11FF2
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C11FE7
 * mov     [r12], r9d
 * mov     [r12+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C12015
 * lea     r9, [r12+18h]
 * mov     rdx, r15
 * lea     r8d, [r10+9]
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     dword ptr [r12+10h], 10h
 * lea     rcx, [r15+10h]
 * add     dword ptr [rbx+848h], 10h
 * mov     r8, r15
 * mov     r9d, [rbx+834h]
 * mov     rax, r15
 * mov     rdx, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C1204E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C12042
 * mov     edi, 10h
 * lea     eax, [rdi-0Eh]
 * xor     rdx, [r8]
 * mov     ecx, r9d
 * rol     rdx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C12056
 * test    edi, edi
 * jz      short loc_140C12084
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r8, r13
 * rol     rdx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1206F
 * mov     rax, rdx
 * jmp     short loc_140C1208B
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C12089
 * btr     edx, 1Fh
 * mov     [r12+14h], edx
 * add     dword ptr [rbx+848h], 10h
 * test    rbx, rbx
 * jz      loc_140C12DA7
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
 * jbe     loc_140C1246D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C12DD7
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C12457
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2458], rdx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C12168
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140C12159
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C12178
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1216E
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
 * jz      loc_140C12420
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140C12417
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
 * jz      loc_140C12417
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
 * jmp     short loc_140C12434
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C12427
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
 * jmp     short loc_140C12476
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
 * jnz     short loc_140C12491
 * test    ecx, ecx
 * jz      short loc_140C124AF
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C124A4
 * mov     [rbx], r9d
 * mov     [rbx+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C124CF
 * lea     r9, [rbx+18h]
 * mov     rdx, r15
 * lea     r8d, [r10+1]
 * mov     rcx, rdi
 * call    sub_14051A56C
 * mov     dword ptr [rbx+10h], 8
 * lea     rdx, [r15+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rcx, r15
 * mov     r8d, [rdi+834h]
 * mov     rax, [rdi+838h]
 * cmp     r15, rdx
 * jnb     short loc_140C12503
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C124F7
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
 * jz      loc_140C126E2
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
 * jnz     short loc_140C126D7
 * btr     eax, 1Fh
 * mov     r13d, 1
 * mov     [rbx+14h], eax
 * add     dword ptr [rdi+848h], 8
 * mov     eax, dword ptr [rsp+2568h+var_2510]
 * add     eax, r13d
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * cmp     eax, 8
 * jb      loc_140C11BCE
 * mov     r15, cs:qword_141009080
 * xor     eax, eax
 * mov     [rsp+2568h+var_24C0], r15
 * test    r15, r15
 * jz      loc_140C12D74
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
 * jbe     loc_140C128CF
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C12DA7
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C128B6
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+2568h+var_2470], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C127D0
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C127C1
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C127E0
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C127D6
 * mov     eax, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     r14, [rsp+2568h+var_2518]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     r12, [rsp+2568h+var_24D8]
 * mov     dword ptr [rsp+2568h+var_24E0], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C12885
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C1287C
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C1287C
 * mov     rcx, [rsp+2568h+var_2470]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C12899
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C1288C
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
 * jmp     short loc_140C128D8
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     r11d, r14d
 * add     r11, rbx
 * mov     [rsp+2568h+var_24C0], r11
 * test    rbx, rbx
 * jz      loc_140C12DA7
 * lea     ecx, [rax+30h]
 * xor     r12d, r12d
 * lea     edx, [rcx-2Ah]
 * mov     rax, r11
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C12904
 * test    ecx, ecx
 * jz      short loc_140C12922
 * mov     [rax], r12b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C12917
 * mov     [r11], r9d
 * mov     [r11+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C1294C
 * lea     r9, [r11+18h]
 * mov     r8d, 200h
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051A56C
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
 * jnb     short loc_140C12987
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1297B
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
 * jnz     short loc_140C1299F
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
 * jnz     short loc_140C1299A
 * mov     rax, rdi
 * jmp     short loc_140C129F3
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C129F1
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
 * jbe     loc_140C12C16
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C12DEC
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+2568h+var_24D8], r13
 * mov     [rsp+2568h+var_24D0], r12
 * mov     [rsp+2568h+var_2518], r15
 * mov     [rsp+2568h+NtHeaders], r14
 * test    cl, 2
 * jnz     loc_140C12C00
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
 * jb      short loc_140C12B52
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
 * jnz     short loc_140C12B38
 * mov     rcx, [rsp+2568h+var_24D8]
 * jmp     short loc_140C12B55
 * xor     r13d, r13d
 * test    eax, eax
 * jz      short loc_140C12B64
 * mov     [rbx], r13b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C12B59
 * mov     r13d, [rdi+944h]
 * mov     rbx, r14
 * mov     [rdi+944h], edx
 * mov     r14, r15
 * mov     r15, r12
 * mov     r12, rcx
 * cmp     edx, 3
 * jz      short loc_140C12BEA
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C12BE1
 * mov     [rsp+2568h+var_24D8], rcx
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C12BE1
 * mov     rax, [rdi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_24D8], r12
 * mov     [rsp+2568h+var_24D0], r15
 * mov     [rsp+2568h+var_2518], r14
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C12BF9
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C12BF1
 * mov     rax, [rdi+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r13d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+2568h+var_2470]
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * jmp     short loc_140C12C3C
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
 * jnz     short loc_140C12C61
 * test    ecx, ecx
 * jz      short loc_140C12C7F
 * mov     [rax], r12b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C12C74
 * cmp     dword ptr [rsp+2568h+var_2510], 7
 * mov     [r14], r9d
 * mov     [r14+8], r10
 * jnz     short loc_140C12CAA
 * lea     r9, [r14+18h]
 * mov     r8d, 200h
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_14051A56C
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
 * jnb     short loc_140C12CE5
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C12CD9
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
 * jnz     short loc_140C12D05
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
 * jnz     short loc_140C12D00
 * mov     rax, rbx
 * jmp     short loc_140C12D59
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C12D57
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     dword ptr [rdi+848h], 200h
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     eax, cs:KeNumberProcessors_0
 * add     ecx, r13d
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, eax
 * jb      loc_140C0D2BA
 * jmp     short loc_140C12DAA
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
 * jnz     short loc_140C12DF6
 * jmp     short loc_140C12DC5
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     short loc_140C12DB4
 * mov     r12, r13
 * jmp     short loc_140C12DC7
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     rdi, rax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C12DB4
 * mov     r12, r14
 * jmp     short loc_140C12DC7
 * mov     rdi, rax
 * jmp     short loc_140C12DAC
 * sti
 * test    rdi, rdi
 * jz      loc_140C0CCB0
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C12E0B
 * jmp     short loc_140C12E09
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C12F10
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C12E56
 * mov     rdi, rax
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     loc_140BFD9BA
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C12F06
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C12E9E
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C12E8F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C12EAE
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C12EA4
 * mov     edi, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C12EF0
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C12EE7
 * test    edx, edx
 * jz      short loc_140C12EE7
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C12EFF
 * mov     rax, [r14+108h]
 * jmp     short loc_140C12EF7
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C12F19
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
 * jnz     short loc_140C12F31
 * test    ecx, ecx
 * jz      short loc_140C12F4F
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C12F44
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Ah
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C12F6C
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C12F6A
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rdx+14h], ecx
 * mov     [rsp+2568h+var_1FA8], r14
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C12F97
 * jmp     short loc_140C12F95
 * sti
 * mov     r13d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C1308F
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C09395
 * mov     ecx, [r14+9D8h]
 * mov     rdi, r12
 * test    cl, 2
 * jnz     loc_140C13086
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C1301F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C1300F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C13030
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13025
 * mov     r15d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C13070
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C13067
 * test    edx, edx
 * jz      short loc_140C13067
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C1307F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C13077
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1309C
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
 * jnz     short loc_140C130BB
 * test    ecx, ecx
 * jz      short loc_140C130D9
 * mov     [rax], r10b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C130CE
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Bh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C13101
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C130FB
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
 * jbe     loc_140C1323E
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C1317D
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     r12, r15
 * jmp     loc_140BFD9B1
 * mov     ecx, [rbx+9D8h]
 * mov     r14, r15
 * test    cl, 2
 * jnz     loc_140C13230
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C131CA
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C131BA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C131DA
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C131D0
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1321A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C13211
 * test    edx, edx
 * jz      short loc_140C13211
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C13229
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C13221
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C1324A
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
 * jnz     short loc_140C13266
 * test    ecx, ecx
 * jz      short loc_140C13284
 * mov     [rax], r15b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C13279
 * mov     [rbx], r12d
 * lea     rdx, KiKvaShadow
 * mov     [rbx+8], rdx
 * cmp     r9d, 7
 * jnz     short loc_140C132A7
 * lea     r9, [rbx+18h]
 * mov     r8d, r13d
 * mov     rcx, rdi
 * call    sub_14051A56C
 * mov     [rbx+10h], r13d
 * add     [rdi+848h], r13d
 * mov     ecx, [rdi+834h]
 * prefetchnta cs:KiKvaShadow
 * movzx   edx, cs:KiKvaShadow
 * xor     rdx, [rdi+838h]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140C132D7
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C132D5
 * btr     edx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rbx+14h], edx
 * mov     r12, r14
 * add     [rdi+848h], r13d
 * test    byte ptr [rdi+89Bh], 8
 * mov     [rsp+2568h+NtHeaders], r14
 * jz      loc_140C134B0
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C13319
 * jmp     short loc_140C13317
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C13430
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CCA8
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C13427
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C133B1
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C133A2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C133C1
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C133B7
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C13411
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C13408
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C13408
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C13420
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C13418
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C13441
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
 * jnz     short loc_140C1345D
 * test    ecx, ecx
 * jz      short loc_140C1347B
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C13470
 * xor     eax, eax
 * mov     dword ptr [rdx], 2Fh ; '/'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C13498
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C13496
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rdx+14h], ecx
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C134BD
 * jmp     short loc_140C134BB
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C135BC
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CCA8
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C135B3
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C1353D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140C1352E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1354D
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13543
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1359D
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C13594
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C13594
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C135AC
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C135A4
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C135C5
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r15]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CCA8
 * lea     ecx, [rax+30h]
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     rax, rdx
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdi, r13
 * jnz     short loc_140C135E7
 * test    ecx, ecx
 * jz      short loc_140C13605
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C135FA
 * xor     eax, eax
 * mov     dword ptr [rdx], 2Eh ; '.'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140C13622
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C13620
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rdx+14h], ecx
 * mov     r14d, 2
 * mov     eax, cs:$$26
 * mov     [rsp+2568h+var_1FA8], rbx
 * test    r14b, al
 * jz      loc_140C1387A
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
 * jbe     loc_140C13793
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C0A705
 * mov     ecx, [rbx+9D8h]
 * test    r14b, cl
 * jnz     loc_140C13780
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r9, r12
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C1371A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C1370A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C1372A
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13720
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1376A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C13761
 * test    edx, edx
 * jz      short loc_140C13761
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C13779
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C13771
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_24F8]
 * mov     r10d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C1379C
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
 * jnz     short loc_140C137BB
 * test    ecx, ecx
 * jz      short loc_140C137D9
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C137CE
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140C137FC
 * lea     r9, [r14+18h]
 * mov     rdx, r15
 * lea     r8d, [r10+1]
 * mov     rcx, rbx
 * call    sub_14051A56C
 * xor     r8d, r8d
 * mov     dword ptr [r14+10h], 8
 * mov     rdx, r15
 * add     dword ptr [rdi+848h], 8
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * lea     rdi, [r15+8]
 * cmp     r15, rdi
 * jnb     short loc_140C13830
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, rdi
 * jb      short loc_140C13824
 * xor     rax, [r15]
 * rol     rax, cl
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], r12
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jz      short loc_140C1385D
 * mov     [rsp+2568h+NtHeaders], r12
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C13852
 * btr     eax, 1Fh
 * mov     [rsp+2568h+var_1FA8], rbx
 * mov     [r14+14h], eax
 * mov     r14d, 2
 * add     dword ptr [rbx+848h], 8
 * mov     eax, cs:$$26
 * test    al, 4
 * jz      loc_140C13AC0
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
 * jbe     loc_140C139CC
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140BFD9A1
 * mov     ecx, [rbx+9D8h]
 * test    r14b, cl
 * jnz     loc_140C139BE
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C13940
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C13930
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C13950
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13946
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C139A8
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1399F
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1399F
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C139B7
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C139AF
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C139D5
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r8d, 1
 * lea     r14, [rdi+r13]
 * add     [rdi+82Ch], r8d
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140BFD9A1
 * lea     ecx, [rax+30h]
 * xor     r10d, r10d
 * lea     edx, [rcx-2Ah]
 * mov     rax, r14
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C13A00
 * test    ecx, ecx
 * jz      short loc_140C13A1E
 * mov     [rax], r10b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C13A13
 * mov     [r14], r12d
 * mov     [r14+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140C13A40
 * lea     r9, [r14+18h]
 * mov     r8d, 8
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_14051A56C
 * mov     dword ptr [r14+10h], 8
 * mov     rdx, r15
 * add     dword ptr [rdi+848h], 8
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * lea     rdi, [r15+8]
 * cmp     r15, rdi
 * jnb     short loc_140C13A74
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, rdi
 * jb      short loc_140C13A68
 * xor     rax, [r15]
 * mov     rdx, [rsp+2568h+NtHeaders]
 * rol     rax, cl
 * mov     rcx, rax
 * mov     [rsp+2568h+NtHeaders], rdx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jz      short loc_140C13AA9
 * mov     [rsp+2568h+NtHeaders], rdx
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C13A9E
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
 * jbe     loc_140C13BEA
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140BFD9A1
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C13BE0
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C13B5C
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C13B4C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C13B6C
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13B62
 * mov     r15d, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C13BC6
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C13BBD
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C13BBD
 * mov     rax, [r14+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C13BD5
 * mov     rax, [r14+108h]
 * jmp     short loc_140C13BCD
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_2500]
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C13BF3
 * mov     r14, rbx
 * mov     [rbx+804h], eax
 * inc     dword ptr [r14+82Ch]
 * lea     r15, [r14+r13]
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140BFD9A1
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r15
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C13C18
 * test    ecx, ecx
 * jz      short loc_140C13C35
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C13C2B
 * mov     [r15], r12d
 * lea     r12, __ti_a
 * mov     [r15+8], r12
 * mov     ebx, 158h
 * cmp     edi, 7
 * jnz     short loc_140C13C5F
 * lea     r9, [r15+18h]
 * mov     r8d, ebx
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_14051A56C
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
 * jb      short loc_140C13C7E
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
 * jnz     short loc_140C13CAD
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
 * jnz     short loc_140C13CA8
 * lea     edx, [r9+58h]
 * lea     eax, [rdx-4Dh]
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C13D01
 * test    edx, edx
 * jz      short loc_140C13D2E
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     edx, r11d
 * jnz     short loc_140C13D1A
 * mov     rax, rbx
 * jmp     short loc_140C13D35
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C13D33
 * mov     r12, [rsp+2568h+NtHeaders]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     dword ptr [r14+848h], 158h
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     dword ptr [rsp+2568h+var_24F8], eax
 * jnz     loc_140C14025
 * mov     eax, [r14+804h]
 * mov     r15d, eax
 * mov     r10d, dword ptr [rsp+2568h+var_23D0]
 * mov     r8d, [r14+944h]
 * sub     r15d, r10d
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C13E95
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C12E3E
 * mov     ecx, [r14+9D8h]
 * mov     rdi, r12
 * test    cl, 2
 * jnz     loc_140C13E80
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C13E19
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140C13E0A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C13E2A
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C13E1F
 * mov     r12d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C13E6A
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C13E61
 * test    edx, edx
 * jz      short loc_140C13E61
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C13E79
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C13E71
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r12d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r10d, dword ptr [rsp+2568h+var_23D0]
 * or      r11d, 0FFFFFFFFh
 * jmp     short loc_140C13EA2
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
 * jnz     short loc_140C13EC1
 * test    ecx, ecx
 * jz      short loc_140C13EDE
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, r11d
 * jnz     short loc_140C13ED4
 * xor     eax, eax
 * mov     dword ptr [r9], 2Ah ; '*'
 * mov     [r9+8], rax
 * mov     [r9+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C13EFD
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C13EFB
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
 * jnb     short loc_140C13F5E
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C13F52
 * mov     r11d, r15d
 * mov     rbx, r12
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C13FCA
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C13F7C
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
 * jnz     short loc_140C13F77
 * and     r15d, 7Fh
 * cmp     r15d, 8
 * jb      short loc_140C13FF1
 * mov     eax, r15d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r15d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C13FDB
 * test    r15d, r15d
 * jz      short loc_140C1400E
 * or      r11d, 0FFFFFFFFh
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     r15d, r11d
 * jnz     short loc_140C13FFA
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
 * jz      short loc_140C140DB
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
 * jnz     short loc_140C140CC
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140C14098
 * jmp     short loc_140C140D7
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
 * jz      loc_140C14311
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
 * jbe     loc_140C14231
 * mov     edx, ecx
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C14333
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C14228
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C141A9
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, edi
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C1419A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C141BA
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C141AF
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C14212
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C14209
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C14209
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C14221
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C14219
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1423B
 * mov     rbx, r14
 * mov     [r14+804h], ecx
 * mov     r9d, 1
 * lea     rcx, [rbx+r12]
 * add     [rbx+82Ch], r9d
 * xor     eax, eax
 * mov     r14, rbx
 * test    rbx, rbx
 * jz      loc_140C14333
 * lea     edx, [rax+30h]
 * xor     edi, edi
 * lea     ebx, [rdx-2Ah]
 * mov     rax, rcx
 * mov     r12d, 0FFFFFFF8h
 * mov     [rax], rdi
 * add     edx, r12d
 * add     rax, 8
 * sub     rbx, r9
 * jnz     short loc_140C1426B
 * test    edx, edx
 * jz      short loc_140C14289
 * mov     [rax], dil
 * add     rax, r9
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1427E
 * xor     eax, eax
 * mov     dword ptr [rcx], 1Ch
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [r14+838h]
 * mov     rax, rdx
 * jmp     short loc_140C142A6
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C142A4
 * btr     edx, 1Fh
 * mov     [rcx+14h], edx
 * test    r14, r14
 * jz      short loc_140C14333
 * mov     [rcx+18h], r13
 * lea     rdi, [rcx+30h]
 * movzx   eax, word ptr [r15]
 * mov     [rcx+28h], ax
 * movzx   ebx, word ptr [r15]
 * mov     rdx, [r15+8]
 * cmp     ebx, 8
 * jb      short loc_140C142F5
 * mov     r8d, ebx
 * shr     r8, 3
 * mov     rax, [rdx]
 * add     ebx, r12d
 * mov     [rdi], rax
 * add     rdx, 8
 * add     rdi, 8
 * sub     r8, r9
 * jnz     short loc_140C142DF
 * test    ebx, ebx
 * jz      short loc_140C14309
 * sub     rdi, rdx
 * mov     al, [rdx]
 * mov     [rdx+rdi], al
 * add     rdx, r9
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C142FC
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * xor     eax, eax
 * jmp     short loc_140C14317
 * mov     r12d, 0FFFFFFF8h
 * mov     r13d, 1
 * add     edi, r13d
 * mov     dword ptr [rsp+2568h+var_2510], edi
 * lea     ebx, [r13+1]
 * cmp     edi, ebx
 * jnb     short loc_140C14346
 * xor     eax, eax
 * jmp     loc_140C1402D
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     r13d, 1
 * jmp     loc_140C0BE7F
 * mov     [rsp+2568h+var_1FA8], r14
 * test    r14, r14
 * jz      loc_140C0BE81
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C14362
 * jmp     short loc_140C14360
 * sti
 * mov     r15d, [r14+804h]
 * mov     r8d, [r14+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A64h]
 * jbe     loc_140C14475
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C143A3
 * mov     r12, [rsp+2568h+NtHeaders]
 * jmp     loc_140C12E3E
 * mov     ecx, [r14+9D8h]
 * test    bl, cl
 * jnz     loc_140C1446C
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C143ED
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, r12d
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140C143DE
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C143FE
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C143F3
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C14456
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1444D
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C1444D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C14465
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1445D
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1447F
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
 * jnz     short loc_140C14498
 * test    ecx, ecx
 * jz      short loc_140C144B6
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C144AB
 * xor     eax, eax
 * mov     dword ptr [rdx], 18h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C144D3
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C144D1
 * mov     r14, [rsp+2568h+NtHeaders]
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rsp+2568h+NtHeaders], r14
 * jnz     loc_140C146C4
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C14516
 * jmp     short loc_140C14514
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C1463F
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * mov     [rsp+2568h+NtHeaders], r14
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140C14563
 * mov     [rsp+2568h+var_1FA8], rax
 * mov     edi, eax
 * mov     r12, r14
 * jmp     loc_140BFD9BA
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C14636
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     r13, r14
 * mov     [rsp+2568h+NtHeaders], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C145C0
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, r12d
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C145B0
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C145D0
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C145C6
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C14620
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C14617
 * mov     [rsp+2568h+NtHeaders], r13
 * test    edx, edx
 * jz      short loc_140C14617
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r13
 * jmp     short loc_140C1462F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C14627
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C14650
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
 * jnz     short loc_140C14671
 * test    ecx, ecx
 * jz      short loc_140C1468F
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C14684
 * xor     eax, eax
 * mov     dword ptr [rdx], 0Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C146AC
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C146AA
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+var_1FA8], rdi
 * mov     [rdx+14h], ecx
 * mov     rax, [rdi+568h]
 * mov     r14, rdi
 * add     rax, 20h ; ' '
 * mov     [rsp+2568h+var_24C0], rax
 * mov     r12, [rax]
 * test    r12, r12
 * jz      loc_140C187B7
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
 * jbe     loc_140C14843
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C15AF0
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C14830
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C147AA
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C1479A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C147BA
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C147B0
 * mov     r15d, [rbx+944h]
 * mov     rdi, [rsp+2568h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C14812
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C14809
 * mov     [rsp+2568h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C14809
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C14821
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C14819
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15d, dword ptr [rsp+2568h+var_24E8]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2508]
 * mov     r10d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C1484C
 * mov     [rdi+804h], eax
 * mov     rbx, rdi
 * mov     r8d, 1
 * add     r15, rbx
 * add     [rbx+82Ch], r8d
 * test    rbx, rbx
 * jz      loc_140C15AF0
 * lea     ecx, [r8+2Fh]
 * mov     r14, rbx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r15
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C14874
 * test    ecx, ecx
 * jz      short loc_140C14891
 * mov     [rax], bl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C14887
 * mov     [r15], r9d
 * mov     [r15+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140C148B5
 * test    r13d, r13d
 * jz      short loc_140C148B5
 * lea     r9, [r15+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_14051A56C
 * mov     [r15+10h], r13d
 * mov     rdi, r12
 * add     [r14+848h], r13d
 * mov     rax, r12
 * mov     r8d, [r14+834h]
 * mov     r10, [r14+838h]
 * mov     ecx, r13d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140C148EB
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C148DF
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * mov     r11d, 1
 * test    r9d, r9d
 * jz      short loc_140C1495D
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140C1490F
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
 * jnz     short loc_140C1490A
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C14983
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C1496E
 * test    edx, edx
 * jz      short loc_140C1499B
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C14987
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140C149AC
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C149A6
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
 * jbe     loc_140C14AE1
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C15AF0
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C14AD8
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * mov     rdi, r12
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C14A6D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C14A5D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C14A7E
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C14A73
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C14ABE
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C14AB5
 * test    edx, edx
 * jz      short loc_140C14AB5
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C14ACD
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C14AC5
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C14AEB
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
 * jnz     short loc_140C14B0A
 * test    ecx, ecx
 * jz      short loc_140C14B27
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C14B1D
 * mov     rbx, [rsp+2568h+var_24C0]
 * mov     [r15], r13d
 * mov     [r15+8], rbx
 * cmp     edi, 7
 * jnz     short loc_140C14B52
 * lea     r9, [r15+18h]
 * mov     rdx, rbx
 * lea     r8d, [rdi+19h]
 * mov     rcx, r14
 * call    sub_14051A56C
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
 * jnb     short loc_140C14B8C
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C14B80
 * mov     ebx, r11d
 * mov     eax, 4
 * xor     rdx, [rdi]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     rdi, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C14B94
 * test    ebx, ebx
 * jz      short loc_140C14BC1
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     rdi, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C14BAD
 * mov     rax, rdx
 * jmp     short loc_140C14BC8
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C14BC6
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
 * jbe     loc_140C14D61
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C15AF0
 * mov     r10, [rsp+2568h+NtHeaders]
 * mov     ecx, [r14+9D8h]
 * mov     r11, r10
 * mov     [rsp+2568h+var_2478], r10
 * test    cl, 2
 * jnz     loc_140C14D4D
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * mov     r9, r10
 * mov     [rsp+2568h+var_2478], r10
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C14CC4
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2478], r10
 * shr     rcx, 3
 * xor     edi, edi
 * mov     [r14], rdi
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C14CB4
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C14CD5
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C14CCA
 * mov     r14d, [rbx+944h]
 * mov     rdi, r9
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C14D2B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C14D22
 * mov     [rsp+2568h+var_2478], r9
 * test    edx, edx
 * jz      short loc_140C14D22
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     r11, rdi
 * mov     [rsp+2568h+var_2478], rdi
 * jmp     short loc_140C14D42
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C14D32
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_2478]
 * mov     edi, dword ptr [rsp+2568h+var_2508]
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r10d, 1
 * mov     r9d, dword ptr [rsp+2568h+var_2510]
 * jmp     short loc_140C14D76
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
 * jnz     short loc_140C14D90
 * test    ecx, ecx
 * jz      short loc_140C14DAD
 * mov     [rax], bl
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C14DA3
 * mov     [r15], edi
 * mov     [r15+8], r13
 * cmp     r9d, 7
 * jnz     short loc_140C14DD9
 * test    r12d, r12d
 * jz      short loc_140C14DD9
 * lea     r9, [r15+18h]
 * mov     r8d, r12d
 * mov     rdx, r13
 * mov     rcx, r14
 * call    sub_14051A56C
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
 * jnb     short loc_140C14E0F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C14E03
 * mov     r9d, r12d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C14E89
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
 * jnz     short loc_140C14E33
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
 * jnz     short loc_140C14E2E
 * mov     r11, [rsp+2568h+var_2478]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C14EB0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C14E9A
 * test    edx, edx
 * jz      short loc_140C14EC8
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * inc     rdi
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C14EB4
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140C14ED9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C14ED3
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
 * jbe     loc_140C15045
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140C15AF0
 * mov     r8, [rsp+2568h+NtHeaders]
 * mov     ecx, [r14+9D8h]
 * mov     r12, r8
 * mov     [rsp+2568h+var_2478], r8
 * test    cl, 2
 * jnz     loc_140C1503B
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     rdi, [r14+7E8h]
 * neg     ecx
 * mov     [rsp+2568h+var_2478], r8
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C14FB7
 * mov     ecx, eax
 * mov     [rsp+2568h+var_2478], r8
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C14FA7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C14FC8
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C14FBD
 * mov     r14d, [r15+944h]
 * mov     rbx, r12
 * mov     [r15+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C1501D
 * test    dword ptr [r15+9D8h], 8000000h
 * jnz     short loc_140C15014
 * mov     [rsp+2568h+var_2478], rbx
 * test    edx, edx
 * jz      short loc_140C15014
 * mov     rax, [r15+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_2478], rbx
 * jmp     short loc_140C1502C
 * mov     rax, [r15+108h]
 * jmp     short loc_140C15024
 * mov     rax, [r15+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2568h+var_2508]
 * mov     edi, dword ptr [rsp+2568h+var_2510]
 * mov     [r15+944h], r14d
 * and     dword ptr [r15+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C1505A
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
 * jnz     short loc_140C15078
 * test    ecx, ecx
 * jz      short loc_140C15096
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1508B
 * mov     [r14], ebx
 * mov     rbx, [rsp+2568h+var_2470]
 * mov     [r14+8], rbx
 * cmp     edi, 7
 * jnz     short loc_140C150C1
 * lea     r9, [r14+18h]
 * mov     rdx, rbx
 * lea     r8d, [rdi+19h]
 * mov     rcx, r15
 * call    sub_14051A56C
 * lea     r11d, [rdi-6]
 * mov     dword ptr [r14+10h], 20h ; ' '
 * lea     rcx, [rbx+20h]
 * add     dword ptr [r15+848h], 20h ; ' '
 * mov     rdi, rbx
 * mov     r8d, [r15+834h]
 * mov     rax, rbx
 * mov     rdx, [r15+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140C150FA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C150EE
 * mov     ebx, 20h ; ' '
 * lea     eax, [rbx-1Ch]
 * xor     rdx, [rdi]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     rdi, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C15102
 * test    ebx, ebx
 * jz      short loc_140C1512F
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     rdi, r11
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1511B
 * mov     rax, rdx
 * jmp     short loc_140C15136
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C15134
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
 * jnz     loc_140C155FA
 * cmp     [rcx+10h], eax
 * jbe     loc_140C155FA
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
 * jb      short loc_140C1519E
 * xor     eax, eax
 * test    r13d, r13d
 * jz      loc_140C155FA
 * mov     r15d, [r12+804h]
 * mov     ecx, r13d
 * mov     r8d, [r12+944h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+2568h+var_2510], r15d
 * add     ecx, r15d
 * cmp     ecx, [r12+0A64h]
 * jbe     loc_140C15355
 * mov     edx, ecx
 * mov     rcx, r12
 * call    sub_140BECAF8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140C15261
 * mov     r11, rbx
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C15AF0
 * mov     ecx, [r12+9D8h]
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * test    cl, 2
 * jnz     loc_140C1533E
 * mov     eax, [r12+804h]
 * and     ecx, 10000000h
 * mov     r9, [r12+7E8h]
 * neg     ecx
 * mov     r10, rbx
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * sbb     edx, edx
 * and     edx, [r12+944h]
 * cmp     eax, 8
 * jb      short loc_140C152C7
 * mov     ecx, eax
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [r12], r8
 * add     eax, 0FFFFFFF8h
 * add     r12, 8
 * sub     rcx, 1
 * jnz     short loc_140C152B4
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C152D9
 * mov     [r12], cl
 * inc     r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C152CD
 * mov     r12d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C15323
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C1531A
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * test    edx, edx
 * jz      short loc_140C1531A
 * mov     rax, [rdi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+2568h+var_2508], r13d
 * jmp     short loc_140C15332
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C1532A
 * mov     rax, [rdi+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * mov     r15d, r15d
 * jmp     short $+2
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r11d, 1
 * mov     r10, [rsp+2568h+var_24C0]
 * jmp     short loc_140C15362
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
 * jnz     short loc_140C1537A
 * test    ecx, ecx
 * jz      short loc_140C15398
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1538D
 * xor     eax, eax
 * mov     dword ptr [r15], 0Ah
 * mov     [r15+8], rax
 * mov     [r15+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C153B7
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C153B5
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
 * jbe     loc_140C15504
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
 * jnz     loc_140C154CB
 * lea     r9d, [rax+4]
 * mov     r8, r13
 * add     [rdi+848h], r9d
 * lea     rcx, [r13+4]
 * mov     r10d, [rdi+834h]
 * mov     rax, r13
 * mov     rdx, [rdi+838h]
 * cmp     r13, rcx
 * jnb     short loc_140C15474
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C15468
 * mov     r11d, 1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1547A
 * mov     rax, rdx
 * jmp     short loc_140C15497
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C15495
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
 * jz      short loc_140C154E6
 * jmp     short loc_140C154D1
 * mov     r11d, 1
 * mov     rax, [rsp+2568h+var_24C0]
 * add     r15d, r11d
 * cmp     r15d, [rax+10h]
 * jb      loc_140C1540F
 * mov     r15, [rsp+2568h+var_2518]
 * xor     eax, eax
 * mov     r14, rbx
 * test    esi, esi
 * jz      loc_140C155F2
 * mov     r11, [rsp+2568h+NtHeaders]
 * lea     r8d, [rax+1]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C15AF0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r11
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * test    r15, r15
 * jz      short loc_140C1554C
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rdi+928h], rax
 * movsxd  rax, dword ptr [r15]
 * jmp     short loc_140C1555B
 * mov     [rdi+928h], rax
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rdi+930h], rax
 * xor     eax, eax
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r8d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C15AF0
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C15AF0
 * test    r8b, cl
 * jz      loc_140C15AF0
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r9, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * jmp     short loc_140C155E8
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
 * jnz     short loc_140C155C7
 * jmp     loc_140C15A95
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
 * jnz     loc_140C15AF5
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     [rcx+10h], eax
 * jbe     loc_140C15AF5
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
 * jb      short loc_140C15646
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * test    r13d, r13d
 * jz      loc_140C15AF5
 * mov     ecx, [rdi+804h]
 * mov     eax, r13d
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+2568h+var_2510], ecx
 * add     ecx, 30h ; '0'
 * shl     eax, 4
 * add     ecx, eax
 * cmp     ecx, [rdi+0A64h]
 * jbe     loc_140C157EE
 * mov     edx, ecx
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C156EC
 * mov     r14, rdi
 * jmp     loc_140C15AF0
 * mov     edx, [rdi+9D8h]
 * mov     rcx, rdi
 * mov     r11, r12
 * test    dl, 2
 * jnz     loc_140C157DD
 * mov     eax, [rdi+804h]
 * and     edx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     edx
 * mov     r9, r12
 * mov     [rsp+2568h+NtHeaders], r12
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C15750
 * mov     edi, eax
 * mov     [rsp+2568h+NtHeaders], r12
 * shr     rdi, 3
 * xor     ecx, ecx
 * mov     [r15], rcx
 * add     eax, 0FFFFFFF8h
 * add     r15, 8
 * sub     rdi, 1
 * jnz     short loc_140C1573E
 * jmp     short loc_140C15752
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C15761
 * mov     [r15], cl
 * inc     r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C15756
 * mov     eax, [rbx+944h]
 * mov     rdi, r9
 * mov     dword ptr [rsp+2568h+var_2508], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C157BA
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C157B1
 * mov     [rsp+2568h+NtHeaders], r9
 * test    edx, edx
 * jz      short loc_140C157B1
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     r11, rdi
 * mov     [rsp+2568h+NtHeaders], rdi
 * jmp     short loc_140C157D1
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C157C1
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+NtHeaders]
 * mov     eax, dword ptr [rsp+2568h+var_2508]
 * mov     [rbx+944h], eax
 * jmp     short $+2
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9, [rsp+2568h+var_2470]
 * jmp     short loc_140C15805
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
 * jz      loc_140C15AF0
 * lea     ecx, [r8+2Fh]
 * mov     r14, rbx
 * lea     edx, [rcx-2Ah]
 * mov     rax, rdi
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C15831
 * test    ecx, ecx
 * jz      short loc_140C1584E
 * mov     [rax], bl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C15844
 * xor     eax, eax
 * mov     dword ptr [rdi], 0Ah
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C1586B
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C15869
 * btr     ecx, 1Fh
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rdi+14h], ecx
 * lea     r12, [rdi+30h]
 * mov     [rdi+18h], r8d
 * mov     rbx, r14
 * mov     [rdi+1Ch], r13d
 * cmp     [r9+10h], eax
 * jbe     loc_140C159AC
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
 * jnz     loc_140C1596F
 * lea     r11d, [rax+4]
 * mov     r8, r15
 * add     [r14+848h], r11d
 * lea     rcx, [r15+4]
 * mov     r10d, [r14+834h]
 * mov     rax, r15
 * mov     rdx, [r14+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C1591A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1590E
 * mov     r9d, r11d
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * inc     r8
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1591D
 * mov     rdi, [rsp+2568h+var_24C0]
 * mov     rax, rdx
 * jmp     short loc_140C15942
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C15940
 * mov     eax, [r12]
 * xor     edx, eax
 * btr     edx, 1Fh
 * xor     edx, eax
 * mov     [r12], edx
 * mov     [r12+4], r11d
 * mov     [r12+8], r15
 * add     r12, 10h
 * add     r13d, 0FFFFFFFFh
 * jz      short loc_140C1598B
 * mov     rax, [rsp+2568h+var_2470]
 * mov     r8d, 1
 * add     esi, r8d
 * cmp     esi, [rax+10h]
 * jb      loc_140C158B6
 * jmp     short loc_140C15991
 * mov     r8d, 1
 * mov     rdi, [rsp+2568h+var_2478]
 * xor     eax, eax
 * test    r13d, r13d
 * jz      loc_140C15AF5
 * mov     r11, [rsp+2568h+NtHeaders]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C15AF0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+NtHeaders], r11
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      short loc_140C159F4
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [r14+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * jmp     short loc_140C15A03
 * mov     [r14+928h], rax
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [r14+930h], rax
 * xor     eax, eax
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r8d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C15AF0
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C15AF0
 * test    r8b, cl
 * jz      loc_140C15AF0
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r9, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rdi, [rdx+rcx*8]
 * jmp     short loc_140C15A90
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
 * jnz     short loc_140C15A6F
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C15AF0
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C15AE0
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     [rax+18h], rcx
 * mov     r9d, 100h
 * xor     edx, edx
 * mov     rcx, rbx
 * call    sub_140BED384
 * mov     eax, 0C000022Dh
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     rdi, r14
 * test    eax, eax
 * js      loc_140C1878E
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
 * jnz     short loc_140C15B9B
 * test    dword ptr [r14+9D8h], 100000h
 * jz      loc_140C1D7D7
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     r13d, 1
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], r14
 * jmp     loc_140C0CCB0
 * mov     rbx, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * mov     [rsp+2568h+var_14E0], rax
 * mov     ecx, 4
 * lea     rax, [rsp+2568h+var_14D8]
 * xor     edx, edx
 * mov     [rax], dl
 * inc     rax
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C15BBC
 * xor     eax, eax
 * mov     r10d, eax
 * cmp     [r14+82Ch], eax
 * jbe     loc_140C15DBD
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
 * jz      short loc_140C15C28
 * cmp     edx, r10d
 * ja      short loc_140C15C28
 * mov     ebx, ecx
 * mov     r11d, edx
 * add     rbx, r9
 * cmp     r11d, r10d
 * jz      loc_140C15D40
 * mov     r8d, r10d
 * mov     r15d, 2
 * sub     r8d, r11d
 * mov     r12, 0AAAAAAAAAAAAAAABh
 * mov     r11d, r10d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C15D0A
 * sub     ecx, 6
 * jz      loc_140C15CFC
 * sub     ecx, 1
 * jz      loc_140C15CF0
 * sub     ecx, r15d
 * jz      short loc_140C15CE5
 * sub     ecx, 12h
 * jz      short loc_140C15CDF
 * sub     ecx, r15d
 * jz      short loc_140C15CB4
 * sub     ecx, 3
 * jz      short loc_140C15C8E
 * cmp     ecx, 0Ah
 * jz      loc_140C15D0A
 * mov     eax, 30h ; '0'
 * jmp     loc_140C15D1E
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C15D1E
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
 * jmp     short loc_140C15D1E
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C15CF4
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C15D1E
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C15D1E
 * mov     eax, [rbx+18h]
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C15D1E
 * mov     ecx, [rbx+10h]
 * mov     rax, r12
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C15C4A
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
 * jz      short loc_140C15D78
 * cmp     eax, 0Ch
 * jz      short loc_140C15D78
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C15D84
 * cmp     [rbx+8], r12
 * jnz     short loc_140C15D84
 * cmp     [rbx+10h], r13d
 * jz      short loc_140C15DAC
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C15D9A
 * mov     rax, [rsp+2568h+var_2478]
 * cmp     [rbx+20h], rax
 * jz      short loc_140C15DAC
 * add     r10d, r9d
 * cmp     r10d, [r14+82Ch]
 * jb      loc_140C15BF6
 * jmp     short loc_140C15DB5
 * test    rbx, rbx
 * jnz     loc_140C185C7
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
 * jnz     short loc_140C15E2C
 * test    dword ptr [r14+9D8h], 100000h
 * jz      loc_140C1D804
 * mov     ecx, 0C000007Bh
 * mov     r12, rbx
 * jmp     loc_140C1781E
 * mov     ecx, 4
 * mov     [rsp+2568h+var_14D0], rax
 * lea     rax, [rsp+2568h+var_14C8]
 * mov     [rsp+2568h+NtHeaders], rbx
 * xor     edx, edx
 * lea     r15d, [rcx-3]
 * mov     [rax], dl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C15E4F
 * xor     eax, eax
 * mov     r9d, eax
 * cmp     [r14+82Ch], eax
 * jbe     loc_140C16032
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
 * jz      short loc_140C15EB9
 * cmp     edx, r9d
 * ja      short loc_140C15EB9
 * mov     ebx, ecx
 * mov     r10d, edx
 * add     rbx, r8
 * cmp     r10d, r9d
 * jz      loc_140C15FCB
 * mov     edi, r9d
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     edi, r10d
 * mov     r12d, 2
 * mov     r10d, r9d
 * mov     ecx, [rbx]
 * sub     ecx, r15d
 * jz      loc_140C15F9B
 * sub     ecx, 6
 * jz      loc_140C15F8D
 * sub     ecx, r15d
 * jz      loc_140C15F81
 * sub     ecx, r12d
 * jz      short loc_140C15F76
 * sub     ecx, 12h
 * jz      short loc_140C15F70
 * sub     ecx, r12d
 * jz      short loc_140C15F45
 * sub     ecx, 3
 * jz      short loc_140C15F1F
 * cmp     ecx, 0Ah
 * jz      loc_140C15F9B
 * mov     eax, 30h ; '0'
 * jmp     loc_140C15FAF
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C15FAF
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
 * jmp     short loc_140C15FAF
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C15F85
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C15FAF
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C15FAF
 * mov     eax, [rbx+18h]
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C15FAF
 * mov     ecx, [rbx+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     rdi, r15
 * jnz     loc_140C15EDB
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
 * jz      short loc_140C15FFD
 * cmp     eax, 0Ch
 * jz      short loc_140C15FFD
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C16009
 * cmp     [rbx+8], r13
 * jnz     short loc_140C16009
 * cmp     [rbx+10h], r11d
 * jz      short loc_140C16029
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r15d
 * ja      short loc_140C16017
 * cmp     [rbx+20h], r12
 * jz      short loc_140C16029
 * add     r9d, r15d
 * cmp     r9d, [r14+82Ch]
 * jb      loc_140C15E88
 * jmp     short loc_140C16032
 * test    rbx, rbx
 * jnz     loc_140C18530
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
 * jz      loc_140C18530
 * cmp     [rsp+2568h+var_205C], 28h ; '('
 * jb      loc_140C18530
 * mov     ecx, [rax+0Ch]
 * lea     rdx, [r14+970h]
 * mov     rax, [r14+0E0h]
 * add     rcx, r12
 * mov     r8d, 5
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140C18530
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
 * jz      short loc_140C16137
 * mov     r8, [r14+758h]
 * mov     r9, [r14+768h]
 * mov     r10, [r14+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     ebx, [r9+rcx]
 * add     rbx, rax
 * cmp     r12, rax
 * jb      short loc_140C1611E
 * cmp     r12, rbx
 * jb      short loc_140C16128
 * mov     rdx, [rdx]
 * cmp     rdx, rdi
 * jnz     short loc_140C16103
 * jmp     short loc_140C16137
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
 * jz      short loc_140C1619E
 * mov     r8d, 0Fh
 * lea     rcx, [rsp+2568h+var_1790]
 * mov     rdx, r12
 * call    sub_140BF4ECC
 * mov     r14, [rsp+2568h+var_1790]
 * mov     ecx, eax
 * mov     rdi, r14
 * test    eax, eax
 * jns     loc_140C18533
 * jmp     loc_140C1780A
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
 * jnz     short loc_140C161DC
 * mov     [rsp+2568h+var_2064], ecx
 * jmp     short loc_140C161E3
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
 * jnz     short loc_140C1622D
 * mov     [rsp+2568h+var_2064], eax
 * jmp     short loc_140C16234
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
 * jnz     short loc_140C16277
 * mov     [rsp+2568h+var_2064], ecx
 * jmp     short loc_140C1627E
 * mov     ecx, [rsp+2568h+var_2064]
 * mov     [rsp+2568h+var_1000], rax
 * mov     rax, [r14+208h]
 * mov     [rsp+2568h+var_1274], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     loc_140C16417
 * mov     ecx, [r14+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D831
 * cmp     [r14+918h], eax
 * jnz     loc_140C16402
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
 * jb      loc_140C16402
 * test    dword ptr [r14+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rbx
 * jz      loc_140C16402
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r15b, cl
 * jz      loc_140C16402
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
 * jz      short loc_140C163A4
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
 * jnz     short loc_140C1637E
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C16402
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C163F2
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r10
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140BED384
 * mov     rdi, [rsp+2568h+var_1790]
 * mov     ecx, 0C000007Bh
 * mov     r14, rdi
 * jmp     loc_140C17816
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
 * jbe     loc_140C1655F
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140BECAF8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C16584
 * mov     ecx, [r14+9D8h]
 * test    cl, 2
 * jnz     loc_140C16556
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140C164DC
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140C164CC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C164ED
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C164E2
 * mov     r14d, [rdi+944h]
 * mov     rbx, r13
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C16540
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C16537
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C16537
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1654F
 * mov     rax, [rdi+108h]
 * jmp     short loc_140C16547
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C16569
 * mov     rdi, r14
 * mov     [r14+804h], eax
 * mov     edx, 6
 * lea     r14, [rdi+r15]
 * add     [rdi+82Ch], edx
 * xor     eax, eax
 * mov     [rsp+2568h+var_2518], r14
 * test    rdi, rdi
 * jnz     short loc_140C165A1
 * mov     rdi, [rsp+2568h+var_1790]
 * mov     ecx, 0C000009Ah
 * mov     r14, rdi
 * mov     [rsp+2568h+var_1F30], rax
 * jmp     loc_140C17816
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
 * jnz     short loc_140C165E3
 * test    ecx, ecx
 * jz      short loc_140C16601
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C165F6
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
 * jnb     short loc_140C16641
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C16635
 * mov     r10d, r13d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C166C2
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
 * jnz     short loc_140C16665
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
 * jnz     short loc_140C16660
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     rsi, [rsp+2568h+var_24D8]
 * mov     edx, r13d
 * mov     r15d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C166EE
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C166D9
 * test    edx, edx
 * jz      short loc_140C16707
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C166F2
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140C16719
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C16713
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
 * jnz     loc_140C165CD
 * mov     r14, [rsp+2568h+var_2518]
 * mov     rbx, [rsp+2568h+var_2470]
 * mov     dword ptr [r14], 2Ch ; ','
 * mov     [r14+18h], rbx
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C167A3
 * bt      eax, 14h
 * jb      short loc_140C167A3
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140C167A3
 * or      [r14+20h], r15d
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140BEDD30
 * test    eax, eax
 * jz      short loc_140C167A3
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
 * call    sub_140BEB0B0
 * xor     r8d, r8d
 * test    eax, eax
 * jns     short loc_140C16810
 * mov     ecx, eax
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * jmp     loc_140C17807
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
 * jnz     short loc_140C16869
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C1688D
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C16882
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
 * jnb     short loc_140C168CE
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C168C2
 * mov     r11d, edi
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C16943
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C168EC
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
 * jnz     short loc_140C168E7
 * mov     r13, [rsp+2568h+var_2518]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C16966
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C16951
 * test    edi, edi
 * jz      short loc_140C1697F
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1696A
 * mov     rax, rbx
 * jmp     short loc_140C16986
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C16984
 * btr     ebx, 1Fh
 * mov     [rsp+2568h+var_1790], r15
 * mov     [r12+14h], ebx
 * mov     rdi, r15
 * lea     r12, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    r12, r12
 * jnz     loc_140C16C48
 * mov     r13d, [r15+804h]
 * mov     r8d, [r15+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [r15+0A64h]
 * jbe     loc_140C16AC9
 * mov     edx, eax
 * mov     rcx, r15
 * call    sub_140BECAF8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C16AE5
 * mov     ecx, [r15+9D8h]
 * test    cl, 2
 * jnz     loc_140C16ABF
 * mov     eax, [r15+804h]
 * and     ecx, 10000000h
 * mov     r8, [r15+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r15+944h]
 * cmp     eax, 8
 * jb      short loc_140C16A3E
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r15], rbx
 * add     eax, 0FFFFFFF8h
 * add     r15, 8
 * sub     rcx, 1
 * jnz     short loc_140C16A2E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C16A4F
 * mov     [r15], cl
 * inc     r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C16A44
 * mov     r15d, [r14+944h]
 * mov     rbx, [rsp+2568h+NtHeaders]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C16AA9
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C16AA0
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C16AA0
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C16AB8
 * mov     rax, [r14+108h]
 * jmp     short loc_140C16AB0
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C16AD3
 * mov     r14, r15
 * mov     [r15+804h], eax
 * inc     dword ptr [r14+82Ch]
 * lea     r12, [r14+r13]
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C16AF2
 * mov     [rsp+2568h+var_1F30], rax
 * jmp     loc_140C16C9D
 * mov     ecx, 30h ; '0'
 * mov     rax, r12
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C16B03
 * test    ecx, ecx
 * jz      short loc_140C16B20
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C16B16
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
 * jmp     short loc_140C16B64
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C16B5D
 * mov     r10d, r15d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C16BE2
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
 * jnz     short loc_140C16B8F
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
 * jnz     short loc_140C16B8A
 * mov     r15d, dword ptr [rsp+2568h+var_2508]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C16C08
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C16BF3
 * test    edx, edx
 * jz      short loc_140C16C21
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C16C0C
 * mov     rax, rbx
 * jmp     short loc_140C16C28
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C16C26
 * mov     r13, [rsp+2568h+var_2518]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * add     [r14+848h], r15d
 * jmp     short loc_140C16C53
 * mov     r14, r15
 * mov     dword ptr [r12], 0Dh
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     r15, [rsp+2568h+NtHeaders]
 * jz      short loc_140C16C87
 * mov     r8d, dword ptr [rsp+2568h+var_2508]
 * test    r8d, r8d
 * jz      short loc_140C16C87
 * mov     rdx, [rsp+2568h+var_23F8]
 * lea     r9, [r12+1Ch]
 * mov     rcx, r14
 * call    sub_14051A56C
 * mov     dword ptr [r12+18h], 1
 * mov     [rsp+2568h+var_1F30], r14
 * test    r14, r14
 * jnz     short loc_140C16CA7
 * mov     ecx, 0C000009Ah
 * jmp     loc_140C1640F
 * mov     dword ptr [r13+90h], 23h ; '#'
 * mov     rdi, r14
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+2568h+var_1790], r14
 * jb      loc_140C16D64
 * mov     r12, [rsp+2568h+var_2470]
 * mov     rax, [r14+208h]
 * mov     rcx, r12
 * mov     r13, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140C16D06
 * mov     [rsp+2568h+var_1F30], rax
 * mov     ecx, 0C000009Ah
 * mov     r12, r15
 * jmp     loc_140C1781E
 * mov     ebx, [rax+50h]
 * mov     rdi, [rsp+2568h+var_2518]
 * add     rbx, r12
 * mov     edx, [rdi+0B8h]
 * or      edx, 2
 * mov     [rdi+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r13+70h]
 * cmp     rax, r12
 * jb      short loc_140C16D43
 * cmp     rax, rbx
 * jnb     short loc_140C16D43
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [rdi+0A8h], rax
 * mov     [rdi+0B8h], ecx
 * mov     rax, [r13+78h]
 * cmp     rax, r12
 * jb      short loc_140C16D64
 * cmp     rax, rbx
 * jnb     short loc_140C16D64
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [rdi+0B0h], rax
 * mov     [rdi+0B8h], ecx
 * bt      dword ptr [r14+9D8h], 15h
 * mov     [rsp+2568h+var_1790], r14
 * mov     rdi, r14
 * jb      short loc_140C16D87
 * mov     [rsp+2568h+NtHeaders], r15
 * jmp     loc_140C18528
 * mov     rax, [r14+208h]
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+var_23F8], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140C16DB8
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C177FF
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
 * jnz     loc_140C16F4D
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D85E
 * mov     [rsp+2568h+NtHeaders], r15
 * cmp     [rdi+918h], eax
 * jnz     loc_140C16F43
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rdi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], r14
 * mov     dword ptr [rdi+918h], 1
 * bt      ecx, 1Dh
 * jb      loc_140C16F43
 * bt      dword ptr [rdi+9DCh], 15h
 * mov     [rsp+2568h+NtHeaders], r15
 * jnb     loc_140C16F43
 * mov     [rsp+2568h+NtHeaders], r15
 * test    cl, 1
 * jz      loc_140C16F43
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
 * jz      short loc_140C16EE8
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
 * jnz     short loc_140C16EC2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C16F43
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C16F33
 * mov     [rsp+2568h+NtHeaders], r11
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C17807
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
 * jz      loc_140C17694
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
 * jz      short loc_140C17002
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r12+rax*8+0Ch]
 * jb      loc_140C17451
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * mov     rax, [rsp+2568h+var_24D8]
 * cmp     rax, r15
 * jz      loc_140C17420
 * mov     ecx, [rax]
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140C1740B
 * cmp     eax, r8d
 * jbe     loc_140C1740B
 * cmp     ecx, r8d
 * jb      loc_140C17593
 * cmp     eax, edx
 * ja      loc_140C17593
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C17055
 * test    byte ptr [rax+r14], 20h
 * jz      loc_140C173E1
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
 * jb      short loc_140C170B1
 * cmp     [r13+4], r12d
 * jbe     loc_140C17219
 * mov     r8, [rsp+2568h+var_2470]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r13d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D8E0
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C17219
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
 * jb      loc_140C17219
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C17219
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C17219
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
 * jz      short loc_140C171BE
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
 * jnz     short loc_140C17198
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C17219
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C17209
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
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
 * jb      short loc_140C1725C
 * cmp     [rax+4], r12d
 * jbe     loc_140C173C2
 * mov     rdx, [rsp+2568h+var_2470]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D8B5
 * xor     eax, eax
 * mov     r13, r15
 * cmp     [rbx+918h], eax
 * jnz     loc_140C173C5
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
 * jb      loc_140C173C5
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C173C5
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C173C5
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
 * jz      short loc_140C17365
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
 * jnz     short loc_140C1733F
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C173C5
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C173B0
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
 * jmp     short loc_140C173C5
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
 * jnz     loc_140C17013
 * mov     ecx, dword ptr [rsp+2568h+var_2508]
 * movzx   r11d, word ptr [rsp+2568h+var_2450]
 * mov     r15, [rsp+2568h+var_24D0]
 * mov     edx, 1
 * movzx   eax, r11w
 * add     ecx, edx
 * mov     dword ptr [rsp+2568h+var_2508], ecx
 * cmp     ecx, eax
 * jb      loc_140C16FB4
 * mov     r8, [rsp+2568h+var_24D8]
 * mov     r10, [rsp+2568h+var_2518]
 * mov     r13, [rsp+2568h+var_23F8]
 * jmp     loc_140C17699
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D888
 * cmp     [rbx+918h], eax
 * jnz     loc_140C16F43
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
 * jb      loc_140C16F43
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C16F43
 * mov     [rsp+2568h+NtHeaders], r13
 * test    dl, cl
 * jz      loc_140C16F43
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
 * jz      short loc_140C17549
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
 * jnz     short loc_140C17523
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C16F43
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140C16F33
 * mov     [rsp+2568h+NtHeaders], r14
 * jmp     loc_140C16F25
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140C1D908
 * cmp     [rbx+918h], eax
 * jnz     loc_140C16F43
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
 * jb      loc_140C16F43
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r13
 * jz      loc_140C16F43
 * mov     [rsp+2568h+NtHeaders], r13
 * test    dl, cl
 * jz      loc_140C16F43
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
 * jz      loc_140C17549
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
 * jnz     short loc_140C17669
 * jmp     loc_140C17549
 * mov     edx, 1
 * mov     r15, [rsp+2568h+NtHeaders]
 * xor     eax, eax
 * cmp     r8, [rsp+2568h+var_24D0]
 * jz      loc_140C177AD
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D935
 * cmp     [rbx+918h], eax
 * jnz     loc_140C16F43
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
 * jb      loc_140C16F43
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], r15
 * jz      loc_140C16F43
 * mov     [rsp+2568h+NtHeaders], r15
 * test    dl, cl
 * jz      loc_140C16F43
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
 * jz      loc_140C17549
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
 * jnz     short loc_140C17782
 * jmp     loc_140C17549
 * test    r10d, r10d
 * jz      short loc_140C177BB
 * lea     edx, [r10+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C177BD
 * mov     edx, eax
 * mov     r12d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r11w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r12+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C17924
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140BECAF8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C1783F
 * mov     ecx, 0C000009Ah
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     r14, rdi
 * cmp     ecx, 0C000010Eh
 * jz      loc_140C18533
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rsp+2568h+var_1FA8], rdi
 * cmp     ecx, 0C000010Eh
 * jz      loc_140C185D7
 * jmp     loc_140C18796
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C1790C
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     rdi, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C17889
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C17879
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C17899
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1788F
 * mov     rbx, r15
 * mov     r15d, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C178EE
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C178E5
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C178E5
 * mov     rax, [r14+238h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C178FD
 * mov     rax, [r14+108h]
 * jmp     short loc_140C178F5
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r15d
 * mov     r15, [rsp+2568h+NtHeaders]
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+2568h+var_2518]
 * movzx   r11d, word ptr [rsp+2568h+var_2450]
 * jmp     short loc_140C1792D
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
 * jnz     short loc_140C17949
 * test    edx, edx
 * jz      short loc_140C17967
 * mov     [rax], r8b
 * add     rax, rdi
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1795C
 * mov     r12, [rsp+2568h+var_24C0]
 * xor     eax, eax
 * mov     dword ptr [rcx], 1Eh
 * mov     [rcx+8], r12
 * mov     [rcx+10h], eax
 * mov     rdx, [r14+838h]
 * mov     rax, rdx
 * jmp     short loc_140C1798C
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1798A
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
 * jz      short loc_140C179ED
 * lea     r15d, [r10-1]
 * add     r15, 7
 * and     r15, 0FFFFFFFFFFFFFFF8h
 * add     r15, rcx
 * jmp     short loc_140C179F0
 * mov     r15, rcx
 * movzx   eax, r11w
 * mov     [rsp+2568h+var_2518], r15
 * lea     rcx, [rax+rax*2]
 * lea     rdi, [r15+rcx*8]
 * mov     [rsp+2568h+var_24D8], rdi
 * lea     rax, [r12+0Ch]
 * test    r10d, r10d
 * jnz     short loc_140C17A1B
 * mov     rax, [rsp+2568h+var_24D0]
 * mov     r13, [rsp+2568h+NtHeaders]
 * mov     rbx, r14
 * mov     [rsp+2568h+var_24C8], rax
 * xor     eax, eax
 * cmp     ax, r11w
 * jnb     short loc_140C17A71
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
 * jnz     short loc_140C17A51
 * sub     rdx, r11
 * jnz     short loc_140C17A4C
 * xor     eax, eax
 * jmp     short loc_140C17A77
 * mov     r11d, 1
 * cmp     r15, rdi
 * jz      loc_140C18528
 * mov     r12, [rsp+2568h+var_24F0]
 * lea     r10, [rbx+9DCh]
 * mov     [rsp+2568h+var_24B0], r10
 * test    dword ptr [r12+24h], 2000000h
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * jnz     short loc_140C17AF9
 * mov     edx, [r12]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C17ABD
 * cmp     dword ptr [r12+4], 4742444Bh
 * jz      short loc_140C17AF9
 * mov     [rsp+2568h+NtHeaders], r13
 * cmp     edx, 45474150h
 * jnz     short loc_140C17B03
 * movzx   ecx, word ptr [r12+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C17AF1
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C17AF1
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C17B03
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * jmp     short loc_140C17B75
 * cmp     edx, 41525245h
 * jnz     short loc_140C17B18
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jz      short loc_140C17AF9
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
 * jnz     short loc_140C17B94
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C17B48
 * mov     r11d, 1
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     edi, [r12+24h]
 * xor     eax, eax
 * mov     rdx, r13
 * test    edi, edi
 * jns     loc_140C17C3B
 * mov     r14d, r11d
 * mov     dword ptr [rsp+2568h+var_2510], r11d
 * jmp     loc_140C17C40
 * mov     edx, 8
 * mov     [rsp+2568h+NtHeaders], r13
 * mov     rdi, r12
 * mov     rcx, [rdi]
 * add     rdi, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140C17BDF
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C17BA4
 * test    edx, edx
 * jz      short loc_140C17B5F
 * mov     r11d, 1
 * mov     cl, [rdi]
 * add     rdi, r11
 * mov     al, [r8]
 * add     r8, r11
 * cmp     cl, al
 * jnz     short loc_140C17BE5
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C17BC9
 * jmp     short loc_140C17B65
 * mov     r11d, 1
 * mov     rdx, r12
 * mov     edi, 4
 * sub     rdx, r9
 * or      r8d, 0FFFFFFFFh
 * mov     cl, [rdx+r9]
 * mov     al, [r9]
 * add     r9, r11
 * cmp     cl, al
 * jnz     short loc_140C17C0C
 * add     edi, r8d
 * jnz     short loc_140C17BF4
 * jmp     loc_140C17B65
 * mov     rdx, r12
 * mov     [rsp+2568h+NtHeaders], r13
 * sub     rdx, r10
 * mov     edi, 6
 * mov     cl, [rdx+r10]
 * mov     al, [r10]
 * add     r10, r11
 * cmp     cl, al
 * jnz     loc_140C17B6D
 * add     edi, r8d
 * jnz     short loc_140C17C1F
 * jmp     loc_140C17B65
 * test    r14d, r14d
 * jz      short loc_140C17C89
 * cmp     dword ptr [r12], 54494E49h
 * jnz     short loc_140C17C89
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140C17C89
 * lea     r10, [rbx+9DCh]
 * mov     dword ptr [rsp+2568h+var_2510], r14d
 * test    dword ptr [r10], 2000h
 * mov     [rsp+2568h+var_24B0], r10
 * mov     [rsp+2568h+NtHeaders], rdx
 * jz      short loc_140C17C89
 * mov     r14d, eax
 * mov     dword ptr [rsp+2568h+var_2510], eax
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    dword ptr [r10], 4000h
 * mov     rdx, r13
 * mov     r8, [rsp+2568h+var_2470]
 * jz      short loc_140C17CBD
 * bt      edi, 1Dh
 * jnb     short loc_140C17CBD
 * cmp     r8, [rbx+5E0h]
 * jz      short loc_140C17CB5
 * cmp     r8, [rbx+5E8h]
 * jnz     short loc_140C17CBD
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
 * jz      loc_140C17ED9
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     r12d, ecx
 * mov     dword ptr [rsp+2568h+var_24E0], edi
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     eax, edi
 * jbe     loc_140C17EEB
 * mov     dword ptr [rsp+2568h+var_24E0], edi
 * mov     [rsp+2568h+NtHeaders], rdx
 * cmp     ecx, r13d
 * ja      loc_140C17EF7
 * mov     dword ptr [rsp+2568h+var_24E0], edi
 * mov     [rsp+2568h+NtHeaders], rdx
 * test    r14d, r14d
 * jnz     loc_140C17F62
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
 * jnb     short loc_140C17D9C
 * cmp     r10, r9
 * ja      loc_140C17EC0
 * inc     edi
 * mov     rax, rdx
 * cmp     edi, 6
 * jb      short loc_140C17D77
 * add     [rbx+848h], r8d
 * mov     r9, r11
 * mov     r10d, [rbx+834h]
 * mov     rax, r11
 * mov     r13, [rbx+838h]
 * mov     ecx, r8d
 * add     rcx, r11
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     r11, rcx
 * jnb     short loc_140C17DE8
 * mov     [rsp+2568h+NtHeaders], r14
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C17DDC
 * mov     r14d, r8d
 * mov     rdi, r13
 * shr     r14d, 7
 * mov     r15d, 1
 * test    r14d, r14d
 * jz      short loc_140C17E5A
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r15
 * jnz     short loc_140C17E0C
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
 * jnz     short loc_140C17E07
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C17E81
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C17E6B
 * test    r8d, r8d
 * jz      short loc_140C17E9C
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r9, r15
 * rol     rdi, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C17E86
 * mov     rax, rdi
 * jmp     short loc_140C17EA3
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C17EA1
 * mov     rcx, [rsp+2568h+var_2518]
 * btr     edi, 1Fh
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * mov     [rcx+8], edi
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * mov     r10, [rsp+2568h+var_24B0]
 * mov     r11, [rsp+2568h+var_24D0]
 * jmp     short loc_140C17EF9
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     r12d, ecx
 * mov     ecx, edi
 * mov     dword ptr [rsp+2568h+var_24E0], ecx
 * jmp     short loc_140C17EED
 * mov     ecx, edi
 * cmp     eax, edi
 * jb      loc_140C182D3
 * jmp     short loc_140C17EF9
 * mov     ecx, edi
 * cmp     r12d, r13d
 * ja      loc_140C182D3
 * mov     rdi, [rsp+2568h+var_24C0]
 * cmp     rdi, r11
 * jz      loc_140C182D3
 * mov     r14d, dword ptr [rsp+2568h+var_2510]
 * mov     r15, [rsp+2568h+var_24C8]
 * cmp     r15, r11
 * jz      loc_140C182D3
 * mov     r12d, [r15+4]
 * cmp     r12d, r13d
 * ja      loc_140C182D3
 * mov     rax, [rsp+2568h+var_23F8]
 * mov     rcx, [rsp+2568h+NtHeaders]
 * mov     r9, rcx
 * mov     rdx, rbx
 * cmp     r15, r11
 * jz      loc_140C182CC
 * test    r14d, r14d
 * jz      short loc_140C17F6E
 * mov     dil, 80h
 * jmp     loc_140C18279
 * mov     ecx, edi
 * mov     rdi, [rsp+2568h+var_24C0]
 * jmp     short loc_140C17F18
 * mov     r13d, [r15]
 * xor     eax, eax
 * mov     r14d, [rdi+4]
 * mov     dword ptr [rsp+2568h+var_24E0], r13d
 * cmp     r13d, r14d
 * jnb     loc_140C180E0
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C1D962
 * cmp     [rbx+918h], eax
 * jnz     loc_140C18241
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
 * jb      loc_140C18239
 * test    dword ptr [r10], 200000h
 * jz      loc_140C18239
 * test    dil, cl
 * jz      loc_140C18239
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
 * jz      short loc_140C1806F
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
 * jnz     short loc_140C18046
 * mov     rcx, r9
 * mov     rax, [rsp+2568h+var_24B0]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C180DE
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C180C6
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rax
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140BED384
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
 * jnb     short loc_140C18124
 * cmp     rdi, r9
 * ja      loc_140C1824E
 * add     edx, r13d
 * mov     rcx, r10
 * cmp     edx, 6
 * jb      short loc_140C180FF
 * mov     [rsp+2568h+NtHeaders], rcx
 * cmp     r8d, 4
 * jb      loc_140C18251
 * add     [rbx+848h], r8d
 * mov     r9, r11
 * mov     r10d, [rbx+834h]
 * mov     rax, r11
 * mov     r15, [rbx+838h]
 * mov     ecx, r8d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140C18183
 * mov     rdx, [rsp+2568h+NtHeaders]
 * mov     [rsp+2568h+NtHeaders], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C18177
 * mov     r14d, r8d
 * mov     rdi, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C181EF
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140C181A1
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
 * jnz     short loc_140C1819C
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C18216
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C18200
 * test    r8d, r8d
 * jz      short loc_140C18231
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r9, r13
 * rol     rdi, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1821B
 * mov     rax, rdi
 * jmp     loc_140C1844A
 * mov     rcx, r9
 * jmp     loc_140C180E0
 * mov     rcx, [rsp+2568h+NtHeaders]
 * jmp     loc_140C180E0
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
 * jz      short loc_140C182BB
 * mov     r12d, [r15+4]
 * mov     r10, [rsp+2568h+var_24B0]
 * cmp     r12d, r13d
 * jbe     loc_140C17F46
 * mov     ecx, dword ptr [rsp+2568h+var_24E0]
 * mov     r15, [rsp+2568h+var_2518]
 * xor     eax, eax
 * cmp     dword ptr [rsp+2568h+var_2510], eax
 * jnz     loc_140C18484
 * cmp     ecx, r13d
 * jz      loc_140C18484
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
 * jnb     short loc_140C18342
 * cmp     rdi, r9
 * ja      loc_140C18484
 * add     edx, r12d
 * cmp     edx, 6
 * jb      short loc_140C18318
 * add     [rbx+848h], r8d
 * mov     r9, r11
 * mov     r10d, [rbx+834h]
 * mov     rcx, r11
 * mov     r15, [rbx+838h]
 * mov     edx, r8d
 * add     rdx, r11
 * mov     [rsp+2568h+NtHeaders], r14
 * cmp     r11, rdx
 * jnb     short loc_140C1838C
 * mov     [rsp+2568h+NtHeaders], r14
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C18380
 * mov     r14d, r8d
 * mov     rdi, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C18400
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r12
 * jnz     short loc_140C183AA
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
 * jnz     short loc_140C183A5
 * mov     r13d, dword ptr [rsp+2568h+var_24E8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C18427
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rdi, [r9]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C18411
 * test    r8d, r8d
 * jz      short loc_140C18442
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r9, r12
 * rol     rdi, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1842C
 * mov     rax, rdi
 * jmp     short loc_140C1846E
 * xor     dil, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C18447
 * mov     r15, [rsp+2568h+var_24C8]
 * and     dil, 7Fh
 * mov     rcx, [rsp+2568h+NtHeaders]
 * jmp     loc_140C1825C
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1846C
 * mov     r15, [rsp+2568h+var_2518]
 * btr     edi, 1Fh
 * mov     [r15+14h], edi
 * mov     rdx, [rsp+2568h+var_24D0]
 * mov     rdi, [rsp+2568h+var_24C0]
 * cmp     rdi, rdx
 * jz      short loc_140C184E4
 * mov     eax, [rdi]
 * mov     ecx, [rdi+4]
 * cmp     eax, dword ptr [rsp+2568h+var_2508]
 * jb      short loc_140C184E4
 * cmp     ecx, r13d
 * ja      short loc_140C184E4
 * mov     r9, [rsp+2568h+var_24C8]
 * cmp     r9, rdx
 * jz      short loc_140C184D8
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
 * jz      short loc_140C18520
 * mov     r10, [rsp+2568h+var_24B0]
 * xor     eax, eax
 * mov     r13, [rsp+2568h+NtHeaders]
 * lea     r11d, [rax+1]
 * jmp     loc_140C17A94
 * mov     r14, [rsp+2568h+var_1F30]
 * mov     [rsp+2568h+var_1790], r14
 * mov     rdi, r14
 * mov     r15, [rsp+2568h+var_2478]
 * mov     rax, [rdi+208h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jnb     short loc_140C1855F
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     short loc_140C185CF
 * mov     eax, [rax+90h]
 * lea     rdi, [rax+rcx]
 * add     rdi, r15
 * lea     rbx, [rax+r15]
 * jmp     short loc_140C185BF
 * xor     eax, eax
 * cmp     [rbx+0Ch], eax
 * jz      short loc_140C185C4
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      short loc_140C185C4
 * mov     rdx, [rax+r15]
 * test    rdx, rdx
 * jz      short loc_140C185BB
 * mov     r8d, 8000000Fh
 * lea     rcx, [rsp+2568h+var_1790]
 * call    sub_140BE8A04
 * mov     r14, [rsp+2568h+var_1790]
 * mov     edx, 80000000h
 * lea     ecx, [rax+rdx]
 * test    edx, ecx
 * jnz     short loc_140C185BB
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C18786
 * add     rbx, 14h
 * cmp     rbx, rdi
 * jnz     short loc_140C18572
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
 * jz      short loc_140C18627
 * mov     [r14+9C8h], rax
 * mov     rax, [r14+208h]
 * mov     rcx, [rsp+2568h+var_1260]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C187A3
 * xor     eax, eax
 * mov     r10d, 0C000007Bh
 * mov     rbx, r12
 * lea     r13d, [rax+1]
 * cmp     [r14+918h], eax
 * jnz     loc_140C0CCB0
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
 * jb      loc_140C1879C
 * test    dword ptr [r14+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rbx
 * jz      loc_140C1879C
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r13b, cl
 * jz      loc_140C1879C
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
 * jz      short loc_140C18726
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
 * jnz     short loc_140C18700
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C1879C
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C18774
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r12
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140BED384
 * jmp     short loc_140C1879C
 * mov     [rsp+2568h+var_1FA8], r14
 * mov     r12, [rsp+2568h+NtHeaders]
 * mov     r13d, 1
 * xor     eax, eax
 * jmp     loc_140C0CCB0
 * mov     eax, [rax+50h]
 * mov     [r14+9C0h], eax
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C187BF
 * mov     r12, [rsp+2568h+NtHeaders]
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140C18A76
 * mov     eax, [rdi+9DCh]
 * test    al, al
 * jns     loc_140C18A76
 * mov     r15d, [rdi+804h]
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * sub     dword ptr [rsp+2568h+var_24F8], r9d
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C188EB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C0CCA2
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C188DD
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C18867
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C18857
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C18877
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C1886D
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C188C7
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C188BE
 * mov     [rsp+2568h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C188BE
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], r12
 * jmp     short loc_140C188D6
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C188CE
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+2568h+var_2500]
 * jmp     short loc_140C188F4
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r13d, 1
 * lea     r10, [rbx+r15]
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C0CCA8
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r10
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C1891E
 * test    ecx, ecx
 * jz      short loc_140C1893B
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C18931
 * xor     eax, eax
 * mov     dword ptr [r10], 2Ah ; '*'
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C1895A
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C18958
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
 * jnb     short loc_140C189BC
 * mov     [rsp+2568h+NtHeaders], r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C189B0
 * mov     r14d, edx
 * mov     rbx, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C18A2C
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C189DA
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
 * jnz     short loc_140C189D5
 * mov     edx, dword ptr [rsp+2568h+var_24F8]
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C18A4F
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C18A3A
 * test    edx, edx
 * jz      short loc_140C18A68
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C18A53
 * mov     [r10+18h], rbx
 * mov     [rsp+2568h+var_1FA8], rdi
 * jmp     short loc_140C18A7C
 * mov     r13d, 1
 * cmp     [rsp+2568h+arg_10], r13d
 * jbe     loc_140BFD9BA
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
 * jmp     loc_140BFD9BA
 * mov     eax, [rsp+2568h+arg_0]
 * cmp     eax, 6
 * jbe     loc_140C19422
 * lea     r9, KiTimerDispatch
 * mov     rbx, r12
 * sub     eax, 7
 * jz      loc_140C19673
 * sub     eax, 1
 * jz      loc_140C19665
 * sub     eax, 1
 * jz      loc_140C19657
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
 * jnb     loc_140C19243
 * cmp     eax, 3
 * jz      loc_140C19232
 * cmp     eax, 4
 * jz      loc_140C19232
 * cmp     eax, 7
 * jz      loc_140C19232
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
 * jz      loc_140C18D20
 * mov     r14, [rsp+2568h+var_1368]
 * xor     eax, eax
 * mov     [rsp+2568h+var_E78], rax
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    r14, r14
 * jz      loc_140C18CB6
 * mov     rax, [rsp+2568h+var_E90]
 * mov     [rsp+2568h+NtHeaders], rbx
 * cmp     [rsp+2568h+var_1370], rax
 * jnz     loc_140C18CB6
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
 * jz      short loc_140C18CB6
 * sub     edx, dword ptr [rsp+2568h+var_E90]
 * mov     r9d, eax
 * mov     r8d, [r14]
 * sub     r8d, 1
 * mov     ecx, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * js      short loc_140C18CA2
 * mov     [rsp+2568h+NtHeaders], rbx
 * lea     ecx, [r8+r9]
 * mov     ebx, edx
 * sar     ecx, 1
 * sub     ebx, [r14+rcx*8+8]
 * jns     short loc_140C18C93
 * test    ecx, ecx
 * jz      short loc_140C18CB6
 * lea     r8d, [rcx-1]
 * jmp     short loc_140C18C9B
 * test    ebx, ebx
 * jle     short loc_140C18CA2
 * lea     r9d, [rcx+1]
 * cmp     r8d, r9d
 * jge     short loc_140C18C7A
 * jmp     short loc_140C18CB6
 * cmp     r8d, r9d
 * jl      short loc_140C18CB6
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
 * jmp     short loc_140C18D30
 * mov     r14, [rsp+2568h+var_24C0]
 * mov     r8, [rsp+2568h+var_E80]
 * mov     rbx, [rsp+2568h+var_EA0]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C18E80
 * cmp     rbx, [rsp+2568h+var_E88]
 * jz      loc_140C18E80
 * cmp     [rsp+2568h+var_E78], rax
 * jz      loc_140C18E2D
 * mov     rdx, [rsp+2568h+var_E98]
 * test    rdx, rdx
 * jz      loc_140C18E80
 * cmp     [rsp+2568h+var_E70], rax
 * jnz     short loc_140C18D8A
 * mov     [r8], rdx
 * mov     [rsp+2568h+var_E98], rax
 * jmp     loc_140C18E9E
 * mov     rax, [rsp+2568h+var_E70]
 * mov     r10d, 1
 * mov     ecx, [rax+4]
 * test    r10b, cl
 * jz      short loc_140C18DBF
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2568h+var_E90]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2568h+var_E70], rax
 * jmp     loc_140C18E9E
 * mov     r9d, [rsp+2568h+var_E64]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140C1D994
 * mov     eax, [rsp+2568h+var_E68]
 * cmp     rcx, rax
 * ja      loc_140C1D994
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
 * jmp     short loc_140C18E9E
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
 * jnz     short loc_140C18E93
 * cmp     rcx, [rsp+2568h+var_E88]
 * jnz     short loc_140C18E2D
 * test    r15, r15
 * jnz     short loc_140C18EC9
 * mov     rdx, rax
 * mov     r13d, 1
 * jmp     loc_140C1962B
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
 * jnb     loc_140C18D28
 * mov     r15, rdx
 * jmp     loc_140C18D28
 * sub     r15, r12
 * cmp     r15, 1000h
 * ja      short loc_140C18E85
 * test    dword ptr [rdi+9D8h], 8000000h
 * mov     r8d, eax
 * jz      short loc_140C18EEB
 * xor     eax, eax
 * mov     r9b, al
 * jmp     short loc_140C18EFD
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
 * jz      loc_140C1903A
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
 * jz      loc_140C19062
 * mov     rdx, [rsp+2568h+var_2470]
 * mov     r8d, 40h ; '@'
 * mov     rax, [rdi+240h]
 * add     rdx, 0FFFh
 * and     edx, 0FFFFF000h
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     short loc_140C19029
 * mov     rax, [rdi+238h]
 * mov     rcx, rbx
 * mov     rdx, [rsp+2568h+var_2470]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C19062
 * mov     rax, [rsp+2568h+var_2478]
 * mov     [rbx], rax
 * add     rbx, 8
 * jmp     short loc_140C1905D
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
 * jnz     short loc_140C1906F
 * inc     dword ptr [rdi+0A60h]
 * xor     eax, eax
 * jmp     loc_140C191C0
 * mov     r9d, r13d
 * mov     r8, rbx
 * mov     r11d, 1
 * cmp     r13d, 8
 * jb      short loc_140C190C9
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
 * jnz     short loc_140C19092
 * test    r9d, r9d
 * jz      short loc_140C19111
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
 * jnz     short loc_140C19100
 * jmp     short loc_140C19115
 * or      r10d, 0FFFFFFFFh
 * mov     eax, r15d
 * sub     r14d, r13d
 * add     rax, rbx
 * mov     r8d, r13d
 * add     r8, rax
 * cmp     r14d, 8
 * jb      short loc_140C19172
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
 * jnz     short loc_140C1913B
 * xor     eax, eax
 * test    r14d, r14d
 * jz      short loc_140C191B8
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
 * jnz     short loc_140C191A7
 * xor     eax, eax
 * mov     edx, r13d
 * add     rdx, rbx
 * jnz     short loc_140C191CA
 * mov     rdx, rax
 * xor     eax, eax
 * jmp     loc_140C18E88
 * mov     rcx, rdx
 * cmp     r15d, 8
 * jb      short loc_140C191F2
 * mov     ebx, r15d
 * shr     rbx, 3
 * mov     rax, [r12]
 * add     r15d, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r12, 8
 * add     rcx, 8
 * sub     rbx, r11
 * jnz     short loc_140C191DA
 * test    r15d, r15d
 * jz      short loc_140C1920A
 * sub     rcx, r12
 * mov     al, [r12]
 * mov     [rcx+r12], al
 * add     r12, r11
 * add     r15d, r10d
 * jnz     short loc_140C191FA
 * mov     rax, [rsp+2568h+var_24C0]
 * mov     [rsp+2568h+var_24C0], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      loc_140C18E88
 * bts     dword ptr [rdi+9D8h], 8
 * jmp     loc_140C1964D
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * mov     edx, eax
 * jmp     loc_140C1962B
 * cmp     eax, 3
 * jz      loc_140C19635
 * cmp     eax, 4
 * jz      loc_140C19635
 * cmp     eax, 7
 * jz      loc_140C19635
 * xor     eax, eax
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    dword ptr [rdi+9D8h], 8000000h
 * mov     r8d, eax
 * jz      short loc_140C19284
 * mov     r9b, al
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1928E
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
 * jz      loc_140C19460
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
 * jz      short loc_140C193A0
 * mov     rax, [rdi+240h]
 * lea     rdx, [r13+0FFFh]
 * and     rdx, 0FFFFFFFFFFFFF000h
 * mov     r8d, 40h ; '@'
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     short loc_140C19399
 * mov     rax, [rdi+238h]
 * mov     edx, r13d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * jmp     short loc_140C193B3
 * mov     [rbx], r12
 * add     rbx, 8
 * mov     r12, 7010008004002001h
 * test    rbx, rbx
 * jnz     loc_140C1948B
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
 * ja      loc_140C18ADE
 * cmp     eax, 6
 * jz      loc_140C196C7
 * test    eax, eax
 * jz      loc_140C196B9
 * sub     eax, 1
 * jz      loc_140C196AB
 * sub     eax, 1
 * jz      loc_140C1969D
 * sub     eax, 1
 * jz      loc_140C1968F
 * cmp     eax, 1
 * jz      loc_140C19681
 * lea     rdx, ExpTimerDpcRoutine
 * jmp     loc_140C196CE
 * mov     rax, [rdi+100h]
 * lea     edx, [r14+110h]
 * neg     r9b
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     ecx, 40h
 * add     rcx, 42h ; 'B'
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * jmp     loc_140C193AA
 * mov     r9d, r15d
 * mov     r8, rbx
 * mov     r13d, 1
 * mov     r11d, 0FFFFFFF8h
 * cmp     r15d, 8
 * jb      short loc_140C194E0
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
 * jnz     short loc_140C194AA
 * test    r9d, r9d
 * jz      short loc_140C19521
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
 * jnz     short loc_140C19510
 * jmp     short loc_140C19525
 * or      r10d, 0FFFFFFFFh
 * mov     r8d, r15d
 * sub     r14d, r15d
 * add     r8, 110h
 * add     r8, rbx
 * cmp     r14d, 8
 * jb      short loc_140C19578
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
 * jnz     short loc_140C19542
 * test    r14d, r14d
 * jz      short loc_140C195B3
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
 * jnz     short loc_140C195A4
 * mov     edx, r15d
 * add     rdx, rbx
 * jz      loc_140C193C0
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
 * jnz     short loc_140C195D6
 * xor     eax, eax
 * test    r8d, r8d
 * jz      short loc_140C19604
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rbx], al
 * add     rbx, r13
 * add     r8d, r10d
 * jnz     short loc_140C195F3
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
 * jnz     short loc_140C19645
 * test    rdx, rdx
 * jnz     short loc_140C1964D
 * jmp     loc_140C193C0
 * mov     r12, rbx
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C193C8
 * bts     dword ptr [rdi+9D8h], 7
 * mov     r12, [rsp+2568h+NtHeaders]
 * jmp     short loc_140C196D3
 * lea     rdx, PopThermalZoneDpc
 * mov     eax, 7053h
 * jmp     short loc_140C196D3
 * lea     rdx, KiBalanceSetManagerDeferredRoutine
 * mov     eax, 58006A79h
 * jmp     short loc_140C196D3
 * lea     rdx, IopIrpStackProfilerDpcRoutine
 * mov     eax, 80007411h
 * jmp     short loc_140C196D3
 * lea     rdx, ExpCenturyDpcRoutine
 * mov     eax, 0E2006920h
 * jmp     short loc_140C196D3
 * lea     rdx, ExpTimeZoneDpcRoutine
 * mov     eax, 0CA00695Ch
 * jmp     short loc_140C196D3
 * lea     rdx, ExpTimeRefreshDpcRoutine
 * mov     eax, 0A00069C5h
 * jmp     short loc_140C196D3
 * lea     rdx, CmpLazyFlushDpcRoutine
 * mov     eax, 0E0006BA4h
 * jmp     short loc_140C196D3
 * lea     rdx, CmpEnableLazyFlushDpcRoutine
 * mov     eax, 20006D84h
 * jmp     short loc_140C196D3
 * lea     rdx, IopTimerDispatch
 * mov     eax, 77D0h
 * xor     ecx, ecx
 * cmp     [rdi+97Ch], ecx
 * jnz     short loc_140C196E3
 * mov     [rdi+97Ch], eax
 * mov     rbx, 7010008004002001h
 * mov     rax, rdi
 * mov     [rax+7F8h], rdx
 * or      dword ptr [rdi+9BCh], 0FFFFFFFFh
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C1970B
 * jmp     short loc_140C19709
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
 * jnz     short loc_140C1976A
 * mov     rdx, [rsp+2568h+arg_18]
 * mov     rcx, rdi
 * call    sub_140C1DC14
 * mov     rbx, rax
 * mov     [rsp+2568h+var_24C0], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C1D9C9
 * jmp     short loc_140C19774
 * xor     eax, eax
 * mov     [rsp+2568h+var_24C0], rax
 * mov     r8d, [rdi+944h]
 * mov     [rdi+0A64h], eax
 * mov     ecx, [rdi+804h]
 * cmp     dword ptr [rdi+858h], 7
 * lea     edx, [rcx+0FFFh]
 * cmovnz  edx, ecx
 * mov     rcx, rdi
 * call    sub_140BECAF8
 * mov     r14, rax
 * mov     [rsp+2568h+var_2470], rax
 * xor     eax, eax
 * test    r14, r14
 * jnz     short loc_140C197C1
 * mov     r14d, eax
 * mov     [rsp+2568h+var_2470], rax
 * jmp     loc_140C1988D
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C19885
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C1980A
 * mov     edx, eax
 * shr     rdx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rdx, 1
 * jnz     short loc_140C197FA
 * xor     edx, edx
 * test    eax, eax
 * jz      short loc_140C1981A
 * mov     [rdi], dl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C19810
 * mov     edi, [r14+944h]
 * mov     rbx, r12
 * mov     [r14+944h], ecx
 * cmp     ecx, 3
 * jz      short loc_140C1986F
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C19866
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    ecx, ecx
 * jz      short loc_140C19866
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     short loc_140C1987E
 * mov     rax, [r14+108h]
 * jmp     short loc_140C19876
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * test    r14, r14
 * jz      loc_140BFBFEE
 * mov     rax, [r14+0AD0h]
 * mov     [rsp+2568h+var_2478], rax
 * xor     eax, eax
 * mov     [r14+0AD0h], rax
 * mov     eax, [r14+0A70h]
 * test    eax, eax
 * jz      loc_140C1A462
 * lea     r13, [r14+rax]
 * mov     r10, [r13+8]
 * mov     [rsp+2568h+var_23F8], r13
 * test    r10, r10
 * jz      loc_140C19C9A
 * mov     r8d, [r13+10h]
 * mov     rdi, r10
 * add     [r14+848h], r8d
 * mov     rax, r10
 * mov     r9d, [r14+834h]
 * mov     r15, [r14+838h]
 * lea     rcx, [r10+r8]
 * cmp     r10, rcx
 * jnb     short loc_140C1990A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C198FE
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C19988
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C1992D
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
 * jnz     short loc_140C19928
 * mov     r14, [rsp+2568h+var_2470]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C199AF
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C19999
 * test    r8d, r8d
 * jz      short loc_140C199C9
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C199B4
 * mov     rax, rbx
 * jmp     short loc_140C199D0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C199CE
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140C19C53
 * cmp     [r13+0], eax
 * jnz     short loc_140C199F8
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C19AC1
 * mov     eax, [r14+9DCh]
 * test    al, 40h
 * jz      loc_140C19AC1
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
 * jnz     short loc_140C19A89
 * test    r12d, r12d
 * jnz     short loc_140C19AB9
 * cmp     r15b, 1
 * ja      short loc_140C19A8D
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [rdi]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140C19A4D
 * test    eax, eax
 * js      short loc_140C19AB9
 * mov     rax, [rsp+2568h+var_2518]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     rdi, rcx
 * mov     [rsp+2568h+var_2518], rax
 * cmp     rax, [rsp+2568h+arg_18]
 * jnz     short loc_140C19A4D
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140C19C53
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     eax, [r13+14h]
 * xor     edi, edi
 * mov     r15, [rsp+2568h+NtHeaders]
 * cmp     [r14+918h], edi
 * jnz     short loc_140C19AF0
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     rax, [r14+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * xor     eax, eax
 * mov     rbx, r15
 * cmp     [r14+918h], eax
 * jnz     loc_140C19C53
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
 * jb      loc_140C19C53
 * test    dword ptr [r14+9DCh], 200000h
 * mov     [rsp+2568h+NtHeaders], rbx
 * jz      loc_140C19C53
 * mov     [rsp+2568h+NtHeaders], rbx
 * test    dl, cl
 * jz      loc_140C19C53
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
 * jz      short loc_140C19BF5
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
 * jnz     short loc_140C19BCF
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C19C53
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C19C43
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rsp+2568h+NtHeaders], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140BED384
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
 * jmp     short loc_140C19C89
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C19C87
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
 * jnz     loc_140C1A46C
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
 * jnz     short loc_140C19DA9
 * lea     r12d, [rax+1]
 * add     [r14+0A60h], r12d
 * jmp     loc_140C1A474
 * mov     r8d, r15d
 * mov     rbx, r10
 * cmp     r15d, 8
 * jb      short loc_140C19DFC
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
 * jnz     short loc_140C19DBC
 * mov     r14, [rsp+2568h+var_2470]
 * mov     r9d, 1
 * test    r8d, r8d
 * jz      short loc_140C19E3D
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
 * jnz     short loc_140C19E2E
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 0AE8h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C19E8F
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
 * jnz     short loc_140C19E59
 * test    edi, edi
 * jz      short loc_140C19EC8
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
 * jnz     short loc_140C19EBA
 * test    r12, r12
 * jz      short loc_140C19ED1
 * mov     [r12], r10
 * mov     edi, r15d
 * add     rdi, r10
 * jz      loc_140C1A46C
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
 * jnz     short loc_140C19F00
 * or      r12d, 0FFFFFFFFh
 * test    ebx, ebx
 * jz      short loc_140C19F2D
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rdx], al
 * add     rdx, r9
 * add     ebx, r12d
 * jnz     short loc_140C19F1E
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
 * jz      short loc_140C19F9B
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
 * jnz     short loc_140C1A003
 * xor     eax, eax
 * test    edx, edx
 * jz      short loc_140C1A030
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rbx], al
 * add     rbx, r9
 * add     edx, r12d
 * jnz     short loc_140C1A01F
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
 * jnz     short loc_140C1A04E
 * test    ecx, ecx
 * jz      short loc_140C1A06B
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, r12d
 * jnz     short loc_140C1A061
 * mov     r10d, [rdi+804h]
 * mov     r9, rdi
 * add     [rdi+848h], r10d
 * mov     rax, rdi
 * mov     r8d, [rdi+834h]
 * mov     r12, [rdi+838h]
 * lea     rcx, [rdi+r10]
 * cmp     rdi, rcx
 * jnb     short loc_140C1A0A2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1A096
 * mov     r15d, r10d
 * mov     rbx, r12
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140C1A124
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
 * jnz     short loc_140C1A0C6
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
 * jnz     short loc_140C1A0C1
 * mov     r14, [rsp+2568h+var_2470]
 * mov     r13, [rsp+2568h+var_23F8]
 * and     r10d, 7Fh
 * mov     r12d, 1
 * cmp     r10d, 8
 * jb      short loc_140C1A151
 * mov     eax, r10d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C1A13B
 * test    r10d, r10d
 * jz      short loc_140C1A16C
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C1A156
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
 * jnz     short loc_140C1A19E
 * test    r8d, r8d
 * jz      short loc_140C1A1CA
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1A1BA
 * mov     [rdi+7D8h], rbx
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140C1A356
 * xor     r9d, r9d
 * mov     rax, rdi
 * mov     ecx, r9d
 * xor     [rax], r11
 * add     ecx, r12d
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140C1A1EA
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
 * jz      short loc_140C1A240
 * mov     r11, [rsp+2568h+var_1640]
 * jmp     short loc_140C1A20C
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
 * jz      short loc_140C1A29F
 * mov     [rsp+2568h+NtHeaders], rbx
 * jmp     loc_140C1A356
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
 * jb      short loc_140C1A2F7
 * mov     rax, rsi
 * xor     rax, rcx
 * mov     ecx, r14d
 * bswap   rax
 * xor     rax, r8
 * ror     rax, cl
 * xor     rax, r14
 * jmp     short loc_140C1A2FD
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
 * jz      short loc_140C1A340
 * jb      short loc_140C1A2CD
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
 * jnb     short loc_140C1A38E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1A382
 * mov     r10d, r9d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C1A3FE
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, edi
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C1A3AC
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
 * jnz     short loc_140C1A3A7
 * mov     r13, [rsp+2568h+var_23F8]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140C1A424
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, edi
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C1A40F
 * test    r9d, r9d
 * jz      short loc_140C1A43E
 * movzx   eax, byte ptr [r8]
 * mov     ecx, edi
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1A429
 * mov     rax, rbx
 * jmp     short loc_140C1A445
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C1A443
 * btr     ebx, 1Fh
 * mov     r11, 7010008004002001h
 * mov     [r13+14h], ebx
 * jmp     short loc_140C1A472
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
 * jnb     short loc_140C1A4C2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1A4B6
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
 * jnz     short loc_140C1A4CF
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
 * jnz     short loc_140C1A4CA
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
 * jnz     short loc_140C1A52F
 * xor     r9d, r9d
 * test    edx, edx
 * jz      short loc_140C1A55F
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1A54B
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
 * jb      loc_140C1A665
 * mov     r11d, 200000h
 * test    [r14+9DCh], r11d
 * jnz     loc_140C1A665
 * test    r12b, cl
 * jz      loc_140C1A665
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
 * jmp     short loc_140C1A652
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
 * jnz     short loc_140C1A62C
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
 * jz      short loc_140C1A6B2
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
 * jnz     short loc_140C1A70F
 * test    ebx, ebx
 * jz      short loc_140C1A738
 * mov     al, [rcx]
 * add     rcx, r8
 * mov     [rdx], al
 * add     rdx, r8
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1A729
 * mov     [r14+7D8h], rdi
 * lea     rax, [r14+7B8h]
 * mov     [r14+848h], edi
 * mov     ecx, 20h ; ' '
 * mov     rdx, r10
 * mov     [rax], rdi
 * add     ecx, r15d
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C1A755
 * test    ecx, ecx
 * jz      short loc_140C1A773
 * mov     [rax], dil
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1A768
 * mov     r8d, [r14+804h]
 * mov     rdi, r14
 * add     [r14+848h], r8d
 * mov     rax, r14
 * mov     r10d, [r14+834h]
 * mov     r15, [r14+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C1A7AA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1A79E
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C1A826
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C1A7CD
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
 * jnz     short loc_140C1A7C8
 * mov     rsi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1A84D
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C1A837
 * xor     r11d, r11d
 * test    r8d, r8d
 * jz      short loc_140C1A86A
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     rdi, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1A855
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
 * jnz     short loc_140C1A898
 * test    edi, edi
 * jz      short loc_140C1A8C1
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C1A8B2
 * mov     [r14+7D8h], rbx
 * test    dword ptr [r14+9D8h], 20000000h
 * jnz     loc_140C1AA5B
 * mov     rcx, r14
 * mov     eax, r11d
 * mov     r10d, 19h
 * xor     [rcx], r9
 * add     eax, r13d
 * lea     rcx, [rcx+8]
 * cmp     eax, r10d
 * jb      short loc_140C1A8E5
 * mov     [rsp+2568h+var_1608], r9
 * mov     ebx, r12d
 * test    r12d, r12d
 * jz      short loc_140C1A941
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
 * jz      short loc_140C1A941
 * mov     r9, [rsp+2568h+var_1608]
 * jmp     short loc_140C1A90E
 * mov     r15d, dword ptr [rsp+2568h+var_2500]
 * bt      r15d, 12h
 * jnb     short loc_140C1A99C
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
 * jz      short loc_140C1A9A5
 * jmp     loc_140C1AA5B
 * test    r15b, r15b
 * js      loc_140C1AA5B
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
 * jb      short loc_140C1A9F0
 * xor     rax, rsi
 * mov     ecx, r13d
 * bswap   rax
 * xor     rax, rdi
 * ror     rax, cl
 * xor     rax, r13
 * jmp     short loc_140C1A9F3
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
 * jnz     short loc_140C1AA45
 * bt      r15d, 12h
 * lea     eax, [r9-19h]
 * cmovnb  eax, r12d
 * add     r10d, eax
 * cmp     r9d, r10d
 * jb      loc_140C1A9C9
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r13d, 1
 * mov     rcx, [rsp+2568h+NtHeaders]; Timer
 * call    KeInitializeTimer
 * cli
 * xor     r10d, r10d
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140C1AA77
 * jmp     short loc_140C1AA75
 * sti
 * cmp     [rsp+2568h+arg_8], 7
 * jnz     loc_140C1B829
 * test    dword ptr [r14+9D8h], 8000000h
 * mov     edi, 20h ; ' '
 * lea     eax, [rdi-1Eh]
 * cmovnz  edi, eax
 * cmp     [r14+944h], r10d
 * jz      short loc_140C1AABD
 * mov     rax, [r14+7E8h]
 * mov     r8d, edi
 * mov     rdx, [rax]
 * lea     rcx, [rax-8]
 * call    MmSetPageProtection
 * jmp     short loc_140C1AAE2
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
 * ja      loc_140C1ABFA
 * jz      loc_140C1ABE0
 * test    ecx, ecx
 * jz      short loc_140C1ABC6
 * sub     ecx, 1
 * jz      short loc_140C1ABAD
 * sub     ecx, 1
 * jz      short loc_140C1AB93
 * cmp     ecx, 1
 * jz      short loc_140C1AB76
 * mov     [rsp+2568h+var_2024], 67076494h
 * mov     edi, [rsp+2568h+var_2024]
 * rol     edi, 4
 * jmp     loc_140C1AD0D
 * mov     [rsp+2568h+var_2020], 0A8223938h
 * mov     edi, [rsp+2568h+var_2020]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140C1AD0D
 * mov     [rsp+2568h+var_201C], 85B5910Dh
 * mov     edi, [rsp+2568h+var_201C]
 * ror     edi, 2
 * jmp     loc_140C1AD0D
 * mov     [rsp+2568h+var_2018], 0B2AD31A1h
 * mov     edi, [rsp+2568h+var_2018]
 * rol     edi, 1
 * jmp     loc_140C1AD0D
 * mov     [rsp+2568h+var_2014], 0D098D0D8h
 * mov     edi, [rsp+2568h+var_2014]
 * ror     edi, 6
 * jmp     loc_140C1AD0D
 * mov     [rsp+2568h+var_2010], 288C49EDh
 * mov     edi, [rsp+2568h+var_2010]
 * ror     edi, 5
 * jmp     loc_140C1AD0D
 * sub     ecx, r14d
 * jz      loc_140C1ACF5
 * sub     ecx, 1
 * jz      loc_140C1ACDE
 * sub     ecx, 1
 * jz      loc_140C1ACC7
 * cmp     ecx, 1
 * jz      loc_140C1ACAD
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
 * jmp     short loc_140C1AD0D
 * mov     [rsp+2568h+var_200C], 0B0869E85h
 * mov     edi, [rsp+2568h+var_200C]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140C1AD0D
 * mov     [rsp+2568h+var_2008], 64664142h
 * mov     edi, [rsp+2568h+var_2008]
 * ror     edi, 8
 * jmp     short loc_140C1AD0D
 * mov     [rsp+2568h+var_2004], 82C6A6D8h
 * mov     edi, [rsp+2568h+var_2004]
 * rol     edi, 7
 * jmp     short loc_140C1AD0D
 * mov     [rsp+2568h+var_2000], 4E574672h
 * mov     edi, [rsp+2568h+var_2000]
 * xor     edi, r14d
 * ror     edi, 18h
 * mov     eax, r8d
 * lea     rcx, cs:140000000h
 * add     r8d, r13d
 * mov     rva dword_140E0F3D0[rcx+rax*4], edi
 * cmp     r8d, 10h
 * jb      loc_140C1AAF9
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     rdi, r14
 * mov     rax, r14
 * mov     r8d, [r14+804h]
 * mov     r9d, [r14+834h]
 * mov     r11, [r14+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C1AD6A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1AD5E
 * mov     r10d, r8d
 * xor     edx, edx
 * shr     r10d, 7
 * mov     rbx, r11
 * test    r10d, r10d
 * jz      short loc_140C1ADCF
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C1AD80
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
 * jnz     short loc_140C1AD7B
 * xor     edx, edx
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C1ADF6
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C1ADE0
 * test    r8d, r8d
 * jz      short loc_140C1AE10
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C1ADFB
 * mov     r12d, 4
 * mov     cs:qword_140FC7A90, rbx
 * mov     dword ptr [rsp+2568h+arg_18], r12d
 * lea     rax, [rsp+2568h+var_14B8]
 * mov     ecx, r12d
 * mov     [rsp+2568h+var_14C0], rdx
 * mov     [rax], dl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1AE38
 * mov     edi, edx
 * mov     [rsp+2568h+arg_8], edx
 * cmp     [r14+82Ch], edx
 * jbe     loc_140C1B098
 * mov     r9d, [rsp+2568h+var_14B8]
 * mov     r11d, dword ptr [rsp+2568h+var_14C0+4]
 * mov     r15d, dword ptr [rsp+2568h+var_14C0]
 * jmp     short loc_140C1AE74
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
 * jz      short loc_140C1AEAD
 * cmp     r11d, edi
 * ja      short loc_140C1AEAD
 * mov     ebx, r9d
 * mov     r10d, r11d
 * add     rbx, r8
 * cmp     r10d, edi
 * jz      loc_140C1AFC6
 * mov     r9d, edi
 * mov     r14d, 2
 * sub     r9d, r10d
 * mov     r10d, edi
 * mov     rdi, 0AAAAAAAAAAAAAAABh
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C1AF8F
 * sub     ecx, 6
 * jz      loc_140C1AF81
 * sub     ecx, 1
 * jz      loc_140C1AF75
 * sub     ecx, r14d
 * jz      short loc_140C1AF6A
 * sub     ecx, 12h
 * jz      short loc_140C1AF64
 * sub     ecx, r14d
 * jz      short loc_140C1AF39
 * sub     ecx, 3
 * jz      short loc_140C1AF13
 * cmp     ecx, 0Ah
 * jz      loc_140C1AF8F
 * mov     eax, 30h ; '0'
 * jmp     loc_140C1AFA3
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C1AFA3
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
 * jmp     short loc_140C1AFA3
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C1AF79
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C1AFA3
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C1AFA3
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C1AFA3
 * mov     ecx, [rbx+10h]
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r9, r13
 * jnz     loc_140C1AECF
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
 * jz      short loc_140C1B068
 * cmp     ecx, 26h ; '&'
 * ja      short loc_140C1B007
 * mov     rdx, 4000200204h
 * bt      rdx, rcx
 * jb      short loc_140C1B068
 * cmp     ecx, 20h ; ' '
 * jnz     short loc_140C1B016
 * mov     eax, [rbx+28h]
 * test    r13b, al
 * jz      short loc_140C1B073
 * jmp     short loc_140C1B070
 * cmp     ecx, 7
 * jnz     short loc_140C1B021
 * add     r12d, [rbx+18h]
 * jmp     short loc_140C1B073
 * cmp     ecx, 21h ; '!'
 * jnz     short loc_140C1B073
 * mov     rcx, [rbx+20h]
 * lea     rdx, [rbx+30h]
 * mov     eax, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rax, 0FFFh
 * add     rcx, rax
 * shr     rcx, 0Ch
 * lea     rax, [rcx+rcx*4]
 * lea     rbx, [rdx+rax*4]
 * jmp     short loc_140C1B061
 * mov     al, [rdx+0Fh]
 * mov     ecx, r12d
 * inc     r12d
 * test    al, al
 * cmovs   r12d, ecx
 * add     rdx, 14h
 * cmp     rdx, rbx
 * jnz     short loc_140C1B04E
 * jmp     short loc_140C1B073
 * add     r12d, r13d
 * cmp     ecx, 2
 * jnz     short loc_140C1B073
 * add     r12d, r13d
 * add     edi, r13d
 * mov     [rsp+2568h+arg_8], edi
 * cmp     edi, [r14+82Ch]
 * jb      loc_140C1AE72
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
 * ja      loc_140C1B1C5
 * jz      loc_140C1B1A8
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C1B185
 * sub     eax, 1
 * jz      short loc_140C1B165
 * sub     eax, 1
 * jz      short loc_140C1B148
 * cmp     eax, 1
 * jz      short loc_140C1B125
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FFC], eax
 * mov     r8d, [rsp+2568h+var_1FFC]
 * jmp     short loc_140C1B17D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FF8], eax
 * mov     r8d, [rsp+2568h+var_1FF8]
 * jmp     loc_140C1B307
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1FF4], eax
 * mov     r8d, [rsp+2568h+var_1FF4]
 * jmp     loc_140C1B30A
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FF0], eax
 * mov     r8d, [rsp+2568h+var_1FF0]
 * rol     r8d, cl
 * jmp     loc_140C1B30D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FEC], eax
 * mov     r8d, [rsp+2568h+var_1FEC]
 * jmp     loc_140C1B307
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+2568h+var_1FE8], eax
 * mov     r8d, [rsp+2568h+var_1FE8]
 * jmp     loc_140C1B30A
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C1B2E9
 * sub     eax, 1
 * jz      loc_140C1B2CC
 * sub     eax, 1
 * jz      loc_140C1B2B2
 * cmp     eax, 1
 * jz      loc_140C1B292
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
 * jmp     short loc_140C1B30D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+2568h+var_1FE4], eax
 * mov     r8d, [rsp+2568h+var_1FE4]
 * jmp     short loc_140C1B307
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+2568h+var_1FE0], eax
 * mov     r8d, [rsp+2568h+var_1FE0]
 * jmp     short loc_140C1B30A
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+2568h+var_1FDC], eax
 * mov     r8d, [rsp+2568h+var_1FDC]
 * jmp     loc_140C1B17D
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
 * jz      loc_140C1DA1B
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
 * jz      short loc_140C1B420
 * call    sub_140C1E2D4
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140C1B420
 * or      [r15+2Ch], r13d
 * test    byte ptr [rsp+2568h+var_21C8], 10h
 * jz      short loc_140C1B42F
 * or      dword ptr [r15+2Ch], 4
 * mov     edi, r13d
 * mov     [rsp+2568h+var_14C0], r9
 * lea     rax, [rsp+2568h+var_14B8]
 * mov     ecx, 4
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1B447
 * mov     [rsp+2568h+var_1FD0], r9d
 * mov     ecx, r9d
 * mov     r13, r9
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * mov     r11, r9
 * mov     [rsp+2568h+var_24D8], r9
 * mov     edx, 1001h
 * mov     dword ptr [rsp+2568h+var_2500], r9d
 * cmp     [r14+82Ch], r9d
 * jbe     loc_140C1B692
 * mov     r12d, 1
 * mov     rax, [r14+0AC0h]
 * mov     r8, r14
 * test    rax, rax
 * cmovnz  r8, rax
 * xor     eax, eax
 * mov     ebx, [r8+828h]
 * add     rbx, r8
 * cmp     dword ptr [rsp+2568h+var_14C0], eax
 * jz      short loc_140C1B4CD
 * cmp     dword ptr [rsp+2568h+var_14C0+4], ecx
 * ja      short loc_140C1B4CD
 * mov     ebx, [rsp+2568h+var_14B8]
 * mov     r9d, dword ptr [rsp+2568h+var_14C0+4]
 * add     rbx, r8
 * cmp     r9d, ecx
 * jz      loc_140C1B5EC
 * mov     r10d, ecx
 * mov     r14d, 2
 * sub     r10d, r9d
 * mov     r15, 0AAAAAAAAAAAAAAABh
 * mov     r9d, ecx
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C1B5AF
 * sub     ecx, 6
 * jz      loc_140C1B5A1
 * sub     ecx, 1
 * jz      loc_140C1B595
 * sub     ecx, r14d
 * jz      short loc_140C1B58A
 * sub     ecx, 12h
 * jz      short loc_140C1B584
 * sub     ecx, r14d
 * jz      short loc_140C1B559
 * sub     ecx, 3
 * jz      short loc_140C1B533
 * cmp     ecx, 0Ah
 * jz      loc_140C1B5AF
 * mov     eax, 30h ; '0'
 * jmp     loc_140C1B5C3
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C1B5C3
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
 * jmp     short loc_140C1B5C3
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C1B599
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C1B5C3
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C1B5C3
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C1B5C3
 * mov     ecx, [rbx+10h]
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r10, r12
 * jnz     loc_140C1B4EF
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
 * jz      loc_140C1C125
 * mov     r10d, 2
 * cmp     eax, r10d
 * jz      loc_140C1C125
 * cmp     eax, 9
 * jnz     loc_140C1BB18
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
 * call    sub_14051A56C
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * add     edi, r12d
 * mov     r11, [rsp+2568h+var_24D8]
 * xor     r9d, r9d
 * add     ecx, r12d
 * mov     edx, 1001h
 * mov     dword ptr [rsp+2568h+var_24F8], ecx
 * cmp     ecx, [r14+82Ch]
 * jb      loc_140C1B48C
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
 * call    sub_14051A56C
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
 * call    sub_14051A56C
 * lea     rdx, qword_140FC7A90
 * mov     r8d, ebx
 * lea     eax, [rdi+r13]
 * mov     rcx, r14
 * shl     rax, 6
 * mov     [rax+r15+8], rdx
 * lea     r9, [rax+20h]
 * mov     [rax+r15+10h], rbx
 * add     r9, r15
 * mov     word ptr [rax+r15+18h], 1001h
 * call    sub_14051A56C
 * test    r12d, r12d
 * jz      loc_140C1B811
 * lea     r9, [r15+8]
 * mov     r10d, r12d
 * mov     rdi, [r9]
 * mov     r8d, [r9+8]
 * mov     rax, rdi
 * lea     rcx, [rdi+r8]
 * cmp     rdi, rcx
 * jnb     short loc_140C1B788
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C1B77C
 * mov     rbx, [rsp+2568h+var_15C8]
 * mov     rdx, rdi
 * and     rdx, 0FFFFFFFFFFFFF000h
 * add     rdx, 1000h
 * sub     edx, edi
 * cmp     r8d, edx
 * cmovb   edx, r8d
 * sub     r8d, edx
 * cmp     edx, 8
 * jb      short loc_140C1B7D2
 * movzx   ecx, byte ptr [rsp+2568h+var_1FD4]
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * add     edx, 0FFFFFFF8h
 * ror     rbx, cl
 * add     rdi, 8
 * sub     rax, r13
 * jnz     short loc_140C1B7C0
 * test    edx, edx
 * jz      short loc_140C1B7EF
 * movzx   ecx, byte ptr [rsp+2568h+var_1FD4]
 * movzx   eax, byte ptr [rdi]
 * add     rdi, r13
 * xor     rbx, rax
 * ror     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1B7DE
 * test    r8d, r8d
 * jnz     short loc_140C1B790
 * mov     [r9-8], rbx
 * add     r9, 40h ; '@'
 * sub     r10, r13
 * jnz     loc_140C1B769
 * mov     r14, [rsp+2568h+var_2470]
 * lea     ebx, [r8+8]
 * mov     rcx, r15; P
 * test    byte ptr [rsp+2568h+var_21C8], bl
 * jz      loc_140C1C1B3
 * call    ExFreePool
 * xor     r10d, r10d
 * mov     rax, [rsp+2568h+var_2478]
 * test    rax, rax
 * jz      short loc_140C1B849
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
 * jz      short loc_140C1B8D1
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
 * jnz     short loc_140C1B8E9
 * test    ebx, ebx
 * jz      short loc_140C1B912
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1B903
 * test    [rsp+2568h+var_150], 4000h
 * jnz     short loc_140C1B92D
 * cmp     [rsp+2568h+var_210], r10d
 * jnz     loc_140C1C891
 * test    [rsp+2568h+var_150], 20000000h
 * jnz     loc_140C1CE23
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
 * jz      short loc_140C1B995
 * mov     r14, [rsp+2568h+var_380]
 * xor     r10d, r10d
 * mov     eax, edi
 * mov     rdi, [rsp+2568h+var_378]
 * bts     r8, rax
 * mov     eax, edx
 * btr     r8, rax
 * mov     [rsp+2568h+arg_18], rdi
 * cmp     [rsp+2568h+var_1E4], 3
 * jnz     loc_140C1C203
 * mov     r13, [rsp+2568h+var_23F8]
 * test    r13, r13
 * jz      loc_140C1C1FD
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
 * jnz     short loc_140C1BA8B
 * lea     r11d, [rcx+0Fh]
 * and     dl, r11b
 * cmp     dl, 7
 * jnb     loc_140C1C21F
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
 * jnz     short loc_140C1BAD5
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * test    edx, edx
 * jz      loc_140C1C21F
 * movsxd  r9, edx
 * add     r9, 5
 * lea     r9, [r8+r9*8]
 * xor     [r9], rbx
 * mov     ecx, edx
 * rol     rbx, cl
 * lea     r9, [r9-8]
 * sub     edx, r13d
 * jnz     short loc_140C1BB02
 * jmp     loc_140C1C21F
 * cmp     eax, 20h ; ' '
 * jnz     loc_140C1BD08
 * mov     eax, [rbx+28h]
 * test    r12b, al
 * jz      loc_140C1B66E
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
 * jnz     short loc_140C1BB5E
 * xor     r10d, r10d
 * test    r9d, r9d
 * jz      short loc_140C1BB8E
 * mov     al, [rdx]
 * add     rdx, r12
 * mov     [r8], al
 * add     r8, r12
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1BB7D
 * mov     rcx, [rbx+8]
 * test    rcx, rcx
 * jz      short loc_140C1BBC7
 * cmp     rcx, r13
 * jb      short loc_140C1BBA6
 * cmp     rcx, r11
 * jnb     short loc_140C1BBA6
 * mov     r12, r13
 * jmp     short loc_140C1BBCA
 * mov     rax, [r14+218h]
 * lea     rdx, [rsp+2568h+var_15B8]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+2568h+var_24D8]
 * mov     r12, rax
 * jmp     short loc_140C1BBCA
 * mov     r12, r10
 * mov     eax, [rbx+28h]
 * test    al, 4
 * jz      short loc_140C1BC11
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
 * jmp     loc_140C1B66E
 * test    r12, r12
 * jz      short loc_140C1BC75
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
 * jz      short loc_140C1BC59
 * test    dword ptr [rax+24h], 20000000h
 * jz      short loc_140C1BC59
 * mov     eax, edi
 * shl     rax, 6
 * or      byte ptr [rax+r15+2Fh], 80h
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     r13, r12
 * mov     r11d, [rax+50h]
 * add     r11, r12
 * mov     [rsp+2568h+var_24D8], r11
 * jmp     short loc_140C1BBFF
 * mov     r9, [rbx+8]; BugCheckParameter3
 * mov     rax, 0FFFFF78000000000h
 * cmp     r9, rax
 * jb      short loc_140C1BC9B
 * mov     rax, 0FFFFF78000001000h
 * cmp     r9, rax
 * jb      loc_140C1BBFF
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      loc_140C1BBFF
 * cmp     eax, 1000h
 * ja      loc_140C1D9F3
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
 * jmp     loc_140C1BC05
 * cmp     eax, 7
 * jnz     short loc_140C1BD6F
 * xor     r9d, r9d
 * lea     rdx, [rbx+30h]
 * mov     r8d, r9d
 * cmp     [rbx+18h], r9d
 * jbe     loc_140C1B671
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
 * jb      short loc_140C1BD21
 * jmp     loc_140C1C11C
 * cmp     eax, 15h
 * jz      loc_140C1C0CF
 * cmp     eax, 26h ; '&'
 * jz      loc_140C1C0CF
 * cmp     eax, 21h ; '!'
 * jnz     loc_140C1B66E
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
 * jz      loc_140C1BEE3
 * mov     r9, [r14+758h]
 * mov     r10, [r14+768h]
 * mov     r11, [r14+760h]
 * mov     r8, rcx
 * sub     r8, r9
 * mov     rax, [r11+r8]
 * mov     edx, [r10+r8]
 * add     rdx, rax
 * cmp     r13, rax
 * jb      short loc_140C1BE5C
 * cmp     r13, rdx
 * jb      short loc_140C1BE6D
 * mov     rcx, [rcx]
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jnz     short loc_140C1BE41
 * jmp     short loc_140C1BEE3
 * mov     r11d, 1
 * lea     rax, [rsp+2568h+var_1FCC]
 * mov     byte ptr [rsp+2568h+arg_8], r11b
 * xor     edx, edx
 * lea     ecx, [r11+3]
 * mov     [rax], dl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C1BE89
 * mov     r10, [r14+770h]
 * mov     r9d, edx
 * movzx   eax, word ptr [r8+r10]
 * shr     eax, 1
 * cmp     r9d, eax
 * jnb     short loc_140C1BEC4
 * mov     rax, [r8+r10+8]
 * mov     edx, r9d
 * add     r9d, r11d
 * mov     cl, [rax+rdx*2]
 * mov     [rsp+rdx+2568h+var_1FCC], cl
 * cmp     r9d, 4
 * jb      short loc_140C1BE9D
 * xor     eax, eax
 * mov     edx, 4
 * mov     ecx, eax
 * mov     al, [rsp+rcx+2568h+var_1FCC]
 * mov     byte ptr [rsp+rcx+2568h+var_1FD0], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1BECD
 * mov     rcx, [r14+530h]
 * mov     rax, [r14+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+180h]
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * cmp     byte ptr [rsp+2568h+arg_8], r9b
 * jnz     short loc_140C1BF17
 * mov     [rsp+2568h+var_1FD0], r9d
 * mov     rax, [rsp+2568h+var_24F0]
 * add     rbx, 30h ; '0'
 * lea     rax, [rax+rax*4]
 * lea     r10, [rbx+rax*4]
 * mov     [rsp+2568h+var_24F0], r10
 * cmp     rbx, r10
 * jz      loc_140C1C0B8
 * mov     r14, [rsp+2568h+var_24C8]
 * mov     rsi, r13
 * cmp     [rbx+0Fh], r9b
 * jl      loc_140C1C095
 * mov     r11d, 1
 * cmp     [rbx+10h], r9d
 * jge     short loc_140C1BF63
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
 * jnz     short loc_140C1BFB4
 * test    r9d, r9d
 * jz      short loc_140C1BFE1
 * mov     al, [rdx]
 * add     rdx, r11
 * mov     [r8], al
 * add     r8, r11
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C1BFD0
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
 * jnz     short loc_140C1C003
 * mov     eax, edi
 * xor     r9d, r9d
 * shl     rax, 6
 * mov     r8d, [rax+r15+38h]
 * shl     r8d, 0Ch; VirtualAddress
 * test    r12, r12
 * jz      short loc_140C1C030
 * cmp     r8d, dword ptr [rsp+2568h+var_2500]
 * jb      short loc_140C1C067
 * mov     rdx, r13; BaseOfImage
 * mov     rcx, r14; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * mov     r10, [rsp+2568h+var_24F0]
 * xor     r9d, r9d
 * mov     r12, rax
 * lea     r11d, [r9+1]
 * test    rax, rax
 * jz      short loc_140C1C059
 * mov     eax, [rax+0Ch]
 * add     eax, [r12+8]
 * jmp     short loc_140C1C063
 * movzx   eax, word ptr [r14+14h]
 * mov     eax, [rax+r14+24h]
 * mov     dword ptr [rsp+2568h+var_2500], eax
 * mov     edx, edi
 * shl     rdx, 6
 * mov     cl, [rdx+r15+2Fh]
 * and     cl, 7Fh
 * mov     [rdx+r15+2Fh], cl
 * test    r12, r12
 * jz      short loc_140C1C092
 * test    dword ptr [r12+24h], 20000000h
 * jz      short loc_140C1C092
 * or      cl, 80h
 * mov     [rdx+r15+2Fh], cl
 * add     edi, r11d
 * add     rbx, 14h
 * add     rsi, 1000h
 * cmp     rbx, r10
 * jnz     loc_140C1BF41
 * mov     r14, [rsp+2568h+var_2470]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     ecx, dword ptr [rsp+2568h+var_24F8]
 * mov     r12d, 1
 * mov     r11, [rsp+2568h+var_24D8]
 * jmp     loc_140C1B671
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
 * jmp     loc_140C1B671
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
 * call    sub_14051A56C
 * mov     r11, [rsp+2568h+var_24D8]
 * xor     r9d, r9d
 * add     edi, r12d
 * cmp     dword ptr [rbx], 2
 * jnz     short loc_140C1C11C
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * mov     word ptr [rcx+r15+18h], 100Bh
 * mov     eax, [rbx+28h]
 * mov     [rcx+r15+20h], eax
 * jmp     loc_140C1C119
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
 * js      loc_140C1DA1B
 * jmp     loc_140C1B829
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
 * jz      short loc_140C1C289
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
 * jnz     short loc_140C1C26F
 * mov     dword ptr [r8+48h], 48513148h
 * mov     [r8+20h], rdx
 * jmp     short loc_140C1C296
 * mov     r8, rdi
 * mov     r15, 7010008004002001h
 * mov     rdx, [rsp+2568h+var_48]
 * test    rdx, rdx
 * jz      short loc_140C1C314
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
 * jnz     short loc_140C1C2D3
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
 * jnz     short loc_140C1C2D3
 * bt      r10, 0Ch
 * jnb     short loc_140C1C306
 * xor     r8, r10
 * mov     [rbx], r8
 * xor     r10d, r10d
 * mov     r8, [rsp+2568h+var_48]
 * lock or [rsp+2568h+var_2568], r10d
 * mov     ecx, [rsp+2568h+var_2D0]
 * test    ecx, ecx
 * jz      loc_140C1C7E6
 * sub     ecx, 1
 * jz      loc_140C1C7CD
 * sub     ecx, 1
 * jz      loc_140C1C7B9
 * sub     ecx, 1
 * jz      loc_140C1C5E1
 * cmp     ecx, 1
 * jz      loc_140C1C3CE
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
 * jmp     loc_140C1C891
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
 * jnz     loc_140C1C891
 * cmp     [rsp+2568h+var_210], r10d
 * jnz     loc_140C1C595
 * lea     rax, [rsp+2568h+var_B28]
 * mov     [rsp+2568h+var_200], r10
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_1F8], 104h
 * add     rax, rdx
 * mov     [rsp+2568h+var_1F0], rsi
 * test    [rsp+2568h+var_150], 20000000h
 * mov     [rsp+2568h+var_208], rax
 * mov     [rsp+2568h+var_210], r13d
 * jnz     loc_140C1C595
 * mov     ebx, [rsp+2568h+var_14C]
 * bt      ebx, 15h
 * jnb     loc_140C1C595
 * test    byte ptr [rsp+2568h+var_150], r13b
 * jz      loc_140C1C595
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
 * jz      short loc_140C1C530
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
 * jnz     short loc_140C1C4FC
 * mov     ebx, [rsp+2568h+var_14C]
 * mov     edi, [rsp+2568h+var_324]
 * btr     ebx, 15h
 * mov     [rsp+2568h+var_14C], ebx
 * cmp     r8, [rsp+2568h+var_A8]
 * jz      short loc_140C1C592
 * mov     rax, [rsp+2568h+var_5A0]
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     [rax], rcx
 * mov     [rax+10h], edi
 * xor     eax, eax
 * cmp     [rsp+2568h+var_210], eax
 * jnz     short loc_140C1C57D
 * mov     rax, [rsp+2568h+var_5A0]
 * mov     rcx, r8
 * xor     rcx, [rsp+2568h+var_A8]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     r9d, 100h
 * call    sub_140BED384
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
 * jnz     short loc_140C1C5AA
 * test    ebx, ebx
 * jz      loc_140C1C891
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1C5CD
 * jmp     loc_140C1C891
 * mov     rsi, [rsp+2568h+var_148]
 * mov     rax, [rsp+2568h+var_480]
 * cmp     [rax+rsi], r10
 * jz      loc_140C1C7A3
 * mov     rcx, [rax+rsi]
 * cmp     [rsp+2568h+var_210], r10d
 * jnz     loc_140C1C75A
 * lea     rax, [rsp+2568h+var_B28]
 * mov     [rsp+2568h+var_200], r10
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+2568h+var_1F8], 104h
 * add     rax, rdx
 * mov     [rsp+2568h+var_1F0], rcx
 * test    [rsp+2568h+var_150], 20000000h
 * mov     [rsp+2568h+var_208], rax
 * mov     [rsp+2568h+var_210], r13d
 * jnz     loc_140C1C75A
 * mov     ebx, [rsp+2568h+var_14C]
 * bt      ebx, 15h
 * jnb     loc_140C1C75A
 * test    byte ptr [rsp+2568h+var_150], r13b
 * jz      loc_140C1C75A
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
 * jz      short loc_140C1C6F4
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
 * jnz     short loc_140C1C6BF
 * mov     ebx, [rsp+2568h+var_14C]
 * mov     r9d, [rsp+2568h+var_324]
 * btr     ebx, 15h
 * mov     [rsp+2568h+var_14C], ebx
 * cmp     r8, [rsp+2568h+var_A8]
 * jz      short loc_140C1C757
 * mov     rax, [rsp+2568h+var_5A0]
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     [rax], rcx
 * mov     [rax+10h], r9d
 * xor     eax, eax
 * cmp     [rsp+2568h+var_210], eax
 * jnz     short loc_140C1C742
 * mov     rcx, [rsp+2568h+var_A8]
 * mov     rax, [rsp+2568h+var_5A0]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * lea     rcx, [rsp+2568h+var_B28]
 * mov     r9d, 100h
 * call    sub_140BED384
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
 * jnz     short loc_140C1C772
 * mov     rdi, [rsp+2568h+arg_18]
 * test    ebx, ebx
 * jz      short loc_140C1C7A3
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C1C794
 * lock or [rsp+2568h+var_2568], r10d
 * mov     rax, [rsp+2568h+var_480]
 * mov     [rax+rsi], rdi
 * jmp     loc_140C1C891
 * mov     rax, [rsp+2568h+var_348]
 * mov     [rax+80h], r8
 * jmp     loc_140C1C891
 * mov     rcx, [rsp+2568h+var_4F0]
 * mov     rax, [rsp+2568h+var_348]
 * mov     [rcx+rax], r8
 * jmp     loc_140C1C891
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
 * jz      loc_140C1CE23
 * test    [rsp+2568h+var_150], 4000h
 * jnz     loc_140C1CE23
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
 * jnb     short loc_140C1C90F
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
 * ja      short loc_140C1C981
 * mov     eax, [rsp+2568h+var_52C]
 * mov     rcx, r13
 * sub     rcx, rax
 * lea     rax, [rsp+2568h+var_1568]
 * cmp     rax, rcx
 * jnb     short loc_140C1C9D7
 * mov     rax, [rsp+2568h+var_4D8]
 * cmp     [rbx+rax], r10b
 * jz      short loc_140C1C9C3
 * lea     rax, [rsp+2568h+var_1568]
 * cmp     rax, rdx
 * ja      short loc_140C1C9C3
 * mov     eax, [rsp+2568h+var_530]
 * mov     rcx, rdx
 * sub     rcx, rax
 * lea     rax, [rsp+2568h+var_1568]
 * cmp     rax, rcx
 * jb      short loc_140C1C9C3
 * mov     r13, rdx
 * mov     [rsp+2568h+var_23F8], rdx
 * jmp     short loc_140C1C9D7
 * mov     rax, [rsp+2568h+var_4A0]
 * mov     r13, [rax+rdi]
 * mov     [rsp+2568h+var_23F8], r13
 * test    [rsp+2568h+var_150], 4000000h
 * jnz     loc_140C1DA83
 * test    [rsp+2568h+var_14C], 400000h
 * mov     [rsp+2568h+var_24D8], r10
 * jnz     short loc_140C1CA13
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
 * jbe     short loc_140C1CA9E
 * lea     rbx, [rsp+2568h+var_B28]
 * mov     rcx, [rdi]
 * mov     rax, [rdi+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140C1CA81
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C1CA87
 * mov     rax, cr3
 * mov     cr3, rax
 * add     rdi, 10h
 * add     edx, r11d
 * cmp     edx, [rbx+0AECh]
 * jb      short loc_140C1CA5B
 * mov     [rsp+2568h+var_24C8], rdi
 * cmp     r9, r10
 * jnb     loc_140C1CCEF
 * mov     r13d, 4
 * test    [rsp+2568h+var_14C], 400000h
 * mov     esi, [r9+8]
 * mov     rbx, [r9]
 * mov     [rsp+2568h+arg_8], esi
 * jnz     short loc_140C1CB0C
 * mov     edx, esi
 * mov     rcx, rdi
 * cmp     esi, 8
 * jb      short loc_140C1CAEF
 * mov     r8d, esi
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, r11
 * jnz     short loc_140C1CAD9
 * test    edx, edx
 * jz      loc_140C1CCA5
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rbx+rcx], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1CAFA
 * jmp     loc_140C1CCA5
 * mov     rcx, rbx
 * lea     rdx, [rsi+0FFFh]
 * and     ecx, 0FFFh
 * mov     r12d, esi
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * test    edx, edx
 * jz      loc_140C1CCA5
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
 * jnz     short loc_140C1CB6E
 * add     r8d, esi
 * jz      short loc_140C1CBA0
 * mov     rax, [rsp+r8*8+2568h+var_1110]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r11b, cl
 * jz      short loc_140C1CB89
 * mov     r15, [rsp+r8*8+2568h+var_1110]
 * mov     [rsp+2568h+var_24B0], r15
 * mov     rax, [r15]
 * or      rax, 62h
 * mov     [r15], rax
 * mov     rdx, cr4
 * test    r9, rdx
 * jz      short loc_140C1CBD2
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140C1CBD8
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
 * jb      short loc_140C1CC27
 * mov     r15d, r8d
 * shr     r15, 3
 * mov     rcx, [rdx]
 * add     r14d, 0FFFFFFF8h
 * mov     [r11], rcx
 * add     rdx, 8
 * add     r11, 8
 * sub     r15, 1
 * jnz     short loc_140C1CC07
 * mov     r15, [rsp+2568h+var_24B0]
 * test    r14d, r14d
 * jz      short loc_140C1CC45
 * sub     r11, rdx
 * mov     cl, [rdx]
 * mov     [r11+rdx], cl
 * inc     rdx
 * add     r14d, esi
 * jnz     short loc_140C1CC2F
 * mov     r15, [rsp+2568h+var_24B0]
 * mov     ecx, r8d
 * add     rbx, rcx
 * mov     [r15], rax
 * add     r10, rcx
 * sub     r12d, r8d
 * mov     rcx, cr4
 * test    r9, rcx
 * jz      short loc_140C1CC6C
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C1CC72
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     r11d, 1
 * sub     [rsp+2568h+var_2490], r11
 * jnz     loc_140C1CB44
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
 * jb      loc_140C1CAAD
 * mov     r13, [rsp+2568h+var_23F8]
 * mov     rsi, [rsp+2568h+arg_18]
 * mov     r14, [rsp+2568h+var_24C0]
 * mov     r15, [rsp+2568h+var_2470]
 * mov     r12, [rsp+2568h+var_2478]
 * test    [rsp+2568h+var_14C], 400000h
 * jnz     short loc_140C1CD1A
 * mov     rax, [rsp+2568h+var_900]
 * mov     byte ptr [rax], 0C3h
 * mov     rax, [rsp+2568h+var_24D8]
 * mov     cr0, rax
 * xor     r10d, r10d
 * jmp     loc_140C1DA78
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
 * jnz     short loc_140C1CD5E
 * add     r8d, 0FFFFFFFFh
 * jz      short loc_140C1CD91
 * mov     rax, [rsp+r8*8+2568h+var_10F0]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r11b, cl
 * jz      short loc_140C1CD79
 * mov     r9, [rsp+r8*8+2568h+var_10F0]
 * mov     rax, [r9]
 * or      rax, 62h
 * mov     [r9], rax
 * mov     rdx, cr4
 * test    rdx, 20080h
 * jz      short loc_140C1CDBF
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140C1CDC5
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
 * jb      short loc_140C1CE02
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rcx, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rdi], rcx
 * add     rbx, 8
 * add     rdi, 8
 * sub     r8, r11
 * jnz     short loc_140C1CDEC
 * xor     r10d, r10d
 * test    edx, edx
 * jz      loc_140C1DA53
 * sub     rdi, rbx
 * mov     cl, [rbx]
 * mov     [rdi+rbx], cl
 * add     rbx, r11
 * add     edx, 0FFFFFFFFh
 * jz      loc_140C1DA53
 * jmp     short loc_140C1CE10
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140C1CE2F
 * jmp     short loc_140C1CE2D
 * sti
 * mov     rax, [rsp+2568h+var_24C0]
 * test    rax, rax
 * jz      short loc_140C1CE60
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
 * jnz     short loc_140C1CE72
 * test    edx, edx
 * jz      short loc_140C1CE90
 * mov     [rax], r10b
 * add     rax, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C1CE85
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140C1CE9C
 * jmp     short loc_140C1CE9A
 * sti
 * mov     al, r13b
 * jmp     loc_140C1DBC7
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
 * jz      short loc_140C1DA72
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C1DA78
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     rdi, [rsp+2568h+var_2518]
 * mov     r9d, 2
 * mov     ecx, [rsp+2568h+var_1E0]
 * test    ecx, ecx
 * jz      loc_140C1DB73
 * mov     rax, cr8
 * cmp     al, r9b
 * jnb     short loc_140C1DAAA
 * mov     rax, cr8
 * mov     cr8, r9
 * mov     ecx, [rsp+2568h+var_1E0]
 * test    ecx, ecx
 * jz      loc_140C1DB73
 * sub     ecx, 1
 * jz      loc_140C1DB65
 * sub     ecx, 1
 * jz      loc_140C1DB5B
 * sub     ecx, 1
 * jz      loc_140C1DB51
 * sub     ecx, 1
 * jz      short loc_140C1DB15
 * cmp     ecx, 1
 * jz      short loc_140C1DAED
 * mov     rax, [rsp+2568h+var_578]
 * lock or qword ptr [rax+340h], 1
 * jmp     loc_140C1DB73
 * mov     rcx, gs:20h
 * mov     rax, [rsp+2568h+var_4D0]
 * mov     edx, [rsp+2568h+var_150]
 * shr     edx, 9
 * and     edx, 1Fh
 * mov     rcx, [rcx+rax]
 * lock bts [rcx], edx
 * jmp     short loc_140C1DB73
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
 * jmp     short loc_140C1DB73
 * mov     rax, [rsp+2568h+var_5D0]
 * jmp     short loc_140C1DB6D
 * mov     rax, [rsp+2568h+var_5D8]
 * jmp     short loc_140C1DB6D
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
